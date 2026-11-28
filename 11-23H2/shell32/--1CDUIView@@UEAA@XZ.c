/*
 * XREFs of ??1CDUIView@@UEAA@XZ @ 0x18006B344
 * Callers:
 *     ??_GCDUIView@@UEAAPEAXI@Z @ 0x18006B310 (--_GCDUIView@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?DetachListview@CDUIView@@QEAAXXZ @ 0x18006B378 (-DetachListview@CDUIView@@QEAAXXZ.c)
 */

void __fastcall CDUIView::~CDUIView(CDUIView *this)
{
  *(_QWORD *)this = &CDUIView::`vftable';
  CDUIView::DetachListview(this);
  DirectUI::HWNDHost::~HWNDHost(this);
}
