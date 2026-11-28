/*
 * XREFs of ?_OnHotItemChange@CMenuStaticToolbar@@MEAA_JPEAUtagNMTBHOTITEM@@@Z @ 0x180685010
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_OnHotItemChange@CMenuToolbarBase@@MEAA_JPEAUtagNMTBHOTITEM@@@Z @ 0x18067B6F0 (-_OnHotItemChange@CMenuToolbarBase@@MEAA_JPEAUtagNMTBHOTITEM@@@Z.c)
 */

__int64 __fastcall CMenuStaticToolbar::_OnHotItemChange(HWND *this, struct tagNMTBHOTITEM *a2)
{
  int v4; // ebx
  int v5; // ebp
  int v6; // ebx
  LPARAM lParam; // [rsp+20h] [rbp-48h] BYREF
  int v9; // [rsp+2Ch] [rbp-3Ch]
  tagRECT Rect; // [rsp+30h] [rbp-38h] BYREF

  if ( this[39] && (a2->dwFlags & 6) != 0 )
  {
    v4 = SendMessageW(this[2], 0x419u, a2->idNew, 0LL);
    v5 = SendMessageW(this[39], 0x1409u, 0LL, 0LL);
    SendMessageW(this[2], 0x41Du, v4, (LPARAM)&lParam);
    v6 = v5;
    if ( SHIDWORD(lParam) < v5 )
      v6 = HIDWORD(lParam);
    GetClientRect(this[39], &Rect);
    if ( SHIDWORD(lParam) >= Rect.bottom - Rect.top + v5 )
      v6 += v9 - (Rect.bottom - Rect.top) - v5;
    if ( v6 != v5 )
      SendMessageW(this[39], 0x1408u, 0LL, v6);
  }
  return CMenuToolbarBase::_OnHotItemChange((CMenuToolbarBase *)this, a2);
}
