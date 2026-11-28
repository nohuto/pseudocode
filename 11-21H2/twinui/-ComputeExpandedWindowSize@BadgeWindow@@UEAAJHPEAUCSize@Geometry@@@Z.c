/*
 * XREFs of ?ComputeExpandedWindowSize@BadgeWindow@@UEAAJHPEAUCSize@Geometry@@@Z @ 0x180206C80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z @ 0x180206EA4 (-ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall BadgeWindow::ComputeExpandedWindowSize(BadgeWindow *this, int a2, struct Geometry::CSize *a3)
{
  HDC DC; // rax
  HDC v6; // r15
  HWND v7; // r12
  HDC CompatibleDC; // rbx
  unsigned int v10; // edi
  HGDIOBJ v11; // r14
  unsigned int v12; // esi
  signed int v13; // ecx
  __int128 v15; // [rsp+40h] [rbp-49h] BYREF
  __int128 v16; // [rsp+50h] [rbp-39h]
  __int64 v17; // [rsp+60h] [rbp-29h]
  struct Geometry::CSize *v18; // [rsp+68h] [rbp-21h]
  __int128 v19; // [rsp+70h] [rbp-19h]
  __int128 v20; // [rsp+80h] [rbp-9h]
  char v21; // [rsp+90h] [rbp+7h]
  tagRECT rc; // [rsp+98h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v18 = a3;
  *(_QWORD *)a3 = 0LL;
  DC = GetDC(*((HWND *)this + 3));
  v6 = DC;
  v7 = (HWND)*((_QWORD *)this + 3);
  if ( DC )
  {
    *(_QWORD *)&v19 = *((_QWORD *)this + 3);
    *((_QWORD *)&v19 + 1) = DC;
    v20 = v19;
    v21 = 1;
    CompatibleDC = CreateCompatibleDC(DC);
    *(_QWORD *)&v19 = CompatibleDC;
    if ( CompatibleDC )
    {
      v15 = xmmword_1804A0DE0;
      v16 = xmmword_1804A0DF0;
      v17 = 0xA0000000ALL;
      BadgeWindowMetrics::ConvertToPhysicalMetrics((BadgeWindowMetrics *)&v15, *((_DWORD *)this + 17));
      v11 = SelectObject(CompatibleDC, *((HGDIOBJ *)this + 12));
      v12 = DWORD1(v15);
      rc.left = 0;
      rc.top = 0;
      rc.right = a2 - v17 - HIDWORD(v17) - v15;
      rc.bottom = DWORD1(v15) - HIDWORD(v16) - DWORD2(v16);
      DrawTextW(CompatibleDC, *((LPCWSTR *)this + 9), -1, &rc, *((_BYTE *)this + 64) != 0 ? 166950 : 35876);
      v13 = v15 + HIDWORD(v17) + v17 + rc.right - rc.left;
      if ( a2 < v13 )
        v13 = a2;
      *(_QWORD *)v18 = __PAIR64__(v12, v13);
      v10 = 0;
      SelectObject(CompatibleDC, v11);
    }
    else
    {
      v10 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x106,
        (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
        (const char *)0x8007000ELL);
    }
    if ( CompatibleDC )
      DeleteDC(CompatibleDC);
    ReleaseDC(v7, v6);
    return v10;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFF,
      (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
}
