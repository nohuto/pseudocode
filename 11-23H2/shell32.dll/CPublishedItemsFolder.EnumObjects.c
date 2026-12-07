/*
 * XREFs of ?EnumObjects@CPublishedItemsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CPublishedItemEnumerator@@QEAA@PEAUHWND__@@KPEAVCPublishedItemsFolder@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?Release@CPublishedItemEnumerator@@UEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPublishedItemsFolder::EnumObjects(
        CPublishedItemsFolder *this,
        HWND a2,
        int a3,
        struct IEnumIDList **a4)
{
  CPublishedItemEnumerator *v8; // rax
  CPublishedItemEnumerator *v9; // rbx
  unsigned int v10; // edi

  *a4 = 0LL;
  v8 = (CPublishedItemEnumerator *)operator new(0x50uLL);
  if ( v8 )
  {
    v9 = CPublishedItemEnumerator::CPublishedItemEnumerator(v8, a2, a3, (CPublishedItemsFolder *)((char *)this - 80));
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v10 = QISearch(
            v9,
            &`CPublishedItemEnumerator::QueryInterface'::`2'::qit,
            &GUID_000214f2_0000_0000_c000_000000000046,
            (void **)a4);
    CPublishedItemEnumerator::Release(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
