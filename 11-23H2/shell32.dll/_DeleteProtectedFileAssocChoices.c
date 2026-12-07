/*
 * XREFs of ?_DeleteProtectedFileAssocChoices@@YAXXZ
 * Callers:
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ
 * Callees:
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1SetDefaultProgramAggregated@OpenWithTelemetry@@QEAA@XZ
 *     ?SetStopResult@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXJPEAJ@Z
 *     ?StartActivity@SetDefaultProgramAggregated@OpenWithTelemetry@@QEAAXXZ
 *     ?Stop@SetDefaultProgramAggregated@OpenWithTelemetry@@QEAAXKPEBG00_N@Z
 *     __security_check_cookie
 *     UserAssocSet
 */

// Hidden C++ exception states: #wind=1
void _DeleteProtectedFileAssocChoices(void)
{
  HKEY v0; // rax
  HKEY v1; // rdi
  DWORD i; // ebx
  LSTATUS v3; // eax
  __int64 v4; // rdx
  RTL_SRWLOCK *v5; // r8
  bool v6; // sf
  DWORD cchName[4]; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v8[40]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Name[264]; // [rsp+190h] [rbp+90h] BYREF

  LODWORD(v0) = SHGetShellKeyEx((LPCWSTR)0x6001);
  v1 = v0;
  if ( v0 )
  {
    cchName[0] = 260;
    wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v8,
      (__int64)"SetDefaultProgramAggregated");
    v8[0] = (volatile signed __int32 *)&OpenWithTelemetry::SetDefaultProgramAggregated::`vftable';
    OpenWithTelemetry::SetDefaultProgramAggregated::StartActivity((OpenWithTelemetry::SetDefaultProgramAggregated *)v8);
    for ( i = 0; ; ++i )
    {
      v3 = RegEnumKeyExW(v1, i, Name, cchName, 0LL, 0LL, 0LL, 0LL);
      v6 = v3 < 0;
      if ( v3 > 0 )
      {
        v6 = 1;
      }
      if ( v6 )
      {
        break;
      }
      if ( Name[0] == 46 )
      {
        UserAssocSet(0, Name, 0LL, 0);
      }
      cchName[0] = 260;
    }
    wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
      (__int64)v8,
      v4,
      v5);
    OpenWithTelemetry::SetDefaultProgramAggregated::Stop(
      (OpenWithTelemetry::SetDefaultProgramAggregated *)v8,
      0,
      &pszStart,
      &pszStart,
      &pszStart,
      0);
    RegCloseKey(v1);
    OpenWithTelemetry::SetDefaultProgramAggregated::~SetDefaultProgramAggregated(v8);
  }
}
