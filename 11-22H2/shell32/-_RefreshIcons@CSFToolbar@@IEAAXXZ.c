/*
 * XREFs of ?_RefreshIcons@CSFToolbar@@IEAAXXZ @ 0x180675280
 * Callers:
 *     ?_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x180674154 (-_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x1801DF81E (-_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x180671C20 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_IndexToID@CSFToolbar@@IEAAIH@Z @ 0x180673B50 (-_IndexToID@CSFToolbar@@IEAAIH@Z.c)
 */

void __fastcall CSFToolbar::_RefreshIcons(HWND *this)
{
  int v2; // ebx
  int v3; // ebp
  IBDATA *v4; // rsi
  int v5; // eax
  HWND v6; // rcx
  LPARAM lParam; // [rsp+30h] [rbp-48h] BYREF
  signed int v8; // [rsp+38h] [rbp-40h]
  int v9; // [rsp+3Ch] [rbp-3Ch]

  v2 = 0;
  v3 = SendMessageW(this[30], 0x418u, 0LL, 0LL);
  if ( v3 > 0 )
  {
    do
    {
      lParam = 0x2000000030LL;
      v8 = CSFToolbar::_IndexToID(this, v2);
      v4 = CSFToolbar::_IDToPibData((CSFToolbar *)this, v8, 0LL);
      if ( v4 )
      {
        v5 = (*((__int64 (__fastcall **)(HWND *, _QWORD, IBDATA *, _QWORD))*this + 39))(this, (unsigned int)v8, v4, 0LL);
        if ( v5 >= 0 )
        {
          HIDWORD(lParam) |= 1u;
          v6 = this[30];
          v9 = v5;
          SendMessageW(v6, 0x440u, v8, (LPARAM)&lParam);
        }
        IBDATA::Release(v4);
      }
      ++v2;
    }
    while ( v2 < v3 );
  }
}
