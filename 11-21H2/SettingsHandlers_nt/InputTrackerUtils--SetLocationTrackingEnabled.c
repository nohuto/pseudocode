/*
 * XREFs of InputTrackerUtils::SetLocationTrackingEnabled @ 0x1801A8100
 * Callers:
 *     ?GetProperty@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801A5CA0 (-GetProperty@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUII.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800470F0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall InputTrackerUtils::SetLocationTrackingEnabled(unsigned __int8 a1)
{
  unsigned __int32 v1; // eax
  unsigned int v2; // ebx
  HKEY v3; // rcx
  unsigned __int32 v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int Data; // [rsp+60h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF

  Data = a1;
  hKey = 0LL;
  v1 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows\\Pen\\PLOC\\Settings",
         0,
         0LL,
         0,
         0xF003Fu,
         0LL,
         &hKey,
         0LL);
  if ( v1 )
  {
    v2 = wil::details::in1diag3::Return_Win32(
           retaddr,
           159LL,
           (__int64)"onecore\\internal\\onecore\\priv_sdk\\inc\\textinput\\InputTrackerUtils.h",
           (const char *)v1);
    v3 = hKey;
    if ( !hKey )
      return v2;
LABEL_3:
    RegCloseKey(v3);
    return v2;
  }
  v5 = RegSetValueExW(hKey, L"TrackingEnabled", 0, 4u, (const BYTE *)&Data, 4u);
  if ( v5 )
  {
    v2 = wil::details::in1diag3::Return_Win32(
           retaddr,
           166LL,
           (__int64)"onecore\\internal\\onecore\\priv_sdk\\inc\\textinput\\InputTrackerUtils.h",
           (const char *)v5);
    v3 = hKey;
    if ( !hKey )
      return v2;
    goto LABEL_3;
  }
  if ( hKey )
    RegCloseKey(hKey);
  return 0LL;
}
