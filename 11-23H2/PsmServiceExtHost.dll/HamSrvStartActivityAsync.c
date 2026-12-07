/*
 * XREFs of ?HamSrvStartActivityAsync@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KW4_HAM_ACTIVITY_START_TYPE@@PEAU_HAM_ACTIVITY_PROPERTIES@@@Z
 * Callers:
 *     ?HampInProcStartActivityAsync@@YAJPEAX_KW4_HAM_ACTIVITY_START_TYPE@@PEAU_HAM_ACTIVITY_PROPERTIES@@@Z
 *     ?HampWakeContextTryUpdateActivityState@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@PEAU_HAM_HOST_WAKE_CONTEXT_WORKER_STATE@@@Z
 *     HamRpcSrvStartExtendedExecutionAsync
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@34AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?HampActFindForClient@@YAPEAU_HAM_ACTIVITY@@PEAU_HAM_CLIENT_CONTEXT@@_K@Z
 *     ?HampActStartAsync@@YAJPEAU_HAM_ACTIVITY@@W4_HAM_ACTIVITY_START_TYPE@@PEAW4_HAM_ACTIVITY_START_DENY_REASON@@PEA_K@Z
 *     ?HampClientIsActive@@YAKPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempLockTrackerClearForThread
 *     CempLockTrackerIsSetForThread
 *     CemRcObjectDereference
 */

__int64 __fastcall HamSrvStartActivityAsync(
        struct _HAM_CLIENT_CONTEXT *a1,
        unsigned __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  HKEY v8; // rsi
  __int64 v9; // rdx
  int v10; // r14d
  int v11; // r15d
  int started; // ebx
  struct _HAM_ACTIVITY *v13; // rax
  struct _HAM_ACTIVITY *v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  _BYTE v19[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v20; // [rsp+54h] [rbp-ACh] BYREF
  HKEY v21; // [rsp+58h] [rbp-A8h] BYREF
  HKEY v22; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v23; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v24[144]; // [rsp+70h] [rbp-90h] BYREF
  _EVENT_DATA_DESCRIPTOR v25; // [rsp+100h] [rbp+0h] BYREF

  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
  {
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB218,
      (unsigned __int8 *)&unk_1800C0846,
      0LL,
      0LL,
      2u,
      &v25);
  }
  v8 = 0LL;
  v21 = 0LL;
  if ( CempLockTrackerIsSetForThread() )
  {
    v10 = 0;
  }
  else
  {
    HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v24);
    v10 = 1;
  }
  v11 = 0;
  v20 = 0;
  if ( HampClientIsActive((_RTL_SRWLOCK *)a1, v9) )
  {
    if ( a4 )
    {
      started = -1073741822;
    }
    else if ( a3 > 1 )
    {
      started = -1073741583;
    }
    else
    {
      v13 = HampActFindForClient(a1, a2);
      v14 = v13;
      if ( v13 )
      {
        started = HampActStartAsync((__int64)v13, a3, &v20, &v21);
        if ( started >= 0 )
        {
          started = 0;
        }
        CemRcObjectDereference(v14);
        v8 = v21;
        v11 = v20;
      }
      else
      {
        started = -1073741275;
      }
    }
  }
  else
  {
    started = -1073741661;
  }
  if ( v10 )
  {
    CempLockTrackerClearForThread(HampLockTrackerId);
  }
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
  {
    v19[0] = a3;
    v22 = v8;
    v20 = v11;
    v23 = a2;
    LODWORD(v21) = started;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
      v15,
      byte_1800C0434,
      v16,
      v17,
      (__int64)&v21,
      (__int64)&v23,
      (__int64)&v20,
      (__int64)&v22,
      (__int64)v19);
  }
  return (unsigned int)started;
}
