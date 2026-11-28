/*
 * XREFs of ?EnumerateRegisteredProtocolProgIds@@YAJPEAUHKEY__@@PEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1802E87E8
 * Callers:
 *     EnumerateCapableProtocolProgIds @ 0x1802EE96C (EnumerateCapableProtocolProgIds.c)
 * Callees:
 *     SHRegGetStringValueMergeWow64 @ 0x180019AAC (SHRegGetStringValueMergeWow64.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180026B28 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_QueryAppIsHidden@@YAJPEAUHKEY__@@PEBGPEAH@Z @ 0x1802EE37C (-_QueryAppIsHidden@@YAJPEAUHKEY__@@PEBGPEAH@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall EnumerateRegisteredProtocolProgIds(
        HKEY a1,
        const unsigned __int16 *a2,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a3)
{
  int v6; // eax
  unsigned int v7; // r14d
  __int64 v8; // rbx
  int (__fastcall *v9)(__int64, __int64 *); // rdi
  __int64 v10; // rbx
  unsigned int (__fastcall *v11)(__int64, __int64, __int64 *, _QWORD, __int64 *); // rdi
  __int64 v12; // rbx
  int (__fastcall *v13)(__int64, _QWORD, __int64, unsigned __int16 **); // rdi
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  LPVOID *v19; // rdx
  __int64 *bIgnoreCase; // [rsp+20h] [rbp-E0h]
  int v22; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v26; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+58h] [rbp-A8h]
  __int64 v28; // [rsp+60h] [rbp-A0h]
  __int64 v29; // [rsp+68h] [rbp-98h] BYREF
  __int64 v30; // [rsp+70h] [rbp-90h]
  __int64 v31; // [rsp+78h] [rbp-88h]
  WCHAR String2[40]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v33[264]; // [rsp+D0h] [rbp-30h] BYREF

  v24 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v24);
  bIgnoreCase = &v24;
  v6 = QuerySourceCreateFromKey(
         a1,
         L"Software\\RegisteredApplications",
         0LL,
         &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac);
  v7 = v6;
  if ( v6 == -2147024894 )
  {
    v7 = 0;
  }
  else if ( v6 >= 0 )
  {
    v25 = 0LL;
    v8 = v24;
    v9 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v24 + 24LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
    if ( v9(v8, &v25) >= 0 )
    {
      v29 = 0LL;
      v30 = 0LL;
      v31 = 0LL;
      while ( 1 )
      {
        v10 = v25;
        v11 = *(unsigned int (__fastcall **)(__int64, __int64, __int64 *, _QWORD, __int64 *))(*(_QWORD *)v25 + 24LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
        v30 = -1LL;
        v31 = -1LL;
        if ( v11(v10, 1LL, &v29, 0LL, bIgnoreCase) )
          break;
        v26 = 0LL;
        v27 = 0LL;
        v28 = 0LL;
        v12 = v24;
        v13 = *(int (__fastcall **)(__int64, _QWORD, __int64, unsigned __int16 **))(*(_QWORD *)v24 + 32LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
        v27 = -1LL;
        v28 = -1LL;
        if ( v13(v12, 0LL, v29, &v26) >= 0
          && (int)StringCchPrintfW(v33, 260LL, L"%s\\UrlAssociations", v26) >= 0
          && (int)SHRegGetStringValueMergeWow64(a1, v33, a2, String2, 0x27u) >= 0 )
        {
          v14 = 0LL;
          if ( *((_QWORD *)a3 + 1) )
          {
            while ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)a3 + 8 * v14), -1, String2, -1, 1) != 2 )
            {
              if ( (unsigned __int64)++v14 >= *((_QWORD *)a3 + 1) )
                goto LABEL_13;
            }
          }
          else
          {
LABEL_13:
            if ( _QueryAppIsHidden(a1, v26, &v22) >= 0 && !v22 )
            {
              v17 = -1LL;
              do
                ++v17;
              while ( String2[v17] );
              if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v16, v15, String2, v17, (__int64)bIgnoreCase, (char **)&pv) >= 0 )
              {
                v18 = *((_QWORD *)a3 + 1);
                if ( v18 == *((_QWORD *)a3 + 3)
                  && (int)CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                            (__int64)a3,
                            v18 + 1) < 0 )
                {
                  CoTaskMemFree(pv);
                }
                else
                {
                  v19 = (LPVOID *)(*(_QWORD *)a3 + 8 * (*((_QWORD *)a3 + 1))++);
                  if ( v19 )
                    *v19 = pv;
                }
              }
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v24);
  return v7;
}
