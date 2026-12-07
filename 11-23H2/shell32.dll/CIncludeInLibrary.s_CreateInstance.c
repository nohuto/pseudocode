/*
 * XREFs of ?s_CreateInstance@CIncludeInLibrary@@SAJPEAUIShellItem@@PEBUtagRECT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_OnIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callees:
 *     ??0CIncludeInLibrary@@AEAA@PEAUIShellItem@@PEBUtagRECT@@PEAUIUnknown@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?Release@CIncludeInLibrary@@UEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CIncludeInLibrary::s_CreateInstance(
        struct IShellItem *a1,
        const struct tagRECT *a2,
        struct IUnknown *a3,
        const struct _GUID *a4,
        void **ppv)
{
  CIncludeInLibrary *v8; // rax
  CIncludeInLibrary *v9; // rbx
  unsigned int v10; // edi

  *ppv = 0LL;
  v8 = (CIncludeInLibrary *)operator new(0x68uLL);
  if ( v8 )
  {
    v9 = CIncludeInLibrary::CIncludeInLibrary(v8, a1, a2, a3);
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v10 = QISearch(v9, &`CIncludeInLibrary::QueryInterface'::`2'::qit, &GUID_b4db1657_70d7_485e_8e3e_6fcb5a5c1802, ppv);
    CIncludeInLibrary::Release(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
