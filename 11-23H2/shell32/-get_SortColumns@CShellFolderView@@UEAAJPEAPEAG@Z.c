/*
 * XREFs of ?get_SortColumns@CShellFolderView@@UEAAJPEAPEAG@Z @ 0x18065B2E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180087D44 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DBEB4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x1802566DC (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?_CheckState@CShellFolderView@@AEAAJXZ @ 0x18065A970 (-_CheckState@CShellFolderView@@AEAAJXZ.c)
 */

__int64 __fastcall CShellFolderView::get_SortColumns(CShellFolderView *this, unsigned __int16 **a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  char v6; // r14
  WCHAR *v7; // r12
  __int64 v8; // rcx
  unsigned __int64 v9; // rdi
  unsigned __int16 *v10; // r14
  unsigned __int64 v11; // rdx
  WCHAR *v12; // rcx
  signed __int64 v13; // r8
  WCHAR v14; // ax
  WCHAR *v15; // rax
  int v16; // r15d
  LPCWSTR v17; // rdi
  LPVOID v18; // rsi
  int v19; // edi
  int v20; // eax
  __int64 v21; // rbx
  __int64 v22; // rcx
  const unsigned __int16 *v23; // r8
  HLOCAL hMem; // [rsp+20h] [rbp-40h] BYREF
  LPCWSTR lpString; // [rsp+28h] [rbp-38h] BYREF
  __int64 v26; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  int v29; // [rsp+48h] [rbp-18h] BYREF

  if ( !a2 )
    return 2147500035LL;
  *a2 = 0LL;
  v5 = CShellFolderView::_CheckState(this);
  if ( v5 >= 0 )
  {
    v5 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v4 + 120))(
           *(_QWORD *)(v4 + 120),
           &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
           &v26);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v26 + 208LL))(v26, &v29);
      if ( v5 >= 0 )
      {
        hMem = 0LL;
        if ( is_mul_ok(v29, 0x18uLL) )
        {
          v6 = (((unsigned __int64)v29 * (unsigned __int128)0x18uLL) >> 64) + 64;
          v5 = CTLocalAllocPolicy::Alloc((void *)v29, v6, 24LL * v29, &hMem);
          if ( v5 >= 0 )
          {
            v7 = (WCHAR *)hMem;
            v5 = (*(__int64 (__fastcall **)(__int64, HLOCAL, _QWORD))(*(_QWORD *)v26 + 224LL))(
                   v26,
                   hMem,
                   (unsigned int)v29);
            if ( v5 >= 0 )
            {
              v9 = 260 * v29;
              LODWORD(hMem) = 260 * v29;
              v5 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v8, v6, v9, &lpString);
              if ( v5 >= 0 )
              {
                v10 = (unsigned __int16 *)lpString;
                if ( v9 )
                {
                  if ( v9 <= 0x7FFFFFFF )
                  {
                    v11 = 2147483646 - v9;
                    v12 = (WCHAR *)lpString;
                    v13 = (char *)L"prop:" - (char *)lpString;
                    do
                    {
                      if ( !(v11 + v9) )
                        break;
                      v14 = *(WCHAR *)((char *)v12 + v13);
                      if ( !v14 )
                        break;
                      *v12++ = v14;
                      --v9;
                    }
                    while ( v9 );
                    v15 = v12 - 1;
                    if ( v9 )
                      v15 = v12;
                    *v15 = 0;
                  }
                  else
                  {
                    *lpString = 0;
                  }
                }
                v16 = 0;
                if ( v29 <= 0 )
                {
LABEL_31:
                  v5 = SHSysAllocString(v10, a2);
                }
                else
                {
                  v17 = v7 + 10;
                  lpString = v7 + 10;
                  while ( v5 >= 0 )
                  {
                    v5 = PSGetPropertyDescription(
                           (const PROPERTYKEY *const)&v7[12 * v16],
                           &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                           &ppv);
                    if ( v5 >= 0 )
                    {
                      v5 = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppv + 32LL))(ppv, &pv);
                      if ( v5 >= 0 )
                      {
                        v18 = pv;
                        v19 = *(_DWORD *)v17;
                        v20 = lstrlenW(v10);
                        v21 = (int)hMem - v20;
                        v22 = lstrlenW(v10);
                        v23 = L"-%s;";
                        if ( v19 != -1 )
                          v23 = L"%s;";
                        v5 = StringCchPrintfW(&v10[v22], v21, v23, v18);
                        CoTaskMemFree(pv);
                        v17 = lpString;
                      }
                      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
                    }
                    v17 += 12;
                    ++v16;
                    lpString = v17;
                    if ( v16 >= v29 )
                    {
                      if ( v5 < 0 )
                        break;
                      goto LABEL_31;
                    }
                  }
                }
                LocalFree(v10);
              }
            }
            LocalFree(v7);
          }
        }
        else
        {
          v5 = -2147024362;
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    }
  }
  return (unsigned int)v5;
}
