/*
 * XREFs of ?MatchesTrayInfoTipAppIdFormat@TrayUtility@SystemTray@@YA_NPEAUHSTRING__@@@Z
 * Callers:
 *     ?CanActivate@TrayInfoTipActivator@SystemTray@@UEAAJPEAUHSTRING__@@0PEAUIPropertySet@Collections@Foundation@Windows@@PEAE@Z
 *     ?FindAppInfo@TrayInfoTipAppInfoProvider@SystemTray@@UEAAJPEAUHSTRING__@@PEAPEAUIAppInfo@ApplicationModel@Windows@@@Z
 * Callees:
 *     __security_check_cookie
 *     memcmp_0
 */

bool __fastcall SystemTray::TrayUtility::MatchesTrayInfoTipAppIdFormat(HSTRING string, HSTRING a2)
{
  PCWSTR StringRawBuffer; // rax
  unsigned __int64 v4; // r8
  PCWSTR v6; // rax
  UINT32 length; // [rsp+20h] [rbp-28h] BYREF
  CLSID pclsid; // [rsp+28h] [rbp-20h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(string, &length);
  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( aMicrosoftExplo[v4] );
  if ( v4 > length || memcmp_0(StringRawBuffer, L"Microsoft.Explorer.Notification.", 2 * v4) )
  {
    return 0;
  }
  v6 = WindowsGetStringRawBuffer(string, 0LL);
  return CLSIDFromString(v6 + 32, &pclsid) >= 0;
}
