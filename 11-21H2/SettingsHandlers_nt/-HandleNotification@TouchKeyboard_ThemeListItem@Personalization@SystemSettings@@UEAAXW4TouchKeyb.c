/*
 * XREFs of ?HandleNotification@TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@UEAAXW4TouchKeyboardCustomThemeNotification@23@@Z @ 0x180140570
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboard_ThemeListItem::HandleNotification(__int64 a1, int a2)
{
  __int64 result; // rax

  result = SystemSettings::Personalization::c_customThemeIndex;
  if ( *(_DWORD *)(a1 + 32) == SystemSettings::Personalization::c_customThemeIndex && a2 == 1 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 - 248) + 208LL))(a1 - 248, 0LL);
  return result;
}
