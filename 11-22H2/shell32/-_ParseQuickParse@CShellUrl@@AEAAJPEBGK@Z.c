/*
 * XREFs of ?_ParseQuickParse@CShellUrl@@AEAAJPEBGK@Z @ 0x18042F2F4
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x18042D330 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 * Callees:
 *     SHParseDisplayName @ 0x180024590 (SHParseDisplayName.c)
 *     GetUrlSchemeW @ 0x1800536B8 (GetUrlSchemeW.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1801C0742 (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 */

__int64 __fastcall CShellUrl::_ParseQuickParse(LPITEMIDLIST *this, const unsigned __int16 *a2, char a3)
{
  int CanContinue; // ebx
  int UrlSchemeW; // eax
  unsigned int v8; // eax
  int v9; // ecx

  CanContinue = CShellUrl::_CanContinue((CShellUrl *)this);
  if ( CanContinue >= 0 )
  {
    CanContinue = -2147467259;
    UrlSchemeW = GetUrlSchemeW(a2);
    if ( UrlSchemeW )
    {
      if ( (a3 & 4) == 0 )
        return (unsigned int)SHParseDisplayName(a2, 0LL, this + 6, 0, 0LL);
      v8 = UrlSchemeW + 1;
      if ( v8 <= 0x1B )
      {
        v9 = 135047169;
        if ( _bittest(&v9, v8) )
          return (unsigned int)SHParseDisplayName(a2, 0LL, this + 6, 0, 0LL);
      }
    }
  }
  return (unsigned int)CanContinue;
}
