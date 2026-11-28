/*
 * XREFs of ??0CDUIView@@QEAA@XZ @ 0x1800EB130
 * Callers:
 *     ?Create@CDUIView@@SAJIPEAUHWND__@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x180069A08 (-Create@CDUIView@@SAJIPEAUHWND__@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z.c)
 * Callees:
 *     <none>
 */

CDUIView *__fastcall CDUIView::CDUIView(CDUIView *this)
{
  DirectUI::HWNDHost::HWNDHost(this);
  *((_DWORD *)this + 87) = 0;
  *(_QWORD *)this = &CDUIView::`vftable';
  *((_DWORD *)this + 87) = RegisterWindowMessageW(L"FILE_EXPLORER_DUI_LISTVIEW_DETACH");
  return this;
}
