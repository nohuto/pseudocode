/*
 * XREFs of ?GetSize@CPropertyControlBase@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x1800203D0
 * Callers:
 *     ?GetSize@CPropertyControlBase@@W7EAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x18013CDA0 (-GetSize@CPropertyControlBase@@W7EAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 *     ?GetSize@CHyperlinkPropertyControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x18035D160 (-GetSize@CHyperlinkPropertyControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 * Callees:
 *     ?SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z @ 0x1800205F4 (-SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyControlBase::GetSize(__int64 a1, unsigned int a2, HDC a3, int *a4, int *a5)
{
  int v6; // esi
  int v7; // r15d
  int v8; // edi
  __int64 v9; // rbx
  int v10; // eax
  COLORREF v11; // edx
  COLORREF v12; // eax
  void *v13; // rdx
  HWND v14; // rcx
  LRESULT v15; // rax
  HGDIOBJ v16; // r13
  int v17; // eax
  double v19; // xmm0_8
  void *v20; // rcx
  COLORREF color; // [rsp+30h] [rbp-71h]
  int mode; // [rsp+34h] [rbp-6Dh]
  COLORREF pColor; // [rsp+38h] [rbp-69h] BYREF
  __int64 v24; // [rsp+40h] [rbp-61h] BYREF
  int v25; // [rsp+48h] [rbp-59h]
  int v26; // [rsp+4Ch] [rbp-55h]
  LOGFONTW pvParam; // [rsp+50h] [rbp-51h] BYREF

  v6 = 1;
  if ( a2 <= 1 && a3 )
  {
    if ( a4 )
    {
      v7 = *a4;
      v8 = a4[1];
    }
    else
    {
      v8 = 0x7FFFFFFF;
      v7 = 0x7FFFFFFF;
    }
    v9 = a1 - 64;
    v24 = 0LL;
    v25 = v7;
    v26 = v8;
    v10 = SetBkMode(a3, 1);
    v11 = *(_DWORD *)(v9 + 192);
    mode = v10;
    pColor = v11;
    if ( v11 == -1879048193 )
    {
      v20 = *(void **)(v9 + 160);
      if ( v20 && GetThemeColor(v20, 1, (*(_DWORD *)(v9 + 144) & 2) != 0 ? 6 : 1, 3803, &pColor) >= 0 )
      {
        v11 = pColor;
      }
      else
      {
        v11 = 0;
        pColor = 0;
      }
    }
    v12 = SetTextColor(a3, v11);
    v13 = *(void **)(v9 + 224);
    color = v12;
    if ( !v13 )
    {
      v14 = *(HWND *)(v9 + 104);
      if ( !v14 || (v15 = SendMessageW(v14, 0x31u, 0LL, 0LL)) == 0 )
      {
        if ( !*(_QWORD *)(v9 + 216) )
        {
          memset_0(&pvParam, 0, sizeof(pvParam));
          if ( SystemParametersInfoW(0x1Fu, 0x5Cu, &pvParam, 0) )
          {
            v19 = SHComputeSystemToMonitorDPIRatio(*(HWND *)(v9 + 104));
            pvParam.lfHeight = (int)((double)pvParam.lfHeight * v19);
            *(_QWORD *)(v9 + 216) = CreateFontIndirectW(&pvParam);
          }
        }
        v15 = *(_QWORD *)(v9 + 216);
      }
      v13 = (void *)v15;
    }
    v16 = SelectObject(a3, v13);
    v6 = (*(__int64 (__fastcall **)(__int64, HDC, __int64 *, _QWORD, int))(*(_QWORD *)v9 + 80LL))(v9, a3, &v24, 0LL, 1);
    SelectObject(a3, v16);
    SetTextColor(a3, color);
    SetBkMode(a3, mode);
    if ( v6 >= 0 )
    {
      if ( v25 - (int)v24 < v7 )
        v7 = v25 - v24;
      v17 = v26 - HIDWORD(v24);
      *a5 = v7;
      if ( v17 < v8 )
        v8 = v17;
      v6 = 0;
      a5[1] = v8;
    }
  }
  else
  {
    *(_QWORD *)a5 = 0LL;
  }
  return (unsigned int)v6;
}
