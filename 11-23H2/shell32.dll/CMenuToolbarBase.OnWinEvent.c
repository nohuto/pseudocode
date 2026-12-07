/*
 * XREFs of ?OnWinEvent@CMenuToolbarBase@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z
 * Callers:
 *     ?OnWinEvent@CMenuSFToolbar@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z
 *     ?OnWinEvent@CMenuStaticToolbar@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z
 *     ?OnWinEvent@CToolbarMenu@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z
 * Callees:
 *     ?SHIsExplorerIniChange@@YAK_K_J@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CMenuToolbarBase::OnWinEvent(
        HWND *this,
        HWND a2,
        UINT a3,
        WPARAM a4,
        const WCHAR *lParam,
        __int64 *a6)
{
  unsigned int v9; // esi
  DWORD SysColor; // eax

  v9 = 1;
  (*((void (__fastcall **)(HWND *, HWND))*this + 1))(this, a2);
  if ( a3 == 78 )
  {
    *a6 = (*((__int64 (__fastcall **)(HWND *, const WCHAR *))*this + 39))(this, lParam);
LABEL_3:
    v9 = 0;
    goto LABEL_4;
  }
  if ( a3 == 21 )
  {
LABEL_12:
    SysColor = GetSysColor(7);
    SendMessageW(this[2], 0x458u, 0LL, SysColor);
    SendMessageW(this[2], a3, a4, (LPARAM)lParam);
    InvalidateRect(this[2], 0LL, 1);
    goto LABEL_3;
  }
  if ( a3 != 26 )
  {
    if ( a3 != 785 )
    {
      goto LABEL_4;
    }
    InvalidateRect(this[2], 0LL, 0);
    SendMessageW(this[2], 0x311u, a4, (LPARAM)lParam);
    goto LABEL_3;
  }
  if ( (unsigned int)SHIsExplorerIniChange(a4, lParam) == -1 || a4 == 42 )
  {
    (*((void (__fastcall **)(HWND *, __int64, __int64))*this + 9))(this, 0xFFFFFFFFLL, 1LL);
    (*((void (__fastcall **)(HWND *))*this + 16))(this);
    goto LABEL_12;
  }
LABEL_4:
  (*((void (__fastcall **)(HWND *))*this + 2))(this);
  return v9;
}
