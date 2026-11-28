/*
 * XREFs of ?s_CreateInstance@CIncludeInLibrary@@SAJPEAUIShellItem@@PEBUtagRECT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1806228B0
 * Callers:
 *     ?_OnIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180312CD0 (-_OnIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ??0CIncludeInLibrary@@AEAA@PEAUIShellItem@@PEBUtagRECT@@PEAUIUnknown@@@Z @ 0x180620550 (--0CIncludeInLibrary@@AEAA@PEAUIShellItem@@PEBUtagRECT@@PEAUIUnknown@@@Z.c)
 *     ?Release@CIncludeInLibrary@@UEAAKXZ @ 0x180621530 (-Release@CIncludeInLibrary@@UEAAKXZ.c)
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
    v9 = CIncludeInLibrary::CIncludeInLibrary(v8, a1, a2, a3);
  else
    v9 = 0LL;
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
