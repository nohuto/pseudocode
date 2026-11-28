/*
 * XREFs of CFilterWorkerItem_CreateInstance @ 0x1803AA540
 * Callers:
 *     ?_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z @ 0x1803A95CC (-_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CFilterWorkerItem@@UEAAKXZ @ 0x1803A86E0 (-Release@CFilterWorkerItem@@UEAAKXZ.c)
 */

__int64 __fastcall CFilterWorkerItem_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new(0x20uLL);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &CFilterWorkerItem::`vftable';
    v5 = QISearch(v6, &stru_18062EF90, a2, a3);
    CFilterWorkerItem::Release((CFilterWorkerItem *)v6);
  }
  return v5;
}
