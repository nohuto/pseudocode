/*
 * XREFs of ?HamSrvTerminateHostOnProcessExit@@YAJPEAU_HAM_CLIENT_CONTEXT@@_K1PEAXW4_HAM_TERMINATE_TYPE@@E@Z
 * Callers:
 *     ?HampInProcTerminateHostOnProcessExit@@YAJPEAX_K10W4_HAM_TERMINATE_TYPE@@E@Z
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U2@U1@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@4344@Z
 *     ?HampDepGroupAddTerminateDependency@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@_K01W4_HAM_TERMINATE_TYPE@@E@Z
 *     ?HampHostFindByProcessHandle@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAXW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@PEA_K@Z
 *     ?HampSystemGetProcessFullIdentity@@YAJPEAXPEAKPEAU_RM_PSM_HOST_INFO@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?RmHamFindHost@@YAJPEAU_HOST_ACTIVITY_MANAGER@@_KW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostDereference@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     CempLockTrackerClearForThread
 *     memset_0
 */

__int64 __fastcall HamSrvTerminateHostOnProcessExit(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void *a4,
        int a5,
        unsigned __int8 a6)
{
  __int64 v10; // rax
  unsigned __int64 v11; // rcx
  __int64 v12; // r15
  int Host; // ebx
  int v14; // eax
  struct _RM_HAM_ACTIVITY_HOST *v15; // rdi
  DWORD ProcessId; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned int v21; // [rsp+50h] [rbp-B0h] BYREF
  struct _RM_HAM_ACTIVITY_HOST *v22; // [rsp+58h] [rbp-A8h] BYREF
  struct _RM_HAM_ACTIVITY_HOST *v23; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+68h] [rbp-98h] BYREF
  __int64 v25; // [rsp+70h] [rbp-90h] BYREF
  __int64 v26; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v27[144]; // [rsp+80h] [rbp-80h] BYREF

  memset_0(v27, 0, 0x88uLL);
  v21 = 0;
  if ( (unsigned int)dword_1800E92B0 > 4 && tlgKeywordOn((__int64)&dword_1800E92B0, 64LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800E92B0,
      byte_1800D543D);
  }
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v27);
  v10 = *(unsigned __int8 *)(a1 + 164);
  v11 = *(_QWORD *)(a1 + 32) & 0xFFFFFFFFFFFFFFFCuLL;
  v23 = 0LL;
  v22 = 0LL;
  v12 = 0LL;
  v24 = 0LL;
  Host = RmHamFindHost(v11 - 48 * v10 - 16, a2, 0, &v22);
  if ( Host >= 0 )
  {
    Host = HampSystemGetProcessFullIdentity(a4, &v21, 0LL);
    if ( Host >= 0 )
    {
      Host = 0;
      if ( v21 )
      {
        v14 = HampHostFindByProcessHandle(
                (*(_QWORD *)(a1 + 32) & 0xFFFFFFFFFFFFFFFCuLL) - 48LL * *(unsigned __int8 *)(a1 + 164) - 16,
                a4,
                0,
                &v23,
                (unsigned __int64 *)&v24);
        v15 = v23;
        Host = v14;
        v12 = v24;
        if ( v14 >= 0 )
        {
          Host = HampDepGroupAddTerminateDependency((_RTL_SRWLOCK *)v22, a3, (_RTL_SRWLOCK *)v23, v24, a5, a6);
          if ( Host >= 0 )
          {
            Host = 0;
          }
        }
        if ( v15 )
        {
          RmHamHostDereference(v15);
        }
      }
    }
  }
  if ( v22 )
  {
    RmHamHostDereference(v22);
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( (unsigned int)dword_1800E92B0 > 4 && tlgKeywordOn((__int64)&dword_1800E92B0, 8LL) )
  {
    v23 = (struct _RM_HAM_ACTIVITY_HOST *)-1LL;
    v24 = v12;
    ProcessId = GetProcessId(a4);
    v25 = a3;
    v21 = ProcessId;
    v26 = a2;
    LODWORD(v22) = Host;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      v17,
      byte_1800D58E5,
      v18,
      v19,
      (__int64)&v22,
      (__int64)&v26,
      (__int64)&v25,
      (__int64)&v21,
      (__int64)&v23,
      (__int64)&v24);
  }
  return (unsigned int)Host;
}
