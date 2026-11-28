/*
 * XREFs of ?_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z @ 0x1803A1F14
 * Callers:
 *     ?_RespondToDelimiter@CMVPEditControl@@AEAAXPEBG0@Z @ 0x1803A201C (-_RespondToDelimiter@CMVPEditControl@@AEAAXPEBG0@Z.c)
 *     ?_RespondToNewFreeText@CMVPEditControl@@AEAAXXZ @ 0x1803A21D8 (-_RespondToNewFreeText@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_AdjustPosition@CMVPEditControl@@AEAAXPEAU_charrange@@JJJ@Z @ 0x18039D2B8 (-_AdjustPosition@CMVPEditControl@@AEAAXPEAU_charrange@@JJJ@Z.c)
 *     ?_GetRestorableSelection@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18039F2E4 (-_GetRestorableSelection@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z @ 0x1803A1D6C (-_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x1803A2428 (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 *     ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ @ 0x1803A2AC4 (-_UpdateCurrentText@CMVPEditControl@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CMVPEditControl::_ReplaceTextAndRestoreSelection(
        HWND *this,
        LONG a2,
        LONG a3,
        const unsigned __int16 *a4)
{
  HWND v8; // rsi
  int v9; // eax
  CMVPEditControl *v10; // rcx
  unsigned int v11; // [rsp+38h] [rbp-60h]
  struct _charrange v12; // [rsp+40h] [rbp-58h] BYREF
  struct _charrange v13; // [rsp+48h] [rbp-50h] BYREF

  CMVPEditControl::_GetRestorableSelection(this, &v13);
  v8 = this[44];
  v11 = SendMessageW(v8, 0xB8u, 0LL, 0LL);
  v12.cpMin = a2;
  v12.cpMax = a3;
  CMVPEditControl::_SetSelEx((CMVPEditControl *)this, &v12);
  CMVPEditControl::_ReplaceSel(this, a4, 1);
  CMVPEditControl::_UpdateCurrentText((CMVPEditControl *)this);
  v9 = lstrlenW(a4);
  CMVPEditControl::_AdjustPosition(v10, &v13, a2, a3, v9);
  CMVPEditControl::_SetSelEx((CMVPEditControl *)this, &v13);
  SendMessageW(v8, 0xB9u, v11, 0LL);
}
