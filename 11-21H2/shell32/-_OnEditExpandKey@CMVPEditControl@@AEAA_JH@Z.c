/*
 * XREFs of ?_OnEditExpandKey@CMVPEditControl@@AEAA_JH@Z @ 0x1803A0428
 * Callers:
 *     ?_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z @ 0x1803A057C (-_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ @ 0x18039E27C (-_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18039E6F8 (-_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x1803A2428 (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 *     ?_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z @ 0x1803A26D8 (-_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z.c)
 */

__int64 __fastcall CMVPEditControl::_OnEditExpandKey(CMVPEditControl *this, int a2)
{
  int v4; // edx
  struct _charrange v6; // [rsp+20h] [rbp-28h] BYREF
  struct _charrange v7; // [rsp+28h] [rbp-20h] BYREF

  *((_BYTE *)this + 704) |= 2u;
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 50) + 144LL))(*((_QWORD *)this + 50), 0LL);
  if ( a2 )
  {
    CMVPEditControl::_GetCharacterSelRange((HWND *)this, &v6);
    if ( v6.cpMax == v6.cpMin )
    {
      v7.cpMin = v6.cpMin;
      v7.cpMax = v6.cpMin + 1;
      CMVPEditControl::_SetSelEx(this, &v7);
    }
    CMVPEditControl::_ExpandSelectedTokens(this);
  }
  else
  {
    CMVPEditControl::_TokenizeFreeText(this, v4);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 50) + 152LL))(*((_QWORD *)this + 50), 0LL);
  *((_BYTE *)this + 704) &= ~2u;
  return 0LL;
}
