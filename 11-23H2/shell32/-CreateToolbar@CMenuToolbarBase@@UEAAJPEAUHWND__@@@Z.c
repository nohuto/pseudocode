/*
 * XREFs of ?CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z @ 0x180041FA0
 * Callers:
 *     ?CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z @ 0x180041D30 (-CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z.c)
 *     ?CreateToolbar@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z @ 0x18067DFC0 (-CreateToolbar@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z.c)
 *     ?CreateToolbar@CToolbarMenu@@MEAAJPEAUHWND__@@@Z @ 0x180685B70 (-CreateToolbar@CToolbarMenu@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_RefreshTheme@CMenuToolbarBase@@IEAAXXZ @ 0x1800450C8 (-_RefreshTheme@CMenuToolbarBase@@IEAAXXZ.c)
 *     ?_InitParentsTheme@CMenuToolbarBase@@IEAAXXZ @ 0x180045110 (-_InitParentsTheme@CMenuToolbarBase@@IEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuToolbarBase::CreateToolbar(CMenuToolbarBase *this, HWND a2)
{
  unsigned int v3; // esi
  int v4; // ecx
  HWND *v5; // rbx
  DWORD SysColor; // eax
  LPARAM v7; // r9
  LPARAM v9; // r9

  v3 = 0x8000;
  v4 = *((_DWORD *)this + 30);
  v5 = (HWND *)((char *)this + 16);
  if ( (v4 & 2) != 0 )
  {
    v3 = 0x2000;
    v9 = ~BYTE2(v4) & 4 | 2u;
    if ( (v4 & 0x200) == 0 )
      v9 = ~BYTE2(v4) & 4;
    SendMessageW(*v5, 0x454u, 6uLL, v9);
    SendMessageW(*v5, 0x460u, 8uLL, 0LL);
  }
  SendMessageW(*v5, 0x454u, 0x80uLL, 128LL);
  SHSetWindowBits(*v5, 4294967280LL, 40960LL, v3);
  SysColor = GetSysColor(7);
  SendMessageW(*v5, 0x458u, 0LL, SysColor);
  (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD, _QWORD))(*(_QWORD *)this + 72LL))(
    this,
    *(unsigned int *)(*((_QWORD *)this + 5) + 308LL),
    0LL);
  CMenuToolbarBase::_InitParentsTheme(this);
  (*(void (__fastcall **)(CMenuToolbarBase *))(*(_QWORD *)this + 360LL))(this);
  v7 = *((_QWORD *)this + 3);
  if ( v7 )
  {
    SendMessageW(*v5, 0x200Bu, 0LL, v7);
    CMenuToolbarBase::_RefreshTheme(this);
  }
  return 0LL;
}
