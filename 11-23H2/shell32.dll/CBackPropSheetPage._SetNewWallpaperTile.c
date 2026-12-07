/*
 * XREFs of ?_SetNewWallpaperTile@CBackPropSheetPage@@AEAAJKH@Z
 * Callers:
 *     ?Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CBackPropSheetPage::_SetNewWallpaperTile(CBackPropSheetPage *this, int a2)
{
  __int64 result; // rax
  _DWORD v4[2]; // [rsp+20h] [rbp-18h] BYREF

  result = 2147549183LL;
  if ( g_pActiveDesk )
  {
    v4[0] = 8;
    (*(void (__fastcall **)(struct IActiveDesktop *, _DWORD *, _QWORD))(*(_QWORD *)g_pActiveDesk + 48LL))(
      g_pActiveDesk,
      v4,
      0LL);
    v4[1] = a2;
    return (*(__int64 (__fastcall **)(struct IActiveDesktop *, _DWORD *, _QWORD))(*(_QWORD *)g_pActiveDesk + 56LL))(
             g_pActiveDesk,
             v4,
             0LL);
  }
  return result;
}
