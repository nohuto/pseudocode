/*
 * XREFs of ?HamSrvTerminateSelfOnProcessExit@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAXW4_HAM_TERMINATE_TYPE@@E@Z
 * Callers:
 *     HamRpcSrvTerminateSelfOnRequiredProcessExit
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U2@U1@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@4344@Z
 *     ?HampDepGroupAddTerminateDependency@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@_K01W4_HAM_TERMINATE_TYPE@@E@Z
 *     ?HampHostFindByClient@@YAJPEAU_HAM_CLIENT_CONTEXT@@W4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@PEA_K@Z
 *     ?HampHostFindByProcessHandle@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAXW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@PEA_K@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpActivityHostCheckQueueDelete@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempLockTrackerClearForThread
 */

__int64 __fastcall HamSrvTerminateSelfOnProcessExit(__int64 a1, void *a2, int a3, unsigned __int8 a4)
{
  __int64 v7; // r15
  __int64 v8; // r14
  int v9; // eax
  _RTL_SRWLOCK *v10; // rbx
  int v11; // esi
  _RTL_SRWLOCK *v12; // rax
  __int64 v13; // rcx
  int v14; // eax
  _RTL_SRWLOCK *v15; // rdi
  _RTL_SRWLOCK *v16; // rax
  bool v17; // zf
  DWORD ProcessId; // eax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  _RTL_SRWLOCK *v23; // [rsp+50h] [rbp-B0h] BYREF
  _RTL_SRWLOCK *v24; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE Process; // [rsp+68h] [rbp-98h] BYREF
  void *v27; // [rsp+70h] [rbp-90h] BYREF
  __int64 Ptr; // [rsp+78h] [rbp-88h]
  __int64 v29; // [rsp+80h] [rbp-80h] BYREF
  __int64 v30; // [rsp+88h] [rbp-78h] BYREF
  char v31[144]; // [rsp+90h] [rbp-70h] BYREF
  _EVENT_DATA_DESCRIPTOR v32; // [rsp+120h] [rbp+20h] BYREF

  Process = a2;
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
  {
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB218,
      (unsigned __int8 *)dword_1800C0778,
      0LL,
      0LL,
      2u,
      &v32);
  }
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v31);
  v23 = 0LL;
  Ptr = -1LL;
  v24 = 0LL;
  v25 = 0LL;
  v27 = 0LL;
  v7 = -1LL;
  v8 = 0LL;
  v9 = HampHostFindByClient(a1, 0LL, (struct _RM_HAM_ACTIVITY_HOST **)&v24, (unsigned __int64 *)&v27);
  v10 = v24;
  v11 = v9;
  v12 = 0LL;
  if ( v11 >= 0 )
  {
    if ( v24 )
    {
      v12 = v24 - 8;
    }
    v13 = *(_QWORD *)(a1 + 32);
    Ptr = (__int64)v12[4].Ptr;
    v14 = HampHostFindByProcessHandle(
            (v13 & 0xFFFFFFFFFFFFFFFCuLL) - 48LL * *(unsigned __int8 *)(a1 + 164) - 16,
            Process,
            0,
            (struct _RM_HAM_ACTIVITY_HOST **)&v23,
            (unsigned __int64 *)&v25);
    v15 = v23;
    v11 = v14;
    v8 = v25;
    v16 = 0LL;
    if ( v11 >= 0 )
    {
      if ( v23 )
      {
        v16 = v23 - 8;
      }
      v7 = (__int64)v16[4].Ptr;
      v11 = HampDepGroupAddTerminateDependency(v10, (__int64)v27, v23, v25, a3, a4);
      if ( v11 >= 0 )
      {
        v11 = 0;
      }
    }
    if ( v15 )
    {
      RmpAcquireGlobalLock();
      v17 = v15[75].Ptr-- == (PVOID)1;
      if ( v17 )
      {
        RmpActivityHostCheckQueueDelete((struct _RM_ACTIVITY_HOST *)((unsigned __int64)&v15[-8] & -(__int64)(v15 != 0LL)));
      }
      RmpReleaseGlobalLock();
    }
  }
  if ( v10 )
  {
    RmpAcquireGlobalLock();
    v17 = v10[75].Ptr-- == (PVOID)1;
    if ( v17 )
    {
      RmpActivityHostCheckQueueDelete((struct _RM_ACTIVITY_HOST *)((unsigned __int64)&v10[-8] & -(__int64)(v10 != 0LL)));
    }
    RmpReleaseGlobalLock();
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
  {
    v25 = v8;
    v29 = v7;
    ProcessId = GetProcessId(Process);
    LODWORD(v24) = v11;
    LODWORD(v23) = ProcessId;
    Process = v27;
    v30 = Ptr;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      v19,
      byte_1800C0ADC,
      v20,
      v21,
      (__int64)&v24,
      (__int64)&v30,
      (__int64)&Process,
      (__int64)&v23,
      (__int64)&v29,
      (__int64)&v25);
  }
  return (unsigned int)v11;
}
