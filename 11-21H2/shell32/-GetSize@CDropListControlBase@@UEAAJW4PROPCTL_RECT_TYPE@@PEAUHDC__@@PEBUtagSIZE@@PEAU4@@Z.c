/*
 * XREFs of ?GetSize@CDropListControlBase@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x18035CF40
 * Callers:
 *     ?GetSize@CDropListControlBase@@W7EAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x18013CD60 (-GetSize@CDropListControlBase@@W7EAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x18047B964 (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 */

__int64 __fastcall CDropListControlBase::GetSize(__int64 a1, __int64 a2, HDC a3, __int64 a4, int *a5)
{
  unsigned int v7; // r12d
  HDC DC; // rbx
  CPropertyControlBase *v9; // r15
  HFONT v10; // rdx
  HGDIOBJ v11; // r13
  HFONT Font; // rax
  unsigned int v13; // edi
  int v14; // eax
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  WCHAR *v18; // rcx
  int v19; // ebx
  int v20; // ebx
  int v21; // ebx
  int v23; // [rsp+30h] [rbp-30h]
  LPCWSTR lpchText; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v25; // [rsp+40h] [rbp-20h] BYREF
  tagRECT rc; // [rsp+48h] [rbp-18h] BYREF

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
  v25 = 0;
  v9 = (CPropertyControlBase *)(a1 - 64);
  if ( (*(int (__fastcall **)(CPropertyControlBase *, unsigned int *))(*(_QWORD *)v9 + 256LL))(v9, &v25) >= 0 )
  {
    v11 = 0LL;
    if ( DC != a3 )
    {
      Font = CPropertyControlBase::GetFont(v9, v10);
      v11 = SelectObject(DC, Font);
    }
    v13 = 0;
    do
    {
      if ( v13 >= v25 )
        break;
      lpchText = 0LL;
      v14 = (*(__int64 (__fastcall **)(CPropertyControlBase *, _QWORD, LPCWSTR *))(*(_QWORD *)v9 + 248LL))(
              v9,
              v13,
              &lpchText);
      v23 = v14;
      if ( v14 >= 0 )
      {
        rc = 0LL;
        DrawTextW(DC, lpchText, -1, &rc, 0xE20u);
        v15 = *a5;
        if ( *a5 <= rc.right - rc.left )
          v15 = rc.right - rc.left;
        v16 = rc.bottom - rc.top;
        *a5 = v15;
        v17 = a5[1];
        if ( v17 <= v16 )
          v17 = v16;
        v18 = (WCHAR *)lpchText;
        a5[1] = v17;
        CoTaskMemFree(v18);
        v14 = v23;
      }
      ++v13;
    }
    while ( v14 >= 0 );
    if ( DC != a3 )
      SelectObject(DC, v11);
  }
  v19 = 2 * GetSystemMetrics(7);
  v20 = GetSystemMetrics(45) + v19;
  *a5 += v20 + GetSystemMetrics(2);
  v21 = 2 * GetSystemMetrics(8);
  a5[1] += v21 + GetSystemMetrics(46);
  return 0;
}
