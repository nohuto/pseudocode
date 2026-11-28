/*
 * XREFs of ?_GetCurrentSite@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAAJPEAPEAG@Z @ 0x1800A13C8
 * Callers:
 *     ?GetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z @ 0x1800A1030 (-GetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@.c)
 *     ?GetValueString@CDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@EEAAJPEAPEAUHSTRING__@@@Z @ 0x1800A1100 (-GetValueString@CDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@EEAAJPEAPEAUHSTRING__@.c)
 * Callees:
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x18004F7A0 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006A350 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z @ 0x1800A2318 (-GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting::_GetCurrentSite(
        SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting *this,
        unsigned __int16 **a2)
{
  void *v3; // rbx
  int MultisiteData; // edi
  LPVOID *v5; // rbx
  unsigned __int64 i; // rsi
  IMalloc *v7; // rcx
  _QWORD v9[7]; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v10; // [rsp+60h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+68h] [rbp+10h] BYREF

  *a2 = 0LL;
  (*(void (__fastcall **)(SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting *))(*(_QWORD *)this + 24LL))(this);
  v3 = 0LL;
  memset(v9, 0, 24);
  if ( !HIBYTE(word_1803340E4) )
    goto LABEL_9;
  MultisiteData = SystemSettings::DataModel::CDirectAccessListener::GetMultisiteData(
                    (SystemSettings::DataModel::CDirectAccessListener *)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener,
                    &v10,
                    (unsigned __int16 ***)&pv);
  if ( MultisiteData >= 0 )
  {
    v5 = (LPVOID *)pv;
    MultisiteData = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      v9,
                      *((_QWORD *)pv + qword_1803340E8),
                      0xFFFFFFFFFFFFFFFFuLL);
    for ( i = 0LL; i < v10; ++i )
      CoTaskMemFree(v5[i]);
    if ( v5 )
      CoTaskMemFree(v5);
    v3 = (void *)v9[0];
    if ( MultisiteData >= 0 )
    {
      v7 = (IMalloc *)v9[0];
      if ( v9[0] )
      {
LABEL_10:
        MultisiteData = CoAllocString(v7, a2);
        goto LABEL_11;
      }
LABEL_9:
      v7 = (IMalloc *)&pszDefault;
      goto LABEL_10;
    }
  }
LABEL_11:
  if ( v3 )
    CoTaskMemFree(v3);
  return (unsigned int)MultisiteData;
}
