/*
 * XREFs of ?CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z @ 0x18005A040
 * Callers:
 *     ?CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z @ 0x180059BF0 (-CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z.c)
 *     ?CreateToolbar@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z @ 0x1805D13A0 (-CreateToolbar@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z.c)
 *     ?CreateToolbar@CToolbarMenu@@MEAAJPEAUHWND__@@@Z @ 0x1805D8EA0 (-CreateToolbar@CToolbarMenu@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_InitParentsTheme@CMenuToolbarBase@@IEAAXXZ @ 0x18005A390 (-_InitParentsTheme@CMenuToolbarBase@@IEAAXXZ.c)
 *     ?_RefreshTheme@CMenuToolbarBase@@IEAAXXZ @ 0x18005A3F0 (-_RefreshTheme@CMenuToolbarBase@@IEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuToolbarBase::CreateToolbar(CMenuToolbarBase *this, HWND a2)
{
  unsigned int v3; // edi
  int v4; // ecx
  DWORD SysColor; // eax
  LPARAM v6; // r9
  LPARAM v8; // r9

  v3 = 0x8000;
  v4 = *((_DWORD *)this + 30);
  if ( (v4 & 2) != 0 )
  {
    v3 = 0x2000;
    v8 = ~BYTE2(v4) & 4 | 2u;
    if ( (v4 & 0x200) == 0 )
      v8 = ~BYTE2(v4) & 4;
    SendMessageW(*((HWND *)this + 2), 0x454u, 6uLL, v8);
    SendMessageW(*((HWND *)this + 2), 0x460u, 8uLL, 0LL);
  }
  SendMessageW(*((HWND *)this + 2), 0x454u, 0x80uLL, 128LL);
  SHSetWindowBits(*((_QWORD *)this + 2), 4294967280LL, 40960LL, v3);
  SysColor = GetSysColor(7);
  SendMessageW(*((HWND *)this + 2), 0x458u, 0LL, SysColor);
  (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD, _QWORD))(*(_QWORD *)this + 72LL))(
    this,
    *(unsigned int *)(*((_QWORD *)this + 5) + 308LL),
    0LL);
  CMenuToolbarBase::_InitParentsTheme(this);
  (*(void (__fastcall **)(CMenuToolbarBase *))(*(_QWORD *)this + 360LL))(this);
  v6 = *((_QWORD *)this + 3);
  if ( v6 )
  {
    SendMessageW(*((HWND *)this + 2), 0x200Bu, 0LL, v6);
    CMenuToolbarBase::_RefreshTheme(this);
  }
  return 0LL;
}
