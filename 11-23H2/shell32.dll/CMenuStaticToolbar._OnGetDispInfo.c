/*
 * XREFs of ?_OnGetDispInfo@CMenuStaticToolbar@@IEAAXPEAUtagNMHDR@@H@Z
 * Callers:
 *     ?_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z
 * Callees:
 *     ?CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z
 *     __security_check_cookie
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
      {
        v4 = v6;
      }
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
    {
      *(_WORD *)hwndFrom = 0;
    }
  }
  LODWORD(a2[1].hwndFrom) |= 0x10000000u;
}
