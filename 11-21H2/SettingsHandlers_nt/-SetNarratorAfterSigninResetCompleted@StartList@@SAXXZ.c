/*
 * XREFs of ?SetNarratorAfterSigninResetCompleted@StartList@@SAXXZ @ 0x1801FCA14
 * Callers:
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x1801F7C4C (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x1801E48A0 (WPP_SF_D.c)
 */

// Hidden C++ exception states: #wind=3
void StartList::SetNarratorAfterSigninResetCompleted(void)
{
  LSTATUS v0; // eax
  __int64 v1; // r8
  int Data; // [rsp+40h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  hKey = 0LL;
  v0 = RegOpenKeyExW(HKEY_CURRENT_USER, StartList::_accessibilityKeyString, 0, 0x2001Fu, &hKey);
  if ( v0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x34u, v1, v0 | 0x10000000);
  }
  else
  {
    Data = 1;
    RegSetValueExW(hKey, L"NarratorAfterSigninResetCompleted", 0, 4u, (const BYTE *)&Data, 4u);
  }
  if ( hKey )
    RegCloseKey(hKey);
}
