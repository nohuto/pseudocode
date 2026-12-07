/*
 * XREFs of ?HamSrvRetrieveDynamicIdForHostId@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAEKK_KPEAU_GUID@@@Z
 * Callers:
 *     HamRpcSrvRetrieveDynamicIdForHostId
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSid@U_SID@@@@U1@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSid@U_SID@@@@3AEBU?$_tlgWrapperByRef@$0BA@@@@Z
 *     ?HampHostIdStoreRetrieveDynamicId@@YAJPEAU_HAM_HOSTID_STORE@@PEAT_RM_SID@@K_KPEAU_GUID@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempLockTrackerClearForThread
 *     CempUtilValidateAndCaptureSid
 */

__int64 __fastcall HamSrvRetrieveDynamicIdForHostId(
        _RTL_SRWLOCK *a1,
        unsigned __int8 *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int64 a5,
        struct _GUID *a6)
{
  int v10; // ebx
  char *v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned int v16; // [rsp+50h] [rbp-B0h] BYREF
  int v17; // [rsp+54h] [rbp-ACh] BYREF
  struct _GUID *v18; // [rsp+58h] [rbp-A8h] BYREF
  char *v19; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v20; // [rsp+68h] [rbp-98h] BYREF
  struct _GUID v21; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v22[80]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v23[144]; // [rsp+D0h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR v24; // [rsp+160h] [rbp+60h] BYREF

  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v23);
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
  {
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB218,
      (unsigned __int8 *)dword_1800C18D8,
      0LL,
      0LL,
      2u,
      &v24);
  }
  v21 = 0LL;
  if ( CempUtilValidateAndCaptureSid(a2, a3, v22) >= 0 )
  {
    v11 = v22;
    v10 = HampHostIdStoreRetrieveDynamicId(a1 + 100, (union _RM_SID *)v22, a4, a5, &v21);
    if ( v10 >= 0 )
    {
      v10 = 0;
      *a6 = v21;
    }
  }
  else
  {
    v10 = -1073741585;
    v11 = (char *)&a1[151].Ptr + 4;
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
  {
    v16 = a4;
    v18 = &v21;
    v19 = v11;
    v20 = a5;
    v17 = v10;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSid<_SID>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
      v12,
      byte_1800C0A2D,
      v13,
      v14,
      (__int64)&v17,
      (__int64)&v20,
      (__int64 *)&v19,
      (__int64)&v16,
      (__int64 *)&v18);
  }
  return (unsigned int)v10;
}
