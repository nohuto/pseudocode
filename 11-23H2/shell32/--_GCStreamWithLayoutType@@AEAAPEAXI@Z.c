/*
 * XREFs of ??_GCStreamWithLayoutType@@AEAAPEAXI@Z @ 0x180032098
 * Callers:
 *     ?Release@CStreamWithLayoutType@@UEAAKXZ @ 0x180032010 (-Release@CStreamWithLayoutType@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
CStreamWithLayoutType *__fastcall CStreamWithLayoutType::`scalar deleting destructor'(CStreamWithLayoutType *this)
{
  *(_QWORD *)this = &CStreamWithLayoutType::`vftable'{for `IStream'};
  *((_QWORD *)this + 1) = &CStreamWithLayoutType::`vftable'{for `ILayoutType'};
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
  operator delete(this, 0x20uLL);
  return this;
}
