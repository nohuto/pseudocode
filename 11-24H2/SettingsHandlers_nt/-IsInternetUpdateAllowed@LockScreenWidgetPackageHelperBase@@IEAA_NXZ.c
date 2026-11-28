/*
 * XREFs of ?IsInternetUpdateAllowed@LockScreenWidgetPackageHelperBase@@IEAA_NXZ @ 0x1801A85F4
 * Callers:
 *     ?IsAutomaticInstallAllowedByPolicy@LockScreenWidgetPackageHelperBase@@IEAA_NXZ @ 0x1801A7F1C (-IsAutomaticInstallAllowedByPolicy@LockScreenWidgetPackageHelperBase@@IEAA_NXZ.c)
 *     LockScreenWidgetPackageHelperBase::TryInstallStoreApplicationAsync$_ResumeCoro$1 @ 0x1801B1B60 (LockScreenWidgetPackageHelperBase--TryInstallStoreApplicationAsync$_ResumeCoro$1.c)
 * Callees:
 *     <none>
 */

bool __fastcall LockScreenWidgetPackageHelperBase::IsInternetUpdateAllowed(LockScreenWidgetPackageHelperBase *this)
{
  LSTATUS ValueW; // eax
  bool v2; // sf
  int v4; // [rsp+50h] [rbp+8h] BYREF
  int v5; // [rsp+54h] [rbp+Ch]
  DWORD v6; // [rsp+58h] [rbp+10h] BYREF

  v5 = HIDWORD(this);
  v4 = 0;
  v6 = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Policies\\Microsoft\\Windows\\WindowsUpdate",
             L"DoNotConnectToWindowsUpdateInternetLocations",
             0x10u,
             0LL,
             &v4,
             &v6);
  v2 = ValueW < 0;
  if ( ValueW > 0 )
    v2 = 1;
  return v2 || v4 == 0;
}
