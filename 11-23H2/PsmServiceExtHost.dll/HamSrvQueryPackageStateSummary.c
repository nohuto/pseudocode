/*
 * XREFs of ?HamSrvQueryPackageStateSummary@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEBGPEAEKPEAT_HAM_EXTERNAL_STATE_SUMMARY@@@Z
 * Callers:
 *     HamRpcSrvQueryPackageStateSummary
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U?$_tlgWrapSid@U_SID@@@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapSid@U_SID@@@@33@Z
 *     ?HampPkgAcquireLockShared@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?HampPkgFindInManager@@YAPEAU_HAM_PACKAGE@@PEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_PACKAGE_INFO@@@Z
 *     ?HampPkgReleaseLockShared@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempLockTrackerClearForThread
 *     CempUtilValidateAndCapturePackageInfoWithFamilyName
 *     CemRcObjectDereference
 */

__int64 __fastcall HamSrvQueryPackageStateSummary(
        struct _HAM_CLIENT_CONTEXT *a1,
        char *a2,
        unsigned __int8 *a3,
        unsigned int a4,
        union _HAM_EXTERNAL_STATE_SUMMARY *a5)
{
  char *v9; // r14
  int v10; // edi
  struct _HAM_PACKAGE *v11; // rax
  __int64 v12; // rdx
  struct _HAM_PACKAGE *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  int v19; // [rsp+50h] [rbp-B0h] BYREF
  int v20; // [rsp+54h] [rbp-ACh] BYREF
  int v21; // [rsp+58h] [rbp-A8h] BYREF
  char *v22; // [rsp+60h] [rbp-A0h] BYREF
  char *v23; // [rsp+68h] [rbp-98h] BYREF
  wchar_t v24[66]; // [rsp+70h] [rbp-90h] BYREF
  char v25; // [rsp+F4h] [rbp-Ch] BYREF
  _BYTE v26[144]; // [rsp+140h] [rbp+40h] BYREF
  _EVENT_DATA_DESCRIPTOR v27; // [rsp+1D0h] [rbp+D0h] BYREF

  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
  {
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB218,
      (unsigned __int8 *)dword_1800C162B,
      0LL,
      0LL,
      2u,
      &v27);
  }
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v26);
  v9 = (char *)((*((_QWORD *)a1 + 4) & 0xFFFFFFFFFFFFFFFCuLL) - 48LL * *((unsigned __int8 *)a1 + 164) + 1196);
  v10 = CempUtilValidateAndCapturePackageInfoWithFamilyName(a2, a3, a4, *((_DWORD *)a1 + 42), (__int64)v24);
  if ( v10 >= 0 )
  {
    v9 = &v25;
    v11 = HampPkgFindInManager(
            (_RTL_SRWLOCK *)((*((_QWORD *)a1 + 4) & 0xFFFFFFFFFFFFFFFCuLL) - 48LL * *((unsigned __int8 *)a1 + 164) - 16),
            v24);
    v13 = v11;
    if ( v11 )
    {
      HampPkgAcquireLockShared((_RTL_SRWLOCK *)v11, v12);
      *(_DWORD *)a5 = *((_DWORD *)v13 + 86);
      HampPkgReleaseLockShared((_RTL_SRWLOCK *)v13, v14);
      v10 = 0;
      CemRcObjectDereference(v13);
    }
    else
    {
      v10 = -1073741275;
    }
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
  {
    v19 = *(_DWORD *)a5;
    v20 = *((_DWORD *)a1 + 42);
    v22 = v9;
    v23 = a2;
    v21 = v10;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSid<_SID>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v15,
      byte_1800C0E0F,
      v16,
      v17,
      (__int64)&v21,
      (unsigned __int16 **)&v23,
      (__int64 *)&v22,
      (__int64)&v20,
      (__int64)&v19);
  }
  return (unsigned int)v10;
}
