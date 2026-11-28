/*
 * XREFs of ?_GetColumnAccessor@@YAJPEAUIRowset@@PEAUIAccessor@@IPEBQEBGPEA_K@Z @ 0x18058C4C4
 * Callers:
 *     ?_RowsetToObjectCollection@CLocalMetadataResultsTask@@AEAAJPEAUIRowset@@IPEBQEBGPEAUIObjectCollection@@@Z @ 0x18058CA8C (-_RowsetToObjectCollection@CLocalMetadataResultsTask@@AEAAJPEAUIRowset@@IPEBQEBGPEAUIObjectColle.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010A308 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _GetColumnAccessor(
        struct IRowset *a1,
        struct IAccessor *a2,
        __int64 a3,
        const unsigned __int16 *const *a4,
        char *a5)
{
  char *v6; // r13
  char *v7; // rbx
  void *v8; // rax
  void *v9; // rdi
  int v10; // esi
  __int64 v11; // rsi
  unsigned __int64 v12; // r14
  __int64 v13; // r15
  char v14; // dl
  __int64 v15; // rcx
  unsigned __int64 v17; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv[3]; // [rsp+48h] [rbp-18h] BYREF
  const unsigned __int16 *const *v20; // [rsp+B8h] [rbp+58h] BYREF

  v20 = a4;
  v6 = a5;
  *(_QWORD *)a5 = 0LL;
  v7 = (char *)operator new[](0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  pv[1] = v7;
  v8 = operator new[](8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  pv[2] = v8;
  if ( v7 && v8 )
  {
    v20 = 0LL;
    v10 = ((__int64 (__fastcall *)(struct IRowset *, GUID *, const unsigned __int16 *const **))a1->lpVtbl->QueryInterface)(
            a1,
            &GUID_0c733a11_2a1c_11ce_ade5_00aa0044773d,
            &v20);
    if ( v10 >= 0 )
    {
      v10 = (*((__int64 (__fastcall **)(const unsigned __int16 *const *, unsigned __int64 *, char **, LPVOID *))*v20 + 3))(
              v20,
              &v17,
              &a5,
              pv);
      if ( v10 >= 0 )
      {
        v11 = 0LL;
LABEL_6:
        if ( (unsigned int)v11 >= 2 )
        {
          v10 = ((__int64 (__fastcall *)(struct IAccessor *, __int64, __int64, char *, _QWORD, char *, void *))a2->lpVtbl->CreateAccessor)(
                  a2,
                  2LL,
                  2LL,
                  v7,
                  0LL,
                  v6,
                  v9);
        }
        else
        {
          v12 = 0LL;
          v13 = 0LL;
          while ( v12 < v17 )
          {
            if ( (unsigned int)_o__wcsicmp(*(_QWORD *)&a5[v13], (&off_18065C880)[v11]) )
            {
              v14 = 0;
            }
            else
            {
              v14 = 1;
              v15 = 88LL * (unsigned int)v11;
              *(_QWORD *)&v7[v15] = v12;
              *(_DWORD *)&v7[v15 + 56] = 1;
              *(_WORD *)&v7[v15 + 84] = 12;
              *(_QWORD *)&v7[v15 + 8] = 24 * v11;
            }
            ++v12;
            v13 += 80LL;
            if ( v14 )
            {
              v11 = (unsigned int)(v11 + 1);
              goto LABEL_6;
            }
          }
          v10 = -2147467259;
        }
        CoTaskMemFree(pv[0]);
        CoTaskMemFree(a5);
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v20);
  }
  else
  {
    v10 = -2147024882;
  }
  CZeroInitNew::operator delete(v9);
  CZeroInitNew::operator delete(v7);
  return (unsigned int)v10;
}
