/*
 * XREFs of ?_OnHotItemChange@CISFBand@@MEAA_JPEAUtagNMTBHOTITEM@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnHotItemChange@CToolbarBand@@IEAA_JPEAUtagNMTBHOTITEM@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CISFBand::_OnHotItemChange(HWND *this, struct tagNMTBHOTITEM *a2)
{
  __int64 v2; // rsi
  WPARAM idNew; // rbx
  int v5; // ebp
  int v6; // ebx
  LPARAM lParam; // [rsp+20h] [rbp-48h] BYREF
  int v9; // [rsp+2Ch] [rbp-3Ch]
  tagRECT Rect; // [rsp+30h] [rbp-38h] BYREF

  v2 = 0LL;
  if ( !this[29] || (a2->dwFlags & 2) == 0 )
  {
    return CToolbarBand::_OnHotItemChange(this - 13, a2);
  }
  idNew = a2->idNew;
  v5 = SendMessageW(*(this - 4), 0x1409u, 0LL, 0LL);
  SendMessageW(this[30], 0x41Du, idNew, (LPARAM)&lParam);
  v6 = v5;
  if ( SHIDWORD(lParam) < v5 )
  {
    v6 = HIDWORD(lParam);
  }
  GetClientRect(*(this - 4), &Rect);
  if ( SHIDWORD(lParam) >= Rect.bottom - Rect.top + v5 )
  {
    v6 += v9 - (Rect.bottom - Rect.top) - v5;
  }
  if ( v6 != v5 )
  {
    SendMessageW(*(this - 4), 0x1408u, 0LL, v6);
  }
  return v2;
}
