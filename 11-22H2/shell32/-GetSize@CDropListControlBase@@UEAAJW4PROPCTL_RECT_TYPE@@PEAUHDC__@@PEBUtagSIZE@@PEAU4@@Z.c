/*
 * XREFs of ?GetSize@CDropListControlBase@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x1803E3E70
 * Callers:
 *     ?GetSize@CDropListControlBase@@W7EAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x180171FD0 (-GetSize@CDropListControlBase@@W7EAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x18050B12C (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 */

__int64 __fastcall CDropListControlBase::GetSize(__int64 a1, __int64 a2, HDC a3, __int64 a4, int *a5)
{
  unsigned int v7; // r14d
  HDC DC; // rbx
  __int64 v9; // r14
  HFONT v10; // rdx
  HGDIOBJ v11; // r12
  HFONT Font; // rax
  unsigned int i; // r15d
  int v14; // eax
  int v15; // ecx
  int v16; // eax
  WCHAR *v17; // rcx
  int v18; // edi
  int v19; // edi
  int v20; // ebx
  LPCWSTR lpchText; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v23; // [rsp+38h] [rbp-28h] BYREF
  tagRECT rc; // [rsp+40h] [rbp-20h] BYREF

  v7 = 1;
  *a5 = 0;
  a5[1] = 0;
  if ( a3 )
  {
    DC = a3;
  }
  else
  {
    DC = GetDC(0LL);
    if ( !DC )
      return v7;
  }
  v23 = 0;
  v9 = a1 - 64;
  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)(a1 - 64) + 256LL))(a1 - 64, &v23) >= 0 )
  {
    v11 = 0LL;
    if ( DC != a3 )
    {
      Font = CPropertyControlBase::GetFont((CPropertyControlBase *)(a1 - 64), v10);
      v11 = SelectObject(DC, Font);
    }
    for ( i = 0; i < v23; ++i )
    {
      lpchText = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, LPCWSTR *))(*(_QWORD *)v9 + 248LL))(v9, i, &lpchText) < 0 )
        break;
      rc = 0LL;
      DrawTextW(DC, lpchText, -1, &rc, 0xE20u);
      v14 = *a5;
      if ( *a5 <= rc.right - rc.left )
        v14 = rc.right - rc.left;
      v15 = rc.bottom - rc.top;
      *a5 = v14;
      v16 = a5[1];
      if ( v16 <= v15 )
        v16 = v15;
      v17 = (WCHAR *)lpchText;
      a5[1] = v16;
      CoTaskMemFree(v17);
    }
    if ( DC != a3 )
      SelectObject(DC, v11);
  }
  v18 = 2 * GetSystemMetrics(7);
  v19 = GetSystemMetrics(45) + v18;
  *a5 += v19 + GetSystemMetrics(2);
  v20 = 2 * GetSystemMetrics(8);
  a5[1] += v20 + GetSystemMetrics(46);
  return 0;
}
