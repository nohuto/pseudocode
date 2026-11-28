/*
 * XREFs of ?_RemoveCompletion@CAutoComplete@@IEAAXXZ @ 0x1804A3530
 * Callers:
 *     ?Show@CAutoComplete@@UEAAJH@Z @ 0x1804A0360 (-Show@CAutoComplete@@UEAAJH@Z.c)
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x1804A2028 (-_GetEditText@CAutoComplete@@IEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoComplete::_RemoveCompletion(HWND *this)
{
  if ( (*((_BYTE *)this + 1252) & 8) != 0 )
  {
    SendMessageW(this[141], 0xC2u, 0LL, (LPARAM)&pszStart);
    *((_DWORD *)this + 313) &= ~8u;
  }
}
