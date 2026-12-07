/*
 * XREFs of ?HamSrvTerminateHostOnProcessExit@@YAJPEAU_HAM_CLIENT_CONTEXT@@_K1PEAXW4_HAM_TERMINATE_TYPE@@E@Z
 * Callers:
 *     ?HampInProcTerminateHostOnProcessExit@@YAJPEAX_K10W4_HAM_TERMINATE_TYPE@@E@Z
 *     HamRpcSrvTerminateHostOnProcessExit
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U2@U1@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@4344@Z
 *     ?HampDepGroupAddTerminateDependency@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@_K01W4_HAM_TERMINATE_TYPE@@E@Z
 *     ?HampHostFindByProcessHandle@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAXW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@PEA_K@Z
 *     ?HampSystemGetProcessFullIdentity@@YAJPEAXPEAKPEAU_RM_PSM_HOST_INFO@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?RmHamFindHost@@YAJPEAU_HOST_ACTIVITY_MANAGER@@_KW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpActivityHostCheckQueueDelete@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempLockTrackerClearForThread
 */

__int64 __fastcall HamSrvTerminateHostOnProcessExit(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        void *a4,
        int a5,
        unsigned __int8 a6)
{
  __int64 v10; // rax
  unsigned __int64 v11; // rcx
  __int64 v12; // r15
  int Host; // eax
  _RTL_SRWLOCK *v14; // rsi
  int ProcessFullIdentity; // ebx
  int v16; // eax
  __int64 v17; // rdi
  bool v18; // zf
  DWORD ProcessId; // eax
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned int v24; // [rsp+50h] [rbp-B0h] BYREF
  _RTL_SRWLOCK *v25; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+68h] [rbp-98h] BYREF
  __int64 v28; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v29; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v30[144]; // [rsp+80h] [rbp-80h] BYREF
  _EVENT_DATA_DESCRIPTOR v31; // [rsp+110h] [rbp+10h] BYREF

  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
  {
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB218,
      (unsigned __int8 *)dword_1800C0916,
      0LL,
      0LL,
      2u,
      &v31);
  }
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v30);
  v10 = *(unsigned __int8 *)(a1 + 164);
  v11 = *(_QWORD *)(a1 + 32) & 0xFFFFFFFFFFFFFFFCuLL;
  v26 = 0LL;
  v25 = 0LL;
  v12 = 0LL;
  v27 = 0LL;
  Host = RmHamFindHost(v11 - 48 * v10 - 16, a2, 0, &v25);
  v14 = v25;
  ProcessFullIdentity = Host;
  if ( Host >= 0 )
  {
    ProcessFullIdentity = HampSystemGetProcessFullIdentity(a4, &v24, 0LL);
    if ( ProcessFullIdentity >= 0 )
    {
      ProcessFullIdentity = 0;
      if ( v24 )
      {
        v16 = HampHostFindByProcessHandle(
                (*(_QWORD *)(a1 + 32) & 0xFFFFFFFFFFFFFFFCuLL) - 48LL * *(unsigned __int8 *)(a1 + 164) - 16,
                a4,
                0,
                (struct _RM_HAM_ACTIVITY_HOST **)&v26,
                (unsigned __int64 *)&v27);
        v17 = v26;
        ProcessFullIdentity = v16;
        v12 = v27;
        if ( v16 >= 0 )
        {
          ProcessFullIdentity = HampDepGroupAddTerminateDependency(v14, a3, (_RTL_SRWLOCK *)v26, v27, a5, a6);
          if ( ProcessFullIdentity >= 0 )
          {
            ProcessFullIdentity = 0;
          }
        }
        if ( v17 )
        {
          RmpAcquireGlobalLock();
          v18 = (*(_QWORD *)(v17 + 600))-- == 1LL;
          if ( v18 )
          {
            RmpActivityHostCheckQueueDelete((struct _RM_ACTIVITY_HOST *)((v17 - 64) & -(__int64)(v17 != 0)));
          }
          RmpReleaseGlobalLock();
        }
      }
    }
  }
  if ( v14 )
  {
    RmpAcquireGlobalLock();
    v18 = v14[75].Ptr-- == (PVOID)1;
    if ( v18 )
    {
      RmpActivityHostCheckQueueDelete((struct _RM_ACTIVITY_HOST *)((unsigned __int64)&v14[-8] & -(__int64)(v14 != 0LL)));
    }
    RmpReleaseGlobalLock();
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
  {
    v26 = -1LL;
    v27 = v12;
    ProcessId = GetProcessId(a4);
    v28 = a3;
    v24 = ProcessId;
    v29 = a2;
    LODWORD(v25) = ProcessFullIdentity;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      v20,
      byte_1800C0D08,
      v21,
      v22,
      (__int64)&v25,
      (__int64)&v29,
      (__int64)&v28,
      (__int64)&v24,
      (__int64)&v26,
      (__int64)&v27);
  }
  return (unsigned int)ProcessFullIdentity;
}
