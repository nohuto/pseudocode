/*
 * XREFs of ?ComputeExpandedWindowSize@BadgeWindow@@UEAAJHPEAUCSize@Geometry@@@Z @ 0x180221940
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??1?$CAutoHandle@PEAUHDC__@@@@QEAA@XZ @ 0x18015AAD4 (--1-$CAutoHandle@PEAUHDC__@@@@QEAA@XZ.c)
 *     wil::details::ScopeExitFn__lambda_745ff73cd4822493c279ae28561da82a___::_ScopeExitFn__lambda_745ff73cd4822493c279ae28561da82a___ @ 0x180221710 (wil--details--ScopeExitFn__lambda_745ff73cd4822493c279ae28561da82a___--_ScopeExitFn__lambda_745f.c)
 *     ?ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z @ 0x180221B70 (-ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall BadgeWindow::ComputeExpandedWindowSize(BadgeWindow *this, int a2, struct Geometry::CSize *a3)
{
  HDC DC; // rax
  HDC v6; // r15
  HWND v7; // r12
  unsigned int v8; // ebx
  HDC CompatibleDC; // rbx
  HGDIOBJ v11; // r14
  unsigned int v12; // esi
  signed int v13; // ecx
  __int128 v15; // [rsp+40h] [rbp-49h] BYREF
  __int128 v16; // [rsp+50h] [rbp-39h] BYREF
  __int128 v17; // [rsp+60h] [rbp-29h]
  __int64 v18; // [rsp+70h] [rbp-19h]
  struct Geometry::CSize *v19; // [rsp+78h] [rbp-11h]
  __int128 v20; // [rsp+80h] [rbp-9h] BYREF
  char v21; // [rsp+90h] [rbp+7h]
  tagRECT rc; // [rsp+98h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v19 = a3;
  *(_QWORD *)a3 = 0LL;
  DC = GetDC(*((HWND *)this + 3));
  v6 = DC;
  v7 = (HWND)*((_QWORD *)this + 3);
  if ( !DC )
  {
    v8 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x106,
      (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      (const char *)0x80004005LL);
    return v8;
  }
  *(_QWORD *)&v15 = *((_QWORD *)this + 3);
  *((_QWORD *)&v15 + 1) = DC;
  v20 = v15;
  v21 = 1;
  CompatibleDC = CreateCompatibleDC(DC);
  *(_QWORD *)&v15 = CompatibleDC;
  if ( !CompatibleDC )
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10D,
      (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      (const char *)0x8007000ELL);
    CAutoHandle<HDC__ *>::~CAutoHandle<HDC__ *>((HDC *)&v15);
    wil::details::ScopeExitFn__lambda_745ff73cd4822493c279ae28561da82a___::_ScopeExitFn__lambda_745ff73cd4822493c279ae28561da82a___((__int64)&v20);
    return v8;
  }
  v16 = xmmword_1804A5620;
  v17 = xmmword_1804A5630;
  v18 = 0xA0000000ALL;
  BadgeWindowMetrics::ConvertToPhysicalMetrics((BadgeWindowMetrics *)&v16, *((_DWORD *)this + 27));
  v11 = SelectObject(CompatibleDC, *((HGDIOBJ *)this + 17));
  v12 = DWORD1(v16);
  rc.left = 0;
  rc.top = 0;
  rc.right = a2 - v18 - HIDWORD(v18) - v16;
  rc.bottom = DWORD1(v16) - HIDWORD(v17) - DWORD2(v17);
  DrawTextW(CompatibleDC, *((LPCWSTR *)this + 14), -1, &rc, *((_BYTE *)this + 104) != 0 ? 166950 : 35876);
  v13 = v16 + HIDWORD(v18) + v18 + rc.right - rc.left;
  if ( a2 < v13 )
    v13 = a2;
  *(_QWORD *)v19 = __PAIR64__(v12, v13);
  SelectObject(CompatibleDC, v11);
  DeleteDC(CompatibleDC);
  ReleaseDC(v7, v6);
  return 0LL;
}
