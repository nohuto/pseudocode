/*
 * XREFs of ?_GetCurrentSite@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAAJPEAPEAG@Z @ 0x18009EE68
 * Callers:
 *     ?GetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z @ 0x18009EA70 (-GetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@.c)
 *     ?GetValueString@CDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@EEAAJPEAPEAUHSTRING__@@@Z @ 0x18009EB50 (-GetValueString@CDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@EEAAJPEAPEAUHSTRING__@.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180052AF8 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180057A88 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAXXZ @ 0x180069868 (-RemoveAll@-$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIUnknown@@@@V-$CSim.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006A79C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??1?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEAA@XZ @ 0x18009E58C (--1-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveC.c)
 *     ?GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z @ 0x18009FEF0 (-GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting::_GetCurrentSite(
        SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting *this,
        unsigned __int16 **a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  const WCHAR *v4; // rax
  int MultisiteData; // ebx
  const WCHAR *v6; // r8
  _QWORD v8[3]; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int16 **v9; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v10; // [rsp+40h] [rbp-20h]
  __int64 v11; // [rsp+48h] [rbp-18h]
  unsigned __int64 v12; // [rsp+50h] [rbp-10h]
  unsigned __int16 **v13; // [rsp+70h] [rbp+10h] BYREF
  unsigned __int64 v14; // [rsp+78h] [rbp+18h] BYREF

  *a2 = 0LL;
  (*(void (__fastcall **)(SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting *))(*(_QWORD *)this + 24LL))(this);
  v4 = 0LL;
  memset(v8, 0, sizeof(v8));
  if ( HIBYTE(word_180385CF4) )
  {
    MultisiteData = SystemSettings::DataModel::CDirectAccessListener::GetMultisiteData(
                      (SystemSettings::DataModel::CDirectAccessListener *)SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener,
                      &v14,
                      &v13);
    if ( MultisiteData < 0 )
      goto LABEL_8;
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((__int64)&v9);
    v9 = v13;
    v10 = v14;
    v12 = v14;
    MultisiteData = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)v8,
                      (char *)v13[qword_180385CF8],
                      0xFFFFFFFFFFFFFFFFuLL);
    CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::~CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>((__int64)&v9);
    if ( MultisiteData < 0 )
      goto LABEL_8;
    v4 = (const WCHAR *)v8[0];
  }
  v6 = &pszDefault;
  if ( v4 )
    v6 = v4;
  MultisiteData = _AllocString<CTCoAllocPolicy>(v3, v2, (__int64)v6);
LABEL_8:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v8);
  return (unsigned int)MultisiteData;
}
