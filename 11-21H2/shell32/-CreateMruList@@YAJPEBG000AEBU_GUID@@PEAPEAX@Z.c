/*
 * XREFs of ?CreateMruList@@YAJPEBG000AEBU_GUID@@PEAPEAX@Z @ 0x180585D08
 * Callers:
 *     ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AEAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x18058B418 (-_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV-$CAutoArrayMemPtr@VCSearchHistorySt.c)
 *     ?InternalResumeRT@CSearchHistoryStoreEntryTask@@UEAAJXZ @ 0x18058BB80 (-InternalResumeRT@CSearchHistoryStoreEntryTask@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateHistoryKeyForExplorer@@YAJPEBG0KPEAPEAUHKEY__@@@Z @ 0x180585C44 (-CreateHistoryKeyForExplorer@@YAJPEBG0KPEAPEAUHKEY__@@@Z.c)
 *     ?CreateHistoryKeyForPackageIfEnabled@@YAJPEBG00KPEAPEAUHKEY__@@@Z @ 0x180589F1C (-CreateHistoryKeyForPackageIfEnabled@@YAJPEBG00KPEAPEAUHKEY__@@@Z.c)
 *     ?CreateInstance@CSearchStringComparer@@SAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18058A344 (-CreateInstance@CSearchStringComparer@@SAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CreateMruList(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        HKEY hKey,
        void **a6)
{
  int v10; // ebx
  signed int v11; // eax
  const struct _GUID *v12; // rdx
  HKEY v13; // rcx
  __int64 v15; // [rsp+40h] [rbp-10h] BYREF
  void *v16; // [rsp+48h] [rbp-8h] BYREF

  v15 = 0LL;
  v10 = CMruLongList_CreateInstance(0LL, &GUID_714629e5_da8f_49cd_ad14_605b09744c4a, &v15);
  if ( v10 >= 0 )
  {
    hKey = 0LL;
    if ( a2 )
      v11 = CreateHistoryKeyForPackageIfEnabled(a2, a3, a4, 0x2001Fu, &hKey);
    else
      v11 = CreateHistoryKeyForExplorer(a3, a4, 131103LL, &hKey);
    v10 = v11;
    if ( v11 >= 0 )
    {
      v16 = 0LL;
      v10 = CSearchStringComparer::CreateInstance(a1, v12, &v16);
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, HKEY, _QWORD, void *))(*(_QWORD *)v15 + 80LL))(
                v15,
                200LL,
                0LL,
                hKey,
                0LL,
                v16);
        if ( v10 >= 0 )
          v10 = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v15)(
                  v15,
                  &GUID_d2c22919_91f5_4284_8807_58a2d64e561c,
                  a6);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v16);
    }
    v13 = hKey;
    hKey = 0LL;
    if ( v13 )
      RegCloseKey(v13);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v15);
  return (unsigned int)v10;
}
