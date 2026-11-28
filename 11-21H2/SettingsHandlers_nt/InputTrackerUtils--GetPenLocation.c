/*
 * XREFs of InputTrackerUtils::GetPenLocation @ 0x1801A580C
 * Callers:
 *     ?GetProperty@CFindMyPenLinkHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801A5980 (-GetProperty@CFindMyPenLinkHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspect.c)
 *     ?Invoke@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAUHWND__@@@Z @ 0x1801A6140 (-Invoke@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAUHWND__@@@Z.c)
 *     ?UpdateTimeDateTimeString@CFindMyPenLinkHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x1801A831C (-UpdateTimeDateTimeString@CFindMyPenLinkHandler@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?UpdateTimeDateTimeString@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x1801A8570 (-UpdateTimeDateTimeString@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?get_Description@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAPEAUHSTRING__@@@Z @ 0x1801A87D0 (-get_Description@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAPEAUHSTRING_.c)
 *     ?get_IsApplicable@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x1801A8A00 (-get_IsApplicable@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x1801A8AA0 (-get_IsApplicable@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x1801A8B40 (-get_IsApplicable@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800470F0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall InputTrackerUtils::GetPenLocation(__int64 a1)
{
  unsigned __int32 v2; // eax
  unsigned int v3; // ebx
  unsigned __int32 ValueW; // eax
  HKEY v6; // rcx
  _OWORD pvData[3]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  DWORD pcbData; // [rsp+88h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+90h] [rbp+20h] BYREF

  LOBYTE(pvData[0]) = 0;
  memset((char *)pvData + 8, 0, 32);
  pcbData = 40;
  hKey = 0LL;
  v2 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows\\Pen\\PLOC",
         0,
         0x20019u,
         &hKey);
  if ( v2 )
  {
    v3 = wil::details::in1diag3::Return_Win32(
           retaddr,
           66LL,
           (__int64)"onecore\\internal\\onecore\\priv_sdk\\inc\\textinput\\InputTrackerUtils.h",
           (const char *)v2);
    if ( hKey )
      RegCloseKey(hKey);
    return v3;
  }
  ValueW = RegGetValueW(hKey, 0LL, L"LOC", 0x20000008u, 0LL, pvData, &pcbData);
  if ( ValueW )
  {
    v3 = wil::details::in1diag3::Return_Win32(
           retaddr,
           74LL,
           (__int64)"onecore\\internal\\onecore\\priv_sdk\\inc\\textinput\\InputTrackerUtils.h",
           (const char *)ValueW);
    if ( hKey )
      RegCloseKey(hKey);
    return v3;
  }
  v6 = hKey;
  if ( pcbData == 40 )
  {
    *(_OWORD *)a1 = pvData[0];
    *(_OWORD *)(a1 + 16) = pvData[1];
    *(_QWORD *)(a1 + 32) = *(_QWORD *)&pvData[2];
    if ( v6 )
      RegCloseKey(v6);
    return 0LL;
  }
  else
  {
    if ( hKey )
      RegCloseKey(hKey);
    return 2147500037LL;
  }
}
