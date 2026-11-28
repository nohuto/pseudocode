/*
 * XREFs of ?_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x1800EB9E4
 * Callers:
 *     ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1800EB148 (-EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000FA6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSupportedInputMethodsData@@QEAA@PEBG@Z @ 0x1800C06C8 (--0CSupportedInputMethodsData@@QEAA@PEBG@Z.c)
 *     ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z @ 0x1800C0890 (--_GCSupportedInputMethodsData@@QEAAPEAXI@Z.c)
 *     ?Release@?$CTSmartObj@PEAVCSupportedInputMethodsData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1800EB540 (-Release@-$CTSmartObj@PEAVCSupportedInputMethodsData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_.c)
 *     ?Initialize@CSupportedInputMethodsData@@QEAAJXZ @ 0x18022F5A0 (-Initialize@CSupportedInputMethodsData@@QEAAJXZ.c)
 */

__int64 __fastcall CInputMethodsData::_EnsureSupportedInputMethodsData(CInputMethodsData *this)
{
  int v1; // ebx
  CSupportedInputMethodsData *v2; // rax
  CSupportedInputMethodsData *v3; // rax
  HMODULE *v4; // rdi

  v1 = 0;
  if ( !*(&xmmword_180387200 + 1) )
  {
    v2 = (CSupportedInputMethodsData *)operator new(0x248uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v2
      && (v3 = CSupportedInputMethodsData::CSupportedInputMethodsData(v2, (const unsigned __int16 *)lpString1),
          (v4 = (HMODULE *)v3) != 0LL) )
    {
      v1 = CSupportedInputMethodsData::Initialize(v3);
      if ( v1 < 0 )
      {
        CSupportedInputMethodsData::`scalar deleting destructor'(v4);
      }
      else
      {
        CTSmartObj<CSupportedInputMethodsData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((HMODULE **)&xmmword_180387200 + 1);
        *(&xmmword_180387200 + 1) = (CSelectedInputMethodsData *)v4;
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v1;
}
