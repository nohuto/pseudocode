/*
 * XREFs of ?HamSrvTerminateSelfOnProcessExit@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAXW4_HAM_TERMINATE_TYPE@@E@Z
 * Callers:
 *     HamRpcSrvTerminateSelfOnRequiredProcessExit
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U2@U1@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@4344@Z
 *     ?HampDepGroupAddTerminateDependency@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@_K01W4_HAM_TERMINATE_TYPE@@E@Z
 *     ?HampHostFindByClient@@YAJPEAU_HAM_CLIENT_CONTEXT@@W4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@PEA_K@Z
 *     ?HampHostFindByProcessHandle@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAXW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@PEA_K@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?RmHamHostDereference@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     CempLockTrackerClearForThread
 *     memset_0
 */

__int64 __fastcall HamSrvTerminateSelfOnProcessExit(__int64 a1, void *a2, int a3, unsigned __int8 a4)
{
  __int64 v5; // r15
  unsigned __int64 v6; // r13
  __int64 v7; // r14
  int v8; // eax
  struct _RM_HAM_ACTIVITY_HOST *v9; // rdi
  int v10; // ebx
  void *v11; // r12
  char *v12; // rax
  int v13; // eax
  struct _RM_HAM_ACTIVITY_HOST *v14; // rsi
  char *v15; // rax
  DWORD ProcessId; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  int v22; // [rsp+54h] [rbp-ACh] BYREF
  struct _RM_HAM_ACTIVITY_HOST *v23; // [rsp+58h] [rbp-A8h] BYREF
  void *v24; // [rsp+60h] [rbp-A0h] BYREF
  struct _RM_HAM_ACTIVITY_HOST *v25; // [rsp+68h] [rbp-98h] BYREF
  __int64 v26; // [rsp+70h] [rbp-90h] BYREF
  HANDLE Process; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v28[144]; // [rsp+80h] [rbp-80h] BYREF

  v22 = a3;
  Process = a2;
  memset_0(v28, 0, 0x88uLL);
  if ( (unsigned int)dword_1800E92B0 > 4 && tlgKeywordOn((__int64)&dword_1800E92B0, 64LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800E92B0,
      byte_1800D52F0);
  }
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v28);
  v5 = -1LL;
  v25 = 0LL;
  v23 = 0LL;
  v26 = 0LL;
  v24 = 0LL;
  v6 = -1LL;
  v7 = 0LL;
  v8 = HampHostFindByClient(a1, 0, &v23, (unsigned __int64 *)&v24);
  v9 = v23;
  v10 = v8;
  v11 = v24;
  v12 = 0LL;
  if ( v10 >= 0 )
  {
    if ( v23 )
    {
      v12 = (char *)v23 - 64;
    }
    v6 = *((_QWORD *)v12 + 4);
    v13 = HampHostFindByProcessHandle(
            (*(_QWORD *)(a1 + 32) & 0xFFFFFFFFFFFFFFFCuLL) - 48LL * *(unsigned __int8 *)(a1 + 164) - 16,
            Process,
            0,
            &v25,
            (unsigned __int64 *)&v26);
    v14 = v25;
    v10 = v13;
    v7 = v26;
    v15 = 0LL;
    if ( v10 >= 0 )
    {
      if ( v25 )
      {
        v15 = (char *)v25 - 64;
      }
      v5 = *((_QWORD *)v15 + 4);
      v10 = HampDepGroupAddTerminateDependency((_RTL_SRWLOCK *)v9, (__int64)v11, (_RTL_SRWLOCK *)v25, v26, v22, a4);
      if ( v10 >= 0 )
      {
        v10 = 0;
      }
    }
    if ( v14 )
    {
      RmHamHostDereference(v14);
    }
  }
  if ( v9 )
  {
    RmHamHostDereference(v9);
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( (unsigned int)dword_1800E92B0 > 4 && tlgKeywordOn((__int64)&dword_1800E92B0, 8LL) )
  {
    v26 = v7;
    v25 = (struct _RM_HAM_ACTIVITY_HOST *)v5;
    ProcessId = GetProcessId(Process);
    Process = v11;
    v22 = ProcessId;
    v24 = (void *)v6;
    LODWORD(v23) = v10;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      v17,
      byte_1800D5654,
      v18,
      v19,
      (__int64)&v23,
      (__int64)&v24,
      (__int64)&Process,
      (__int64)&v22,
      (__int64)&v25,
      (__int64)&v26);
  }
  return (unsigned int)v10;
}
