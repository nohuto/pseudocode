/*
 * XREFs of ?_GeneratePidl@CShellUrl@@AEAAJPEBGK@Z @ 0x1803AC698
 * Callers:
 *     ?GetPidl@CShellUrl@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803AAEE0 (-GetPidl@CShellUrl@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_QualifyFromAppPath@CShellUrl@@AEAAJPEBGK@Z @ 0x1803ADE38 (-_QualifyFromAppPath@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_QualifyFromDOSPath@CShellUrl@@AEAAJPEBGK@Z @ 0x1803ADFF8 (-_QualifyFromDOSPath@CShellUrl@@AEAAJPEBGK@Z.c)
 * Callees:
 *     SHParseDisplayName @ 0x1800A9A60 (SHParseDisplayName.c)
 */

HRESULT __fastcall CShellUrl::_GeneratePidl(CShellUrl *this, const unsigned __int16 *a2, int a3)
{
  LPVOID *v3; // rbx
  HRESULT result; // eax
  LPITEMIDLIST *v7; // rdi

  v3 = (LPVOID *)((char *)this + 48);
  if ( a2 )
  {
    v7 = (LPITEMIDLIST *)((char *)this + 48);
    if ( *v3 )
    {
      CoTaskMemFree(*v3);
      *v3 = 0LL;
    }
  }
  else
  {
    if ( *v3 )
      return 0;
    v7 = (LPITEMIDLIST *)((char *)this + 48);
  }
  if ( (unsigned int)(a3 - 1) > 1 )
    result = -2147024809;
  else
    result = SHParseDisplayName(a2, 0LL, v7, 0, 0LL);
  if ( !*v3 && result >= 0 )
    return -2147467259;
  return result;
}
