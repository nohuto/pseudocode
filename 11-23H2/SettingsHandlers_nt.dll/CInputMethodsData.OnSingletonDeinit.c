/*
 * XREFs of ?OnSingletonDeinit@CInputMethodsData@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Release@?$CTSmartObj@PEAVCSelectedInputMethodsData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ
 *     ?Release@?$CTSmartObj@PEAVCSupportedInputMethodsData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ
 */

void __fastcall CInputMethodsData::OnSingletonDeinit(CInputMethodsData *this)
{
  HMODULE v2; // rcx

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 168);
  CTSmartObj<CSelectedInputMethodsData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((CSelectedInputMethodsData **)this + 24);
  CTSmartObj<CSupportedInputMethodsData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((HMODULE **)this + 25);
  v2 = (HMODULE)*((_QWORD *)this + 27);
  *((_QWORD *)this + 26) = 0LL;
  if ( v2 )
  {
    FreeLibrary(v2);
    *((_QWORD *)this + 27) = 0LL;
    *((_QWORD *)this + 28) = 0LL;
  }
}
