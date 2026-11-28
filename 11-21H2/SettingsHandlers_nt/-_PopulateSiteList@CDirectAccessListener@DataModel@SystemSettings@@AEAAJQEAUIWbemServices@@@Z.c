/*
 * XREFs of ?_PopulateSiteList@CDirectAccessListener@DataModel@SystemSettings@@AEAAJQEAUIWbemServices@@@Z @ 0x1800A2DC8
 * Callers:
 *     ?_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A2D04 (-_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006A350 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Find@?$CSimpleStringArrayBase@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEBAJPEBGPEA_K_K@Z @ 0x1800A0D5C (-Find@-$CSimpleStringArrayBase@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEB.c)
 *     ?AddSorted@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAGPEA_K@Z @ 0x1800A1F38 (-AddSorted@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayUserDefaultLoc.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::CDirectAccessListener::_PopulateSiteList(
        SystemSettings::DataModel::CDirectAccessListener *this,
        struct IWbemServices *const a2)
{
  int v3; // edi
  const WCHAR *v4; // r14
  __int64 v5; // rcx
  __int64 v6; // rbx
  unsigned int (__fastcall *v7)(__int64, __int64, __int64, __int64 *, char *); // r15
  WCHAR *v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rcx
  PCNZWCH v12; // [rsp+40h] [rbp-39h] BYREF
  unsigned __int64 v13; // [rsp+48h] [rbp-31h] BYREF
  LPVOID pv[3]; // [rsp+50h] [rbp-29h] BYREF
  VARIANTARG v15; // [rsp+68h] [rbp-11h] BYREF
  VARIANTARG pvarg; // [rsp+80h] [rbp+7h] BYREF
  char v17; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 v18; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v19; // [rsp+F8h] [rbp+7Fh] BYREF

  v19 = 0LL;
  v3 = ((__int64 (__fastcall *)(struct IWbemServices *const, const wchar_t *, const wchar_t *, __int64, _QWORD, __int64 *))a2->lpVtbl->ExecQuery)(
         a2,
         L"WQL",
         L"SELECT * FROM MSFT_DASiteTableEntry",
         32LL,
         0LL,
         &v19);
  if ( v3 >= 0 )
  {
    v4 = 0LL;
    v5 = 0LL;
    v18 = 0LL;
    while ( 1 )
    {
      v6 = v19;
      v7 = *(unsigned int (__fastcall **)(__int64, __int64, __int64, __int64 *, char *))(*(_QWORD *)v19 + 32LL);
      if ( v5 )
      {
        v18 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      if ( v7(v6, 0xFFFFFFFFLL, 1LL, &v18, &v17) )
        break;
      VariantInit(&pvarg);
      v3 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD, VARIANTARG *, _QWORD, _QWORD))(*(_QWORD *)v18 + 32LL))(
             v18,
             L"EntryPointName",
             0LL,
             &pvarg,
             0LL,
             0LL);
      if ( v3 >= 0 )
      {
        memset(pv, 0, sizeof(pv));
        v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               pv,
               pvarg.llVal,
               0xFFFFFFFFFFFFFFFFuLL);
        if ( v3 < 0
          || (VariantInit(&v15),
              v3 = (*(__int64 (__fastcall **)(__int64, const WCHAR *, _QWORD, VARIANTARG *, _QWORD, _QWORD))(*(_QWORD *)v18 + 32LL))(
                     v18,
                     L"State",
                     0LL,
                     &v15,
                     0LL,
                     0LL),
              v3 < 0) )
        {
          v8 = (WCHAR *)pv[0];
        }
        else
        {
          v8 = (WCHAR *)pv[0];
          v12 = (PCNZWCH)pv[0];
          v3 = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::AddSorted(
                 (__int64 *)this + 28,
                 &v12,
                 &v13);
          if ( v3 >= 0 )
          {
            if ( v15.lVal > 0 )
            {
              v4 = v8;
              if ( v15.lVal == 1 )
                *((_BYTE *)this + 212) = 1;
            }
            v8 = 0LL;
          }
          VariantClear(&v15);
        }
        VariantClear(&pvarg);
        if ( v8 )
          CoTaskMemFree(v8);
      }
      v5 = v18;
      if ( v18 )
      {
        v18 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        v5 = v18;
      }
    }
    if ( v3 >= 0
      && (int)CSimpleStringArrayBase<CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::Find(
                (_QWORD *)this + 28,
                v4,
                (_QWORD *)this + 27) >= 0 )
    {
      *((_BYTE *)this + 213) = 1;
    }
    v9 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  v10 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v3;
}
