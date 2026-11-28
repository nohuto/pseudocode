/*
 * XREFs of ?AddLocations@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0@Z @ 0x1806B273C
 * Callers:
 *     ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z @ 0x180049550 (-InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x180193510 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1802466FC (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?Add@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAJ$$QEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEA_K@Z @ 0x180524720 (-Add@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1806B4D80 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wi.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::AddLocations(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v6; // eax
  __int64 v7; // r8
  unsigned int v8; // esi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v12; // rdx
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r8
  __int64 v19; // r8
  __int64 v20; // r8
  __int64 v21; // [rsp+30h] [rbp-40h] BYREF
  __int64 v22; // [rsp+38h] [rbp-38h]
  __int64 v23; // [rsp+40h] [rbp-30h]
  __int64 v24[3]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  if ( CompareStringOrdinal(a2, -1, L"systemRoot", -1, 1) == 2 )
  {
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    memset(v24, 0, sizeof(v24));
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
           (__int64)&v21,
           L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}");
    v8 = v6;
    if ( v6 < 0 )
    {
      v9 = 341LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v6);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)v24);
LABEL_11:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v21);
      return v8;
    }
    v6 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::Add(
           (_QWORD *)this + 26,
           &v21,
           v7);
    v8 = v6;
    if ( v6 < 0 )
    {
      v9 = 342LL;
      goto LABEL_10;
    }
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
           (__int64)v24,
           L"::{F874310E-B6B7-47DC-BC84-B9E6B38F5903}");
    v8 = v6;
    if ( v6 < 0 )
    {
      v9 = 343LL;
      goto LABEL_10;
    }
    v6 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::Add(
           (_QWORD *)this + 26,
           v24,
           v10);
    v8 = v6;
    if ( v6 < 0 )
    {
      v9 = 344LL;
      goto LABEL_10;
    }
    *((_BYTE *)this + 241) = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)v24);
    goto LABEL_46;
  }
  if ( CompareStringOrdinal(a2, -1, L"syncRoot", -1, 1) != 2 )
  {
    LOBYTE(v12) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::GetImpl'::`2'::impl,
      v12);
    if ( CompareStringOrdinal(a2, -1, L"documents", -1, 1) == 2 )
    {
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)&v21,
              L"::{FDD39AD0-238F-46AF-ADB4-6C85480369C7}");
      v8 = v14;
      if ( v14 < 0 )
      {
        v16 = 361LL;
        goto LABEL_44;
      }
      v14 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::Add(
              (_QWORD *)this + 26,
              &v21,
              v17);
      v8 = v14;
      if ( v14 < 0 )
      {
        v16 = 362LL;
        goto LABEL_44;
      }
      *((_BYTE *)this + 241) = 1;
    }
    else if ( CompareStringOrdinal(a2, -1, L"pictures", -1, 1) == 2 )
    {
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)&v21,
              L"::{33E28130-4E1E-4676-835A-98395C3BC3BB}");
      v8 = v14;
      if ( v14 < 0 )
      {
        v16 = 368LL;
        goto LABEL_44;
      }
      v14 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::Add(
              (_QWORD *)this + 26,
              &v21,
              v18);
      v8 = v14;
      if ( v14 < 0 )
      {
        v16 = 369LL;
        goto LABEL_44;
      }
      *((_BYTE *)this + 241) = 1;
    }
    else if ( CompareStringOrdinal(a2, -1, L"desktop", -1, 1) == 2 )
    {
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)&v21,
              L"::{B4BFCC3A-DB2C-424C-B029-7FE99A87C641}");
      v8 = v14;
      if ( v14 < 0 )
      {
        v16 = 375LL;
        goto LABEL_44;
      }
      v14 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::Add(
              (_QWORD *)this + 26,
              &v21,
              v19);
      v8 = v14;
      if ( v14 < 0 )
      {
        v16 = 376LL;
        goto LABEL_44;
      }
      *((_BYTE *)this + 241) = 1;
    }
    else
    {
      if ( CompareStringOrdinal(a2, -1, L"desktopSubFolder", -1, 1) != 2 )
      {
        v13 = 389LL;
        goto LABEL_48;
      }
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)&v21,
              L"::{B4BFCC3A-DB2C-424C-B029-7FE99A87C641}");
      v8 = v14;
      if ( v14 < 0 )
      {
        v16 = 382LL;
        goto LABEL_44;
      }
      v14 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::Add(
              (_QWORD *)this + 26,
              &v21,
              v20);
      v8 = v14;
      if ( v14 < 0 )
      {
        v16 = 383LL;
        goto LABEL_44;
      }
      *((_WORD *)this + 120) = 257;
    }
    goto LABEL_46;
  }
  if ( a3 )
  {
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
            (__int64)&v21,
            a3);
    v8 = v14;
    if ( v14 < 0 )
    {
      v16 = 353LL;
LABEL_44:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v14);
      goto LABEL_11;
    }
    v14 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::Add(
            (_QWORD *)this + 26,
            &v21,
            v15);
    v8 = v14;
    if ( v14 < 0 )
    {
      v16 = 354LL;
      goto LABEL_44;
    }
LABEL_46:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v21);
    return 0LL;
  }
  v13 = 351LL;
LABEL_48:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (int)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)0x80070057LL);
  return 2147942487LL;
}
