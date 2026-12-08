/*
 * XREFs of WrapSinkAndAdviseCollection
 * Callers:
 *     ?_CreateCollection@CViewGroup@@AEAAJPEAUIResultShape@@PEAUHWND__@@@Z
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z
 * Callees:
 *     ??0CCollectionSink@@QEAA@PEAUICollectionEventSink@@PEAUHWND__@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@CCollectionSink@@UEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall WrapSinkAndAdviseCollection(IUnknown *a1, struct ICollectionEventSink *a2, HWND a3, _DWORD *a4)
{
  unsigned int v8; // ebx
  CCollectionSink *v9; // rax
  CCollectionSink *v10; // rdi

  *a4 = 0;
  v8 = -2147024882;
  v9 = (CCollectionSink *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = CCollectionSink::CCollectionSink(v9, a2, a3);
    if ( v10 )
    {
      v8 = ((__int64 (__fastcall *)(IUnknown *, CCollectionSink *, _DWORD *))a1->lpVtbl[4].Release)(a1, v10, a4);
      CCollectionSink::Release(v10);
    }
  }
  return v8;
}
