/*
 * XREFs of ?HamSrvLogoffUser@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAEKK@Z
 * Callers:
 *     HamRpcSrvSessionStateLogoffUser
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSid@U_SID@@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSid@U_SID@@@@@Z
 *     ?HampUserFindInManager@@YAPEAU_HAM_USER@@PEAU_HOST_ACTIVITY_MANAGER@@KPEAT_RM_SID@@@Z
 *     ?HampUserLogoff@@YAJPEAU_HAM_USER@@PEAU_HAM_CLIENT_CONTEXT@@K@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempLockTrackerClearForThread
 *     CempUtilValidateAndCaptureSid
 *     CemRcObjectDereference
 */

__int64 __fastcall HamSrvLogoffUser(
        struct _HAM_CLIENT_CONTEXT *a1,
        unsigned __int8 *a2,
        unsigned int a3,
        unsigned int a4)
{
  int v8; // ebx
  struct _HAM_USER *v9; // rax
  struct _HAM_USER *v10; // rbp
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  int v15; // [rsp+40h] [rbp-148h] BYREF
  int v16; // [rsp+44h] [rbp-144h] BYREF
  unsigned __int8 *v17; // [rsp+48h] [rbp-140h] BYREF
  _BYTE v18[80]; // [rsp+50h] [rbp-138h] BYREF
  _BYTE v19[144]; // [rsp+A0h] [rbp-E8h] BYREF
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+130h] [rbp-58h] BYREF

  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v19);
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
  {
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB218,
      (unsigned __int8 *)dword_1800C0B78,
      0LL,
      0LL,
      2u,
      &v20);
  }
  v8 = CempUtilValidateAndCaptureSid(a2, a3, v18);
  if ( v8 >= 0 )
  {
    v9 = HampUserFindInManager(
           (struct _HOST_ACTIVITY_MANAGER *)((*((_QWORD *)a1 + 4) & 0xFFFFFFFFFFFFFFFCuLL)
                                           - 48LL * *((unsigned __int8 *)a1 + 164)
                                           - 16),
           *((_DWORD *)a1 + 42),
           (union _RM_SID *)v18);
    v10 = v9;
    if ( v9 )
    {
      v8 = HampUserLogoff((_RTL_SRWLOCK *)v9, a1, a4);
      if ( v8 >= 0 )
      {
        v8 = 0;
      }
      CemRcObjectDereference(v10);
    }
    else
    {
      v8 = -1058275321;
    }
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
  {
    v15 = *((_DWORD *)a1 + 42);
    v17 = a2;
    v16 = v8;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSid<_SID>>(
      v11,
      byte_1800C07A7,
      v12,
      v13,
      (__int64)&v16,
      (__int64)&v15,
      (__int64 *)&v17);
  }
  return (unsigned int)v8;
}
