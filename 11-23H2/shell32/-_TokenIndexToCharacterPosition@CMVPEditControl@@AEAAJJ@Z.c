/*
 * XREFs of ?_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z @ 0x18042329C
 * Callers:
 *     ?_GetFreeTextRange@CMVPEditControl@@AEAAXJPEAU_charrange@@@Z @ 0x18041FC30 (-_GetFreeTextRange@CMVPEditControl@@AEAAXJPEAU_charrange@@@Z.c)
 *     ?_GetTokenAfter@CMVPEditControl@@AEAAJJ@Z @ 0x18041FF80 (-_GetTokenAfter@CMVPEditControl@@AEAAJJ@Z.c)
 *     ?_RespondToNewFreeText@CMVPEditControl@@AEAAXXZ @ 0x180422E88 (-_RespondToNewFreeText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z @ 0x180423388 (-_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18041FDA8 (-_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 */

__int64 __fastcall CMVPEditControl::_TokenIndexToCharacterPosition(HWND *this, int a2)
{
  HWND v4; // rcx
  LONG WindowTextLengthW; // ebx
  struct _charrange v7; // [rsp+30h] [rbp-78h] BYREF
  _DWORD v8[20]; // [rsp+40h] [rbp-68h] BYREF

  if ( a2 >= (*(int (__fastcall **)(HWND))(*(_QWORD *)this[49] + 32LL))(this[49]) )
  {
    WindowTextLengthW = GetWindowTextLengthW(this[44]);
    if ( *((char *)this + 704) < 0 )
    {
      CMVPEditControl::_GetPromptCharRange((CMVPEditControl *)this, &v7);
      if ( WindowTextLengthW >= v7.cpMin )
        return (unsigned int)v7.cpMin;
    }
  }
  else
  {
    memset_0(v8, 0, 0x48uLL);
    v4 = this[49];
    v8[0] = 72;
    (*(void (__fastcall **)(HWND, _QWORD, _DWORD *, _QWORD))(*(_QWORD *)v4 + 48LL))(v4, (unsigned int)a2, v8, 0LL);
    return (unsigned int)v8[1];
  }
  return (unsigned int)WindowTextLengthW;
}
