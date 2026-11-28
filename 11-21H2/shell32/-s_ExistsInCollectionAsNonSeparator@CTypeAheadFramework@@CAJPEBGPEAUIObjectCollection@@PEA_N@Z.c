/*
 * XREFs of ?s_ExistsInCollectionAsNonSeparator@CTypeAheadFramework@@CAJPEBGPEAUIObjectCollection@@PEA_N@Z @ 0x180589834
 * Callers:
 *     ?s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@IIPEAI2@Z @ 0x18058964C (-s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV-$CCoSimpleArr.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CTypeAheadFramework::s_ExistsInCollectionAsNonSeparator(
        const unsigned __int16 *a1,
        struct IObjectCollection *a2,
        bool *a3)
{
  int v6; // ebx
  unsigned int i; // esi
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, LPVOID *); // rdi
  LPVOID pv[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v12; // [rsp+88h] [rbp+48h] BYREF
  int v13; // [rsp+90h] [rbp+50h] BYREF
  __int64 v14; // [rsp+98h] [rbp+58h] BYREF

  *a3 = 0;
  v6 = ((__int64 (__fastcall *)(struct IObjectCollection *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v12);
  if ( v6 >= 0 )
  {
    for ( i = 0; i < v12; ++i )
    {
      if ( *a3 )
        break;
      v14 = 0LL;
      v6 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))a2->lpVtbl->GetAt)(
             a2,
             i,
             &GUID_c05d5522_2fb0_46e4_b3a3_11be003a70dc,
             &v14);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 64LL))(v14, &v13);
        if ( v6 >= 0 && !v13 )
        {
          pv[0] = 0LL;
          v8 = v14;
          v9 = *(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v14 + 24LL);
          CoTaskMemFree(0LL);
          v6 = v9(v8, pv);
          if ( v6 >= 0 && !(unsigned int)_o__wcsicmp(a1, pv[0]) )
            *a3 = 1;
          CoTaskMemFree(pv[0]);
        }
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v14);
    }
  }
  return (unsigned int)v6;
}
