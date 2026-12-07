/*
 * XREFs of ?AddLanguage@CSortOrder@@QEAAXG@Z
 * Callers:
 *     ?AddAssemblyItem@CSortOrder@@QEAAXPEAUInputContainer@@@Z
 *     ?ReadSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?Add@?$CList@PEAVCLanguageAssemblyList@@@@QEAAJPEAVCLanguageAssemblyList@@@Z
 *     ?FindLanguageSortOrder@CSortOrder@@AEAAPEAV?$CListEntry@PEAUSortOrderItem@@@@G@Z
 *     memset_0
 */

void __fastcall CSortOrder::AddLanguage(CSortOrder *this, __int16 a2)
{
  _DWORD *v4; // rbx

  if ( !CSortOrder::FindLanguageSortOrder((__int64 ***)this, a2) )
  {
    v4 = operator new(704LL);
    memset_0((char *)v4 + 2, 0, 0x2BEuLL);
    *(_WORD *)v4 = a2;
    v4[175] = *((_DWORD *)this + 4) + 1;
    CList<CLanguageAssemblyList *>::Add((__int64)this, (__int64)v4);
  }
}
