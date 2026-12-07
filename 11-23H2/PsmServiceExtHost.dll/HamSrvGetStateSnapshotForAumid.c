/*
 * XREFs of ?HamSrvGetStateSnapshotForAumid@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEBGPEAEKKPEAT_HAM_STATE_SNAPSHOT@@@Z
 * Callers:
 *     HamRpcSrvGetStateSnapshotForAumid
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U?$_tlgWrapSid@U_SID@@@@U1@U?$_tlgWrapperByVal@$00@@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapSid@U_SID@@@@3AEBU?$_tlgWrapperByVal@$00@@6@Z
 *     ?HampPkgFindInManager@@YAPEAU_HAM_PACKAGE@@PEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_PACKAGE_INFO@@@Z
 *     ?HampPkgGetStateSnapshot@@YA?AT_HAM_STATE_SNAPSHOT@@PEAU_HAM_PACKAGE@@PEBG@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempLockTrackerClearForThread
 *     CempUtilValidateAndCapturePackageInfoWithFamilyName
 *     CemRcObjectDereference
 */

__int64 __fastcall HamSrvGetStateSnapshotForAumid(
        _RTL_SRWLOCK *a1,
        PCWSTR applicationUserModelId,
        PSID SourceSid,
        unsigned int a4,
        unsigned int a5,
        union _HAM_STATE_SNAPSHOT *a6)
{
  char StateSnapshot; // bl
  int v11; // edi
  struct _HAM_PACKAGE *v12; // rax
  struct _HAM_PACKAGE *v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  bool v18; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v19[3]; // [rsp+51h] [rbp-AFh] BYREF
  UINT32 packageRelativeApplicationIdLength; // [rsp+54h] [rbp-ACh] BYREF
  UINT32 packageFamilyNameLength; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v22; // [rsp+5Ch] [rbp-A4h] BYREF
  int v23; // [rsp+60h] [rbp-A0h] BYREF
  PSID v24; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 *v25; // [rsp+70h] [rbp-90h] BYREF
  wchar_t v26[104]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v27[144]; // [rsp+150h] [rbp+50h] BYREF
  _EVENT_DATA_DESCRIPTOR v28; // [rsp+1E0h] [rbp+E0h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+200h] [rbp+100h] BYREF
  WCHAR packageRelativeApplicationId[72]; // [rsp+290h] [rbp+190h] BYREF

  StateSnapshot = 0;
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
  {
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB218,
      (unsigned __int8 *)dword_1800C1882,
      0LL,
      0LL,
      2u,
      &v28);
  }
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v27);
  packageFamilyNameLength = 65;
  packageRelativeApplicationIdLength = 65;
  if ( ParseApplicationUserModelId(
         applicationUserModelId,
         &packageFamilyNameLength,
         packageFamilyName,
         &packageRelativeApplicationIdLength,
         packageRelativeApplicationId) )
  {
    v11 = -1073741585;
  }
  else
  {
    v11 = CempUtilValidateAndCapturePackageInfoWithFamilyName(
            (char *)packageFamilyName,
            SourceSid,
            a4,
            a5,
            (__int64)v26);
    if ( v11 >= 0 )
    {
      v12 = HampPkgFindInManager(a1, v26);
      v13 = v12;
      if ( v12 )
      {
        StateSnapshot = HampPkgGetStateSnapshot((_RTL_SRWLOCK *)v12, packageRelativeApplicationId);
        *(_BYTE *)a6 = StateSnapshot;
        v11 = 0;
        CemRcObjectDereference(v13);
      }
      else
      {
        v11 = -1073741275;
      }
    }
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
  {
    v22 = a5;
    v24 = SourceSid;
    v18 = (StateSnapshot & 2) != 0;
    v19[0] = StateSnapshot & 1;
    v25 = (unsigned __int16 *)applicationUserModelId;
    v23 = v11;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSid<_SID>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      v14,
      byte_1800C0C94,
      v15,
      v16,
      (__int64)&v23,
      &v25,
      (__int64 *)&v24,
      (__int64)&v22,
      (__int64)v19,
      (__int64)&v18);
  }
  return (unsigned int)v11;
}
