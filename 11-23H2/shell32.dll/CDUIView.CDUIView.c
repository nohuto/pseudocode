/*
 * XREFs of ??0CDUIView@@QEAA@XZ
 * Callers:
 *     ?Create@CDUIView@@SAJIPEAUHWND__@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z
 * Callees:
 *     <none>
 */

CDUIView *__fastcall CDUIView::CDUIView(CDUIView *this)
{
  DirectUI::HWNDHost::HWNDHost((__int64)this);
  *((_DWORD *)this + 87) = 0;
  *(_QWORD *)this = &CDUIView::`vftable';
  *((_DWORD *)this + 87) = RegisterWindowMessageW(L"FILE_EXPLORER_DUI_LISTVIEW_DETACH");
  return this;
}
