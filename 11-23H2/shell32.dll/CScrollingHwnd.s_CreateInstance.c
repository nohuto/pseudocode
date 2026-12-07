/*
 * XREFs of ?s_CreateInstance@CScrollingHwnd@@SAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?Release@CFillIDLTreeWalkCB@@UEAAKXZ
 */

__int64 __fastcall CScrollingHwnd::s_CreateInstance(HWND a1, const struct _GUID *a2, void **a3)
{
  unsigned int v5; // edi
  CFillIDLTreeWalkCB *v6; // rax
  CFillIDLTreeWalkCB *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CFillIDLTreeWalkCB *)operator new(0x18uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 2) = 1;
    *(_QWORD *)v6 = &CScrollingHwnd::`vftable';
    *((_QWORD *)v6 + 2) = a1;
    v5 = QISearch(v6, &`CScrollingHwnd::QueryInterface'::`2'::qit, &GUID_bad720c2_1cfb_4c93_a340_4146d2ccc234, a3);
    CFillIDLTreeWalkCB::Release(v7);
  }
  return v5;
}
