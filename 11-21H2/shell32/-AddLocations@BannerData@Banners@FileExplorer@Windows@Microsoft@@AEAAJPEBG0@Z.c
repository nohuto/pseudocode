/*
 * XREFs of ?AddLocations@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0@Z @ 0x180600328
 * Callers:
 *     ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z @ 0x180011BE4 (-InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18007230C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAJ_K0@Z @ 0x18049B6A8 (-_EnsureCapacity@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1806025C8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wi.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::AddLocations(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v6; // eax
  unsigned int v7; // r14d
  __int64 v8; // rdx
  __int64 v9; // rdx
  _QWORD *v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rdx
  _QWORD *v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rdx
  int v19; // eax
  unsigned int v20; // esi
  __int64 v21; // rdx
  _QWORD *v22; // rdi
  __int64 v23; // rdx
  _QWORD *v24; // rdx
  __int64 v25; // rax
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rdx
  _QWORD *v29; // rdx
  __int64 v30; // rax
  __int64 v31; // rdx
  _QWORD *v32; // rdx
  __int64 v33; // rax
  __int64 v34; // rdx
  _QWORD *v35; // rdx
  __int64 v36; // rax
  __int64 v37; // rdx
  _QWORD *v38; // rdx
  __int64 v39; // rax
  __int64 v40; // [rsp+30h] [rbp-40h] BYREF
  __int64 v41; // [rsp+38h] [rbp-38h]
  __int64 v42; // [rsp+40h] [rbp-30h]
  __int64 v43; // [rsp+48h] [rbp-28h] BYREF
  __int64 v44; // [rsp+50h] [rbp-20h]
  __int64 v45; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  if ( CompareStringOrdinal(a2, -1, L"systemRoot", -1, 1) == 2 )
  {
    v40 = 0LL;
    v41 = 0LL;
    v42 = 0LL;
    v43 = 0LL;
    v44 = 0LL;
    v45 = 0LL;
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&v40,
           L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}",
           0xFFFFFFFFFFFFFFFFuLL);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 312LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v6);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v43);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
      return v7;
    }
    v9 = *((_QWORD *)this + 26);
    if ( v9 == *((_QWORD *)this + 28) )
    {
      v6 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
             (__int64)this + 200,
             v9 + 1);
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 313LL;
        goto LABEL_14;
      }
    }
    v10 = (_QWORD *)(*((_QWORD *)this + 25) + 24 * (*((_QWORD *)this + 26))++);
    if ( v10 )
    {
      v10[1] = v41;
      v10[2] = v42;
      v11 = v40;
      v40 = 0LL;
      v42 = 0LL;
      v41 = 0LL;
      *v10 = v11;
    }
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&v43,
           L"::{679f85cb-0220-4080-b29b-5540cc05aab6}",
           0xFFFFFFFFFFFFFFFFuLL);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 314LL;
      goto LABEL_14;
    }
    v12 = *((_QWORD *)this + 26);
    if ( v12 == *((_QWORD *)this + 28) )
    {
      v6 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
             (__int64)this + 200,
             v12 + 1);
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 315LL;
        goto LABEL_14;
      }
    }
    v14 = (_QWORD *)(*((_QWORD *)this + 25) + 24 * (*((_QWORD *)this + 26))++);
    if ( v14 )
    {
      v14[1] = v44;
      v14[2] = v45;
      v15 = v43;
      v43 = 0LL;
      v45 = 0LL;
      v44 = 0LL;
      *v14 = v15;
    }
    *((_BYTE *)this + 233) = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v43);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
    return 0LL;
  }
  if ( CompareStringOrdinal(a2, -1, L"syncRoot", -1, 1) != 2 )
  {
    LOBYTE(v17) = 3;
    LOBYTE(v16) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::GetImpl'::`2'::impl,
      v16,
      v17);
    if ( CompareStringOrdinal(a2, -1, L"documents", -1, 1) == 2 )
    {
      v40 = 0LL;
      v41 = 0LL;
      v42 = 0LL;
      v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v40,
              L"::{FDD39AD0-238F-46AF-ADB4-6C85480369C7}",
              0xFFFFFFFFFFFFFFFFuLL);
      v7 = v26;
      if ( v26 < 0 )
      {
        v27 = 331LL;
        goto LABEL_64;
      }
      v28 = *((_QWORD *)this + 26);
      if ( v28 == *((_QWORD *)this + 28) )
      {
        v26 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                (__int64)this + 200,
                v28 + 1);
        v7 = v26;
        if ( v26 < 0 )
        {
          v27 = 332LL;
          goto LABEL_64;
        }
      }
      v29 = (_QWORD *)(*((_QWORD *)this + 25) + 24 * (*((_QWORD *)this + 26))++);
      if ( v29 )
      {
        v29[1] = v41;
        v29[2] = v42;
        v30 = v40;
        v40 = 0LL;
        v42 = 0LL;
        v41 = 0LL;
        *v29 = v30;
      }
    }
    else if ( CompareStringOrdinal(a2, -1, L"pictures", -1, 1) == 2 )
    {
      v40 = 0LL;
      v41 = 0LL;
      v42 = 0LL;
      v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v40,
              L"::{33E28130-4E1E-4676-835A-98395C3BC3BB}",
              0xFFFFFFFFFFFFFFFFuLL);
      v7 = v26;
      if ( v26 < 0 )
      {
        v27 = 338LL;
        goto LABEL_64;
      }
      v31 = *((_QWORD *)this + 26);
      if ( v31 == *((_QWORD *)this + 28) )
      {
        v26 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                (__int64)this + 200,
                v31 + 1);
        v7 = v26;
        if ( v26 < 0 )
        {
          v27 = 339LL;
          goto LABEL_64;
        }
      }
      v32 = (_QWORD *)(*((_QWORD *)this + 25) + 24 * (*((_QWORD *)this + 26))++);
      if ( v32 )
      {
        v32[1] = v41;
        v32[2] = v42;
        v33 = v40;
        v40 = 0LL;
        v42 = 0LL;
        v41 = 0LL;
        *v32 = v33;
      }
    }
    else
    {
      if ( CompareStringOrdinal(a2, -1, L"desktop", -1, 1) != 2 )
      {
        if ( CompareStringOrdinal(a2, -1, L"desktopSubFolder", -1, 1) != 2 )
        {
          v18 = 359LL;
          goto LABEL_70;
        }
        v40 = 0LL;
        v41 = 0LL;
        v42 = 0LL;
        v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)&v40,
                L"::{B4BFCC3A-DB2C-424C-B029-7FE99A87C641}",
                0xFFFFFFFFFFFFFFFFuLL);
        v7 = v26;
        if ( v26 >= 0 )
        {
          v37 = *((_QWORD *)this + 26);
          if ( v37 != *((_QWORD *)this + 28)
            || (v26 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                        (__int64)this + 200,
                        v37 + 1),
                v7 = v26,
                v26 >= 0) )
          {
            v38 = (_QWORD *)(*((_QWORD *)this + 25) + 24 * (*((_QWORD *)this + 26))++);
            if ( v38 )
            {
              v38[1] = v41;
              v38[2] = v42;
              v39 = v40;
              v40 = 0LL;
              v42 = 0LL;
              v41 = 0LL;
              *v38 = v39;
            }
            *((_WORD *)this + 116) = 257;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
            return 0LL;
          }
          v27 = 353LL;
        }
        else
        {
          v27 = 352LL;
        }
LABEL_64:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v27,
          (int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v26);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
        return v7;
      }
      v40 = 0LL;
      v41 = 0LL;
      v42 = 0LL;
      v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v40,
              L"::{B4BFCC3A-DB2C-424C-B029-7FE99A87C641}",
              0xFFFFFFFFFFFFFFFFuLL);
      v7 = v26;
      if ( v26 < 0 )
      {
        v27 = 345LL;
        goto LABEL_64;
      }
      v34 = *((_QWORD *)this + 26);
      if ( v34 == *((_QWORD *)this + 28) )
      {
        v26 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                (__int64)this + 200,
                v34 + 1);
        v7 = v26;
        if ( v26 < 0 )
        {
          v27 = 346LL;
          goto LABEL_64;
        }
      }
      v35 = (_QWORD *)(*((_QWORD *)this + 25) + 24 * (*((_QWORD *)this + 26))++);
      if ( v35 )
      {
        v35[1] = v41;
        v35[2] = v42;
        v36 = v40;
        v40 = 0LL;
        v42 = 0LL;
        v41 = 0LL;
        *v35 = v36;
      }
    }
    *((_BYTE *)this + 233) = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
    return 0LL;
  }
  if ( a3 )
  {
    v40 = 0LL;
    v41 = 0LL;
    v42 = 0LL;
    v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&v40,
            a3,
            0xFFFFFFFFFFFFFFFFuLL);
    v20 = v19;
    if ( v19 < 0 )
    {
      v21 = 323LL;
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v19);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
      return v20;
    }
    v22 = (_QWORD *)((char *)this + 200);
    v23 = v22[1];
    if ( v23 == v22[3] )
    {
      v19 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
              (__int64)v22,
              v23 + 1);
      v20 = v19;
      if ( v19 < 0 )
      {
        v21 = 324LL;
        goto LABEL_27;
      }
    }
    v24 = (_QWORD *)(*v22 + 24 * v22[1]++);
    if ( v24 )
    {
      v24[1] = v41;
      v24[2] = v42;
      v25 = v40;
      v40 = 0LL;
      v42 = 0LL;
      v41 = 0LL;
      *v24 = v25;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
    return 0LL;
  }
  v18 = 321LL;
LABEL_70:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v18,
    (int)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)0x80070057LL);
  return 2147942487LL;
}
