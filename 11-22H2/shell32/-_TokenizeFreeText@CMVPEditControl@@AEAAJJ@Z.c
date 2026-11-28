/*
 * XREFs of ?_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z @ 0x180423BA8
 * Callers:
 *     ?_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041FAD4 (-_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnEditExpandKey@CMVPEditControl@@AEAA_JH@Z @ 0x180421868 (-_OnEditExpandKey@CMVPEditControl@@AEAA_JH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetRestorableSelection@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x180420650 (-_GetRestorableSelection@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x1804238F8 (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 *     ?_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z @ 0x180423ABC (-_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z.c)
 *     ?_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z @ 0x180423CDC (-_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z.c)
 */

__int64 __fastcall CMVPEditControl::_TokenizeFreeText(CMVPEditControl *this)
{
  char v1; // bp
  int v2; // r12d
  int v3; // edi
  LONG v4; // r14d
  LONG v6; // eax
  LONG v7; // r15d
  int v8; // eax
  int v10; // [rsp+20h] [rbp-48h] BYREF
  struct _charrange v11; // [rsp+28h] [rbp-40h] BYREF
  struct _charrange v12; // [rsp+30h] [rbp-38h] BYREF

  v1 = *((_BYTE *)this + 704);
  v2 = 0;
  v3 = 0;
  *((_BYTE *)this + 704) = v1 | 2;
  v4 = 0;
  while ( v3 <= (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 49) + 32LL))(*((_QWORD *)this + 49)) )
  {
    v6 = CMVPEditControl::_TokenIndexToCharacterPosition((HWND *)this, v3);
    v7 = v6;
    if ( v3 != -1 && v6 > v4 )
    {
      CMVPEditControl::_GetRestorableSelection((HWND *)this, &v12);
      v11.cpMin = v4;
      v11.cpMax = v7;
      CMVPEditControl::_SetSelEx(this, &v11);
      v2 = CMVPEditControl::_TokenizeSelection(this, &v10, &v12);
      if ( v2 >= 0 )
        v3 += v10;
      CMVPEditControl::_SetSelEx(this, &v12);
    }
    v8 = CMVPEditControl::_TokenIndexToCharacterPosition((HWND *)this, v3++);
    v4 = v8 + 1;
  }
  *((_BYTE *)this + 704) &= ~2u;
  *((_BYTE *)this + 704) |= v1 & 2;
  return (unsigned int)v2;
}
