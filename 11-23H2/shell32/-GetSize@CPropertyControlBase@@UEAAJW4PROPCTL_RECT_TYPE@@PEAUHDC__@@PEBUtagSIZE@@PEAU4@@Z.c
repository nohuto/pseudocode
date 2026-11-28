/*
 * XREFs of ?GetSize@CPropertyControlBase@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x18004D000
 * Callers:
 *     ?GetSize@CPropertyControlBase@@W7EAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x180172560 (-GetSize@CPropertyControlBase@@W7EAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 *     ?GetSize@CHyperlinkPropertyControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x1803E3860 (-GetSize@CHyperlinkPropertyControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 * Callees:
 *     ?SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z @ 0x18004D22C (-SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyControlBase::GetSize(__int64 a1, unsigned int a2, HDC a3, int *a4, int *a5)
{
  int v6; // r12d
  int v7; // esi
  __int64 v8; // rbx
  int v9; // eax
  COLORREF v10; // edx
  COLORREF v11; // eax
  void *v12; // rdx
  HWND v13; // rcx
  LRESULT v14; // rax
  HGDIOBJ v15; // r13
  int v16; // edi
  int v17; // eax
  int v18; // eax
  double v20; // xmm0_8
  void *v21; // rcx
  int v22; // [rsp+30h] [rbp-71h]
  COLORREF color; // [rsp+34h] [rbp-6Dh]
  int mode; // [rsp+38h] [rbp-69h]
  COLORREF pColor; // [rsp+3Ch] [rbp-65h] BYREF
  __int64 v26; // [rsp+40h] [rbp-61h] BYREF
  int v27; // [rsp+48h] [rbp-59h]
  int v28; // [rsp+4Ch] [rbp-55h]
  LOGFONTW pvParam; // [rsp+50h] [rbp-51h] BYREF

  if ( a2 <= 1 && a3 )
  {
    if ( a4 )
    {
      v6 = *a4;
      v7 = a4[1];
      v22 = *a4;
    }
    else
    {
      v7 = 0x7FFFFFFF;
      v6 = 0x7FFFFFFF;
      v22 = 0x7FFFFFFF;
    }
    v8 = a1 - 64;
    v26 = 0LL;
    v27 = v6;
    v28 = v7;
    v9 = SetBkMode(a3, 1);
    v10 = *(_DWORD *)(v8 + 192);
    mode = v9;
    pColor = v10;
    if ( v10 == -1879048193 )
    {
      v21 = *(void **)(v8 + 160);
      if ( v21 && GetThemeColor(v21, 1, (*(_DWORD *)(v8 + 144) & 2) != 0 ? 6 : 1, 3803, &pColor) >= 0 )
      {
        v10 = pColor;
      }
      else
      {
        v10 = 0;
        pColor = 0;
      }
    }
    v11 = SetTextColor(a3, v10);
    v12 = *(void **)(v8 + 224);
    color = v11;
    if ( !v12 )
    {
      v13 = *(HWND *)(v8 + 104);
      if ( !v13 || (v14 = SendMessageW(v13, 0x31u, 0LL, 0LL)) == 0 )
      {
        if ( !*(_QWORD *)(v8 + 216) )
        {
          memset_0(&pvParam, 0, sizeof(pvParam));
          if ( SystemParametersInfoW(0x1Fu, 0x5Cu, &pvParam, 0) )
          {
            v20 = SHComputeSystemToMonitorDPIRatio(*(HWND *)(v8 + 104));
            pvParam.lfHeight = (int)((double)pvParam.lfHeight * v20);
            *(_QWORD *)(v8 + 216) = CreateFontIndirectW(&pvParam);
          }
        }
        v14 = *(_QWORD *)(v8 + 216);
      }
      v12 = (void *)v14;
    }
    v15 = SelectObject(a3, v12);
    v16 = (*(__int64 (__fastcall **)(__int64, HDC, __int64 *, _QWORD, int))(*(_QWORD *)v8 + 80LL))(v8, a3, &v26, 0LL, 1);
    SelectObject(a3, v15);
    SetTextColor(a3, color);
    SetBkMode(a3, mode);
    if ( v16 >= 0 )
    {
      v17 = v27 - v26;
      if ( v27 - (int)v26 >= v6 )
        v17 = v22;
      *a5 = v17;
      v18 = v28 - HIDWORD(v26);
      if ( v28 - HIDWORD(v26) >= v7 )
        v18 = v7;
      v16 = 0;
      a5[1] = v18;
    }
  }
  else
  {
    *(_QWORD *)a5 = 0LL;
    return 1;
  }
  return (unsigned int)v16;
}
