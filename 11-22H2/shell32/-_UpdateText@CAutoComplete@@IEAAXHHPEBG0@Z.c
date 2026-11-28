/*
 * XREFs of ?_UpdateText@CAutoComplete@@IEAAXHHPEBG0@Z @ 0x1804A501C
 * Callers:
 *     ?_Append@CAutoComplete@@IEAAXAEBVCACString@@H@Z @ 0x1804A0D90 (-_Append@CAutoComplete@@IEAAXAEBVCACString@@H@Z.c)
 * Callees:
 *     ?_SetEditText@CAutoComplete@@IEAAXPEBG@Z @ 0x1804A4010 (-_SetEditText@CAutoComplete@@IEAAXPEBG@Z.c)
 */

void __fastcall CAutoComplete::_UpdateText(
        HWND *this,
        int a2,
        int a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *lParam)
{
  WPARAM v5; // rbx
  LPARAM v7; // rdi

  v5 = a2;
  v7 = a3;
  CAutoComplete::_SetEditText((CAutoComplete *)this, a4);
  SendMessageW(this[141], 0xB1u, v5, v5);
  SendMessageW(this[141], 0xC2u, 0LL, (LPARAM)lParam);
  SendMessageW(this[141], 0xB1u, v5, v7);
  SendMessageW(this[141], 0xB9u, 1uLL, 0LL);
}
