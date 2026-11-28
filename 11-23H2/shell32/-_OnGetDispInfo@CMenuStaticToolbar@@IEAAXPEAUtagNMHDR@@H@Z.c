/*
 * XREFs of ?_OnGetDispInfo@CMenuStaticToolbar@@IEAAXPEAUtagNMHDR@@H@Z @ 0x180684F6C
 * Callers:
 *     ?_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180042290 (-_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z @ 0x180043D8C (-CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

void __fastcall CMenuStaticToolbar::_OnGetDispInfo(CMenuStaticToolbar *this, struct tagNMHDR *a2)
{
  int v3; // eax
  UINT v4; // ecx
  HWND hwndFrom; // rax
  UINT v6; // [rsp+3Ch] [rbp-1Ch]

  if ( ((__int64)a2[1].hwndFrom & 1) != 0 )
  {
    if ( (*((_BYTE *)this + 120) & 2) != 0 )
    {
      v3 = CMenuStaticToolbar::CallCB(this, HIDWORD(a2[1].hwndFrom), 5u);
      v4 = -1;
      if ( !v3 )
        v4 = v6;
      a2[1].code = v4;
    }
    else
    {
      a2[1].code = -1;
    }
  }
  if ( ((__int64)a2[1].hwndFrom & 2) != 0 )
  {
    hwndFrom = a2[2].hwndFrom;
    if ( hwndFrom )
      *(_WORD *)hwndFrom = 0;
  }
  LODWORD(a2[1].hwndFrom) |= 0x10000000u;
}
