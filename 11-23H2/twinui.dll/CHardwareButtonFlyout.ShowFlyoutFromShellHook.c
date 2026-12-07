/*
 * XREFs of ?ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z
 * Callers:
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z
 * Callees:
 *     ?RegisterForBrightnessChangeNotifications@CHardwareButtonFlyout@@QEAAXXZ
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z
 */

__int64 __fastcall CHardwareButtonFlyout::ShowFlyoutFromShellHook(
        CHardwareButtonFlyout *this,
        __int64 a2,
        unsigned __int64 a3)
{
  CHardwareButtonFlyout *v3; // rbx
  __int64 result; // rax
  __int64 v5; // r8
  __int64 v6; // rdx

  v3 = this;
  result = 2147942487LL;
  switch ( a2 )
  {
    case 12LL:
      v5 = (a3 >> 16) & 0xFFF;
      v6 = 0LL;
      break;
    case 50LL:
      v5 = 0xFFFFFFFFLL;
      v6 = 2LL;
      break;
    case 55LL:
      CHardwareButtonFlyout::RegisterForBrightnessChangeNotifications(this);
      v5 = 0xFFFFFFFFLL;
      v6 = 3LL;
      this = v3;
      break;
    default:
      return result;
  }
  return CHardwareButtonFlyout::ShowFlyout(this, v6, v5);
}
