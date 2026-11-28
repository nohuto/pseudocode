/*
 * XREFs of ??1CDUIView@@UEAA@XZ @ 0x1800373F4
 * Callers:
 *     ??_GCDUIView@@UEAAPEAXI@Z @ 0x1800373C0 (--_GCDUIView@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?DetachListview@CDUIView@@QEAAXXZ @ 0x180037544 (-DetachListview@CDUIView@@QEAAXXZ.c)
 */

void __fastcall CDUIView::~CDUIView(CDUIView *this)
{
  *(_QWORD *)this = &CDUIView::`vftable';
  CDUIView::DetachListview(this);
  DirectUI::HWNDHost::~HWNDHost(this);
}
