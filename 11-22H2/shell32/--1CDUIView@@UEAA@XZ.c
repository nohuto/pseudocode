/*
 * XREFs of ??1CDUIView@@UEAA@XZ @ 0x18006A6D4
 * Callers:
 *     ??_GCDUIView@@UEAAPEAXI@Z @ 0x18006A6A0 (--_GCDUIView@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?DetachListview@CDUIView@@QEAAXXZ @ 0x18006A708 (-DetachListview@CDUIView@@QEAAXXZ.c)
 */

void __fastcall CDUIView::~CDUIView(CDUIView *this)
{
  *(_QWORD *)this = &CDUIView::`vftable';
  CDUIView::DetachListview(this);
  DirectUI::HWNDHost::~HWNDHost(this);
}
