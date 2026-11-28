/*
 * XREFs of ?GetSystemFont@COperationStatusTileRateChart@@AEAAJPEAPEAUHFONT__@@@Z @ 0x1803F669C
 * Callers:
 *     ?OnDPIChanged@COperationStatusTileRateChart@@QEAAXXZ @ 0x1803F7C7C (-OnDPIChanged@COperationStatusTileRateChart@@QEAAXXZ.c)
 *     ?ThemeChange@COperationStatusTileRateChart@@QEAAXXZ @ 0x1803FB95C (-ThemeChange@COperationStatusTileRateChart@@QEAAXXZ.c)
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x1803FFA78 (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z @ 0x18004D22C (-SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z.c)
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall COperationStatusTileRateChart::GetSystemFont(COperationStatusTileRateChart *this, HFONT *a2)
{
  signed int v4; // eax
  unsigned int v5; // ebx
  HWND v6; // rcx
  double v7; // xmm0_8
  HFONT v8; // rax
  signed int Error; // eax
  int pvParam[102]; // [rsp+20h] [rbp-218h] BYREF
  LOGFONTW lf; // [rsp+1B8h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+0h]

  *a2 = 0LL;
  pvParam[0] = 504;
  if ( SystemParametersInfoW(0x29u, 0x1F8u, pvParam, 0) || (v4 = ResultFromKnownLastError(), v5 = v4, v4 >= 0) )
  {
    v6 = (HWND)*((_QWORD *)this + 3);
    lf.lfQuality = 2;
    v7 = SHComputeSystemToMonitorDPIRatio(v6);
    lf.lfHeight = (int)(v7 * (double)lf.lfHeight);
    v8 = CreateFontIndirectW(&lf);
    *a2 = v8;
    if ( v8 )
    {
      return 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      v5 = Error;
      if ( Error < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1770,
          (int)"shell\\shell32\\operationstatusmgr.cpp",
          (const char *)(unsigned int)Error);
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1768,
      (int)"shell\\shell32\\operationstatusmgr.cpp",
      (const char *)(unsigned int)v4);
  }
  return v5;
}
