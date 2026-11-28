/*
 * XREFs of ?_PopulateSiteList@CDirectAccessListener@DataModel@SystemSettings@@AEAAJQEAUIWbemServices@@@Z @ 0x1800A0D90
 * Callers:
 *     ?_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A0CF0 (-_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180057A88 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006A79C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$BinarySearchEx@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEBAJAEBVCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@AEBQEAGPEA_K@Z @ 0x18009F64C (--$BinarySearchEx@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@-$CTSimpleFixedAr.c)
 *     ??$_InsertAt@$$QEAPEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAG_K@Z @ 0x18009FA0C (--$_InsertAt@$$QEAPEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayUs.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CDirectAccessListener::_PopulateSiteList(
        SystemSettings::DataModel::CDirectAccessListener *this,
        struct IWbemServices *const a2)
{
  HRESULT (__stdcall *ExecQuery)(IWbemServices *, const BSTR, const BSTR, int, IWbemContext *, IEnumWbemClassObject **); // rbx
  int inserted; // esi
  const WCHAR *lpString2; // r15
  __int64 v7; // rbx
  unsigned int (__fastcall *v8)(__int64, __int64, __int64, __int64 *, char *); // rdi
  __int64 v9; // rdx
  const WCHAR *v10; // rdi
  unsigned __int64 j; // rbx
  PCNZWCH v13; // [rsp+40h] [rbp-39h] BYREF
  unsigned __int64 v14; // [rsp+48h] [rbp-31h] BYREF
  const WCHAR *v15; // [rsp+50h] [rbp-29h] BYREF
  __int64 v16; // [rsp+58h] [rbp-21h]
  __int64 v17; // [rsp+60h] [rbp-19h]
  VARIANTARG v18; // [rsp+68h] [rbp-11h] BYREF
  VARIANTARG pvarg; // [rsp+80h] [rbp+7h] BYREF
  char v20; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 i; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v22; // [rsp+F8h] [rbp+7Fh] BYREF

  v22 = 0LL;
  ExecQuery = a2->lpVtbl->ExecQuery;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  inserted = ((__int64 (__fastcall *)(struct IWbemServices *const, const wchar_t *, const wchar_t *, __int64, _QWORD, __int64 *))ExecQuery)(
               a2,
               L"WQL",
               L"SELECT * FROM MSFT_DASiteTableEntry",
               32LL,
               0LL,
               &v22);
  if ( inserted >= 0 )
  {
    lpString2 = 0LL;
    for ( i = 0LL; ; Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&i) )
    {
      v7 = v22;
      v8 = *(unsigned int (__fastcall **)(__int64, __int64, __int64, __int64 *, char *))(*(_QWORD *)v22 + 32LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&i);
      if ( v8(v7, 0xFFFFFFFFLL, 1LL, &i, &v20) )
        break;
      VariantInit(&pvarg);
      inserted = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD, VARIANTARG *, _QWORD, _QWORD))(*(_QWORD *)i + 32LL))(
                   i,
                   L"EntryPointName",
                   0LL,
                   &pvarg,
                   0LL,
                   0LL);
      if ( inserted >= 0 )
      {
        v15 = 0LL;
        v16 = 0LL;
        v17 = 0LL;
        inserted = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (__int64)&v15,
                     pvarg.pcVal,
                     0xFFFFFFFFFFFFFFFFuLL);
        if ( inserted >= 0 )
        {
          VariantInit(&v18);
          inserted = (*(__int64 (__fastcall **)(__int64, const WCHAR *, _QWORD, VARIANTARG *, _QWORD, _QWORD))(*(_QWORD *)i + 32LL))(
                       i,
                       L"State",
                       0LL,
                       &v18,
                       0LL,
                       0LL);
          if ( inserted >= 0 )
          {
            v10 = v15;
            v13 = v15;
            CTSimpleFixedArray<unsigned short *,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::BinarySearchEx<CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>(
              (_QWORD *)this + 28,
              v9,
              &v13,
              &v14);
            inserted = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
                         (_QWORD *)this + 28,
                         &v13,
                         v14);
            if ( inserted >= 0 )
            {
              if ( v18.lVal > 0 )
              {
                lpString2 = v10;
                if ( v18.lVal == 1 )
                  *((_BYTE *)this + 212) = 1;
              }
              v15 = 0LL;
              v17 = 0LL;
              v16 = 0LL;
            }
            VariantClear(&v18);
          }
        }
        VariantClear(&pvarg);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
      }
    }
    if ( inserted >= 0 )
    {
      *((_QWORD *)this + 27) = 0LL;
      for ( j = 0LL; j < *((_QWORD *)this + 29); ++j )
      {
        if ( CompareStringW(0x400u, 1u, *(PCNZWCH *)(*((_QWORD *)this + 28) + 8 * j), -1, lpString2, -1) == 2 )
        {
          *((_QWORD *)this + 27) = j;
          *((_BYTE *)this + 213) = 1;
          break;
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&i);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  return (unsigned int)inserted;
}
