/*
 * XREFs of ?_GetTokenAfter@CMVPEditControl@@AEAAJJ@Z
 * Callers:
 *     ?_GetTokenSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z
 * Callees:
 *     ?_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CMVPEditControl::_GetTokenAfter(CMVPEditControl *this, int a2)
{
  unsigned int v4; // ebx
  int v5; // edi

  v4 = 0;
  v5 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 49) + 32LL))(*((_QWORD *)this + 49));
  if ( v5 > 0 )
  {
    while ( (int)CMVPEditControl::_TokenIndexToCharacterPosition((HWND *)this, v4) < a2 )
    {
      if ( (int)++v4 >= v5 )
      {
        return (unsigned int)v5;
      }
    }
    return v4;
  }
  return (unsigned int)v5;
}
