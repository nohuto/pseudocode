/*
 * XREFs of ?OnSingletonDeinit@CInputMethodsData@@MEAAXXZ @ 0x180145600
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180039260 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$CTSmartObj@PEAVCSelectedInputMethodsData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180059F60 (-Release@-$CTSmartObj@PEAVCSelectedInputMethodsData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_P.c)
 *     ?reset@?$unique_ptr@VCSupportedInputMethodsData@@U?$default_delete@VCSupportedInputMethodsData@@@std@@@std@@QEAAXPEAVCSupportedInputMethodsData@@@Z @ 0x180059FB0 (-reset@-$unique_ptr@VCSupportedInputMethodsData@@U-$default_delete@VCSupportedInputMethodsData@@.c)
 */

void __fastcall CInputMethodsData::OnSingletonDeinit(CSelectedInputMethodsData **this)
{
  unsigned int v2; // edx
  unsigned int v3; // edx
  HMODULE v4; // rcx

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(this + 29));
  CTSmartObj<CSelectedInputMethodsData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(this + 32, v2);
  std::unique_ptr<CSupportedInputMethodsData>::reset(this + 33, v3);
  v4 = (HMODULE)this[35];
  this[34] = 0LL;
  if ( v4 )
  {
    FreeLibrary(v4);
    this[35] = 0LL;
    this[36] = 0LL;
  }
}
