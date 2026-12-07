/*
 * XREFs of ?CreateHWND@DetailsPaneHwndHost@@MEAAPEAUHWND__@@PEAU2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DetachDetailsPaneView@DetailsPaneHwndHost@@QEAAXXZ
 *     _lambda_a62cc475107bce874aeb82052257457c_::operator()
 */

HWND __fastcall DetailsPaneHwndHost::CreateHWND(HWND *this, HWND a2)
{
  int v3; // eax
  HWND *v5[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HWND v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = a2;
  v5[0] = this;
  v5[1] = &v7;
  v3 = lambda_a62cc475107bce874aeb82052257457c_::operator()(v5);
  if ( v3 >= 0 )
  {
    return this[40];
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    203LL,
    (__int64)"shell\\shell32\\detailspanehwndhost.cpp",
    (const char *)(unsigned int)v3);
  DetailsPaneHwndHost::DetachDetailsPaneView((DetailsPaneHwndHost *)this);
  return 0LL;
}
