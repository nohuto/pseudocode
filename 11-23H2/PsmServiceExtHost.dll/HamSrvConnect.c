/*
 * XREFs of ?HamSrvConnect@@YAJPEAU_HOST_ACTIVITY_MANAGER@@KPEAT_RM_SID@@PEAXKW4_HAM_CLIENT_TYPE@@KPEAU_HAM_LOCAL_CALLBACKS@@2PEAU_HAM_CLIENT_CONNECTION_PARAMETERS@@PEAPEAU_HAM_CLIENT_CONTEXT@@@Z
 * Callers:
 *     HamRpcSrvConnect
 *     HamRpcSrvConnectDebugging
 *     HamRpcSrvConnectExtendedExecution
 *     HamRpcSrvConnectFullTrust
 *     HamRpcSrvConnectServicing
 *     HamRpcSrvConnectSessionState
 *     HamRpcSrvConnectStateChangeNotifications
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@33@Z
 *     ?HampClientAreArgumentsValidForType@@YAKW4_HAM_CLIENT_TYPE@@KPEAU_HAM_CLIENT_CONNECTION_PARAMETERS@@@Z
 *     ?HampClientCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@KPEAT_RM_SID@@PEAXKW4_HAM_CLIENT_TYPE@@KPEAU_HAM_LOCAL_CALLBACKS@@2PEAU_HAM_CLIENT_CONNECTION_PARAMETERS@@PEAPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     CempLockTrackerClearForThread
 */

__int64 __fastcall HamSrvConnect(
        const unsigned __int16 *a1,
        unsigned int a2,
        void *a3,
        void *a4,
        int a5,
        char a6,
        unsigned int a7,
        __int64 a8,
        __int64 a9,
        const unsigned __int16 **a10,
        struct _HAM_CLIENT_CONTEXT **a11)
{
  int **v11; // rdi
  __int64 v12; // r14
  const unsigned __int16 *v13; // r12
  int v14; // r15d
  int v15; // ebx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  _BYTE v20[4]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v21; // [rsp+64h] [rbp-9Ch] BYREF
  int v22; // [rsp+68h] [rbp-98h] BYREF
  void *v23; // [rsp+70h] [rbp-90h] BYREF
  void *v24; // [rsp+78h] [rbp-88h] BYREF
  const unsigned __int16 *v25; // [rsp+80h] [rbp-80h] BYREF
  __int64 v26; // [rsp+88h] [rbp-78h] BYREF
  int *v27; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v28[144]; // [rsp+B0h] [rbp-50h] BYREF

  v11 = (int **)a10;
  v24 = a4;
  v23 = a3;
  v21 = a2;
  v25 = a1;
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800DB218,
      byte_1800C1923);
  }
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v28);
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0;
  if ( !a6 )
  {
    v13 = *a10;
  }
  if ( (unsigned int)HampClientAreArgumentsValidForType(a6, a7, a10) )
  {
    if ( a6 == 6 && !a10 )
    {
      v22 = 15;
      v27 = &v22;
      v11 = &v27;
    }
    v15 = HampClientCreate((__int64)v25, v21, v23, v24, a5, a6, a7, 0LL, 0LL, (const unsigned __int16 **)v11, a11);
    if ( v15 >= 0 )
    {
      if ( !a6 )
      {
        v14 = *((_DWORD *)v11 + 4);
      }
      v15 = 0;
      v12 = *((_QWORD *)*a11 + 19);
    }
  }
  else
  {
    v15 = -1073741583;
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
  {
    LODWORD(v23) = v15;
    LODWORD(v24) = v14;
    v25 = v13;
    v26 = v12;
    v20[0] = a6;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v16,
      byte_1800C05FD,
      v17,
      v18,
      (__int64)&v21,
      (__int64)v20,
      (__int64)&v26,
      &v25,
      (__int64)&v24,
      (__int64)&v23);
  }
  return (unsigned int)v15;
}
