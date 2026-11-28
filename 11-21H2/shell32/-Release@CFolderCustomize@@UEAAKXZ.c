/*
 * XREFs of ?Release@CFolderCustomize@@UEAAKXZ @ 0x1802D0B00
 * Callers:
 *     ?Release@CFolderCustomize@@W7EAAKXZ @ 0x180139CE0 (-Release@CFolderCustomize@@W7EAAKXZ.c)
 *     ?_PrshtCallback@CFolderCustomize@@CAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z @ 0x1802D1C50 (-_PrshtCallback@CFolderCustomize@@CAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z.c)
 *     CFolderCustomize_CreateInstance @ 0x1802D2310 (CFolderCustomize_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CFolderCustomize@@AEAA@XZ @ 0x1802D088C (--1CFolderCustomize@@AEAA@XZ.c)
 */

__int64 __fastcall CFolderCustomize::Release(CFolderCustomize *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CFolderCustomize::~CFolderCustomize(this);
    operator delete(this);
  }
  return v2;
}
