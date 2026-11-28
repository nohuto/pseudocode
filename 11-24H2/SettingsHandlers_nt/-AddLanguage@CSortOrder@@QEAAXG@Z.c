/*
 * XREFs of ?AddLanguage@CSortOrder@@QEAAXG@Z @ 0x18029AB34
 * Callers:
 *     ?AddAssemblyItem@CSortOrder@@QEAAXPEAUInputContainer@@@Z @ 0x18029A9E4 (-AddAssemblyItem@CSortOrder@@QEAAXPEAUInputContainer@@@Z.c)
 *     ?ReadSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z @ 0x18029DC08 (-ReadSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     ?Add@?$CList@PEAVCLanguageAssemblyList@@@@QEAAJPEAVCLanguageAssemblyList@@@Z @ 0x18029A950 (-Add@-$CList@PEAVCLanguageAssemblyList@@@@QEAAJPEAVCLanguageAssemblyList@@@Z.c)
 *     ?FindLanguageSortOrder@CSortOrder@@AEAAPEAV?$CListEntry@PEAUSortOrderItem@@@@G@Z @ 0x18029C200 (-FindLanguageSortOrder@CSortOrder@@AEAAPEAV-$CListEntry@PEAUSortOrderItem@@@@G@Z.c)
 */

void __fastcall CSortOrder::AddLanguage(CSortOrder *this, __int16 a2)
{
  _DWORD *v4; // rbx

  if ( !CSortOrder::FindLanguageSortOrder() )
  {
    v4 = operator new(0x2C0uLL);
    memset_0((char *)v4 + 2, 0, 0x2BEuLL);
    *(_WORD *)v4 = a2;
    v4[175] = *((_DWORD *)this + 4) + 1;
    CList<CLanguageAssemblyList *>::Add((__int64)this, (__int64)v4);
  }
}
