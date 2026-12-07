/*
 * XREFs of ?HamSrvTerminateSelf@@YAJPEAU_HAM_CLIENT_CONTEXT@@W4_HAM_TERMINATE_TYPE@@@Z
 * Callers:
 *     HamRpcSrvTerminateSelf
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?HampClientGetPid@@YAKPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampHostFindByClient@@YAJPEAU_HAM_CLIENT_CONTEXT@@W4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@PEA_K@Z
 *     ?HampHostQueueTerminateEx@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@W4_HAM_ROUTINE_DEP_WORK_POLICY@@KPEA_KPEAK@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpActivityHostCheckQueueDelete@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempLockTrackerClearForThread
 */

__int64 __fastcall HamSrvTerminateSelf(struct _HAM_CLIENT_CONTEXT *a1, unsigned int a2)
{
  __int64 v4; // rdx
  unsigned __int64 v5; // r14
  unsigned int v6; // edi
  int v7; // eax
  struct _RM_HAM_ACTIVITY_HOST *v8; // rbx
  char *v9; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  _BYTE v16[8]; // [rsp+40h] [rbp-C0h] BYREF
  struct _RM_HAM_ACTIVITY_HOST *v17; // [rsp+48h] [rbp-B8h] BYREF
  int Pid; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v19; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v20[144]; // [rsp+60h] [rbp-A0h] BYREF
  _EVENT_DATA_DESCRIPTOR v21; // [rsp+F0h] [rbp-10h] BYREF

  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
  {
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB218,
      (unsigned __int8 *)dword_1800C0494,
      0LL,
      0LL,
      2u,
      &v21);
  }
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v20);
  v17 = 0LL;
  v5 = -1LL;
  if ( ((a2 - 1) & 0xFFFFFFFD) != 0 )
  {
    v6 = -1073741584;
  }
  else
  {
    LOBYTE(v4) = 2;
    v7 = HampHostFindByClient((__int64)a1, v4, &v17, &v19);
    v8 = v17;
    v6 = v7;
    if ( v7 >= 0 )
    {
      if ( v17 )
      {
        v9 = (char *)v17 - 64;
      }
      else
      {
        v9 = 0LL;
      }
      v5 = *((_QWORD *)v9 + 4);
      HampHostQueueTerminateEx((__int64)v17, a2, 5888, a1, 0, 0, 0LL, &v17);
      v6 = 0;
    }
    if ( v8 )
    {
      RmpAcquireGlobalLock();
      if ( (*((_QWORD *)v8 + 75))-- == 1LL )
      {
        RmpActivityHostCheckQueueDelete((struct _RM_ACTIVITY_HOST *)(((unsigned __int64)v8 - 64) & -(__int64)(v8 != 0LL)));
      }
      RmpReleaseGlobalLock();
    }
  }
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
  {
    v16[0] = a2;
    v19 = v5;
    Pid = HampClientGetPid((_RTL_SRWLOCK *)a1, v11);
    LODWORD(v17) = v6;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
      v12,
      byte_1800C1192,
      v13,
      v14,
      (__int64)&v17,
      (__int64)&Pid,
      (__int64)&v19,
      (__int64)v16);
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
  return v6;
}
