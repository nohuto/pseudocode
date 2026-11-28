/*
 * XREFs of ??0CProgressDialogUI@@QEAA@XZ @ 0x180033890
 * Callers:
 *     ?Create@CProgressDialogUI@@SAJPEAPEAVElement@DirectUI@@HPEAVCProgressDialog@@@Z @ 0x1800337E8 (-Create@CProgressDialogUI@@SAJPEAPEAVElement@DirectUI@@HPEAVCProgressDialog@@@Z.c)
 * Callees:
 *     <none>
 */

CProgressDialogUI *__fastcall CProgressDialogUI::CProgressDialogUI(CProgressDialogUI *this)
{
  DirectUI::HWNDElement::HWNDElement(this);
  *(_QWORD *)this = &CProgressDialogUI::`vftable';
  *((_QWORD *)this + 46) = 0LL;
  *((_DWORD *)this + 103) = 0;
  *((_DWORD *)this + 142) = 0;
  *((_BYTE *)this + 640) = 0;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  return this;
}
