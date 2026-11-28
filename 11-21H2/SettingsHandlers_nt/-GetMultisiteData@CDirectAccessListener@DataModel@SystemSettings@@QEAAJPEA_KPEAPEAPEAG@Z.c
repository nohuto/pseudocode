/*
 * XREFs of ?GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z @ 0x1800A2318
 * Callers:
 *     ?GetPossibleValues@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z @ 0x1800A0E00 (-GetPossibleValues@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAPEAUIInspe.c)
 *     ?SetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x1800A1220 (-SetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z.c)
 *     ?_GetCurrentSite@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAAJPEAPEAG@Z @ 0x1800A13C8 (-_GetCurrentSite@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006A350 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1800A225C (-EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ?_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A2D04 (-_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CDirectAccessListener::GetMultisiteData(
        SystemSettings::DataModel::CDirectAccessListener *this,
        unsigned __int64 *a2,
        unsigned __int16 ***a3)
{
  int MultisiteData; // esi
  unsigned __int16 **v6; // rdi
  unsigned __int64 v7; // rbx
  unsigned int v8; // r15d
  __int64 v9; // rcx
  unsigned __int16 *v10; // r12
  unsigned __int16 **v11; // rax
  unsigned __int64 i; // r14
  LPVOID pv[3]; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int16 **v15; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v16; // [rsp+40h] [rbp-20h]
  __int64 v17; // [rsp+48h] [rbp-18h]
  __int64 v18; // [rsp+50h] [rbp-10h]

  *a2 = 0LL;
  *a3 = 0LL;
  MultisiteData = SystemSettings::DataModel::CDirectAccessListener::_LoadMultisiteData(this);
  if ( MultisiteData >= 0 )
  {
    v6 = 0LL;
    v15 = 0LL;
    v7 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v8 = 0;
    if ( !*((_QWORD *)this + 29) )
      goto LABEL_14;
    v9 = 0LL;
    while ( 1 )
    {
      memset(pv, 0, sizeof(pv));
      MultisiteData = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                        pv,
                        *(_QWORD *)(*((_QWORD *)this + 28) + 8 * v9),
                        0xFFFFFFFFFFFFFFFFuLL);
      v10 = (unsigned __int16 *)pv[0];
      if ( MultisiteData < 0 )
        break;
      MultisiteData = 0;
      if ( v7 != v18
        || (MultisiteData = CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::EnsureCapacity(
                              (__int64)&v15,
                              v7 + 1),
            v7 = v16,
            v6 = v15,
            MultisiteData >= 0) )
      {
        v16 = ++v7;
        v11 = &v6[v7 - 1];
        if ( v11 )
          *v11 = v10;
      }
      if ( MultisiteData < 0 )
        break;
      v9 = ++v8;
      if ( (unsigned __int64)v8 >= *((_QWORD *)this + 29) )
        goto LABEL_14;
    }
    if ( v10 )
    {
      CoTaskMemFree(v10);
      if ( MultisiteData >= 0 )
      {
LABEL_14:
        *a3 = v6;
        *a2 = v7;
        v6 = 0LL;
        v7 = 0LL;
      }
    }
    for ( i = 0LL; i < v7; ++i )
      CoTaskMemFree(v6[i]);
    if ( v6 )
      CoTaskMemFree(v6);
  }
  return (unsigned int)MultisiteData;
}
