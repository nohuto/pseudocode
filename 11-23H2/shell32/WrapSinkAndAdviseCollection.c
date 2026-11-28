/*
 * XREFs of WrapSinkAndAdviseCollection @ 0x1800B50D0
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800B4D60 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 *     ?_CreateCollection@CViewGroup@@AEAAJPEAUIResultShape@@PEAUHWND__@@@Z @ 0x180563630 (-_CreateCollection@CViewGroup@@AEAAJPEAUIResultShape@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ??0CCollectionSink@@QEAA@PEAUICollectionEventSink@@PEAUHWND__@@@Z @ 0x1800B5178 (--0CCollectionSink@@QEAA@PEAUICollectionEventSink@@PEAUHWND__@@@Z.c)
 *     ?Release@CCollectionSink@@UEAAKXZ @ 0x1800B51F0 (-Release@CCollectionSink@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall WrapSinkAndAdviseCollection(__int64 a1, struct ICollectionEventSink *a2, HWND a3, _DWORD *a4)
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
      v8 = (*(__int64 (__fastcall **)(__int64, CCollectionSink *, _DWORD *))(*(_QWORD *)a1 + 112LL))(a1, v10, a4);
      CCollectionSink::Release(v10);
    }
  }
  return v8;
}
