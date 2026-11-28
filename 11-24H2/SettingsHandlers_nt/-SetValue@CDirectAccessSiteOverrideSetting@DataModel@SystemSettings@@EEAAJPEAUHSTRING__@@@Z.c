/*
 * XREFs of ?SetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x1800FDE60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180039260 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1CSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAA@XZ @ 0x1800565E4 (--1CSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAA@XZ.c)
 *     ??1?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@QEAA@XZ @ 0x18005AF98 (--1-$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V-$CSimpleArr.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800980EC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?Find@?$CSimpleStringArrayBase@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEBAJPEBGPEA_K_K@Z @ 0x1800FDA48 (-Find@-$CSimpleStringArrayBase@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEB.c)
 *     ?GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z @ 0x1800FEE48 (-GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z.c)
 *     ?_SetMultisiteOverride@CDirectAccessListener@DataModel@SystemSettings@@AEBAJ_NQEBG@Z @ 0x1801000B8 (-_SetMultisiteOverride@CDirectAccessListener@DataModel@SystemSettings@@AEBAJ_NQEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CDirectAccessSiteOverrideSetting::SetValue(
        SystemSettings::DataModel::CDirectAccessSiteOverrideSetting *this,
        HSTRING a2)
{
  const WCHAR *StringRawBuffer; // rdi
  unsigned __int16 **v4; // r8
  int ResourceStringById; // ebx
  SystemSettings::DataModel::CDirectAccessListener *v6; // rcx
  SystemSettings::DataModel::CDirectAccessListener *v7; // rcx
  unsigned __int16 **v8; // rdi
  LPCWCH lpString1; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+38h] [rbp-38h]
  __int64 v12; // [rsp+40h] [rbp-30h]
  unsigned __int16 **v13; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int64 v14; // [rsp+50h] [rbp-20h]
  __int64 v15; // [rsp+58h] [rbp-18h]
  unsigned __int64 v16; // [rsp+60h] [rbp-10h]
  unsigned __int16 **v17; // [rsp+90h] [rbp+20h] BYREF
  unsigned __int64 v18; // [rsp+A0h] [rbp+30h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 26) + 24LL))((char *)this + 208);
  lpString1 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  v11 = -1LL;
  v12 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Connections_DirectAccess_SiteOverrideAutoSelect",
                         (const unsigned __int16 *)&lpString1,
                         v4);
  if ( ResourceStringById >= 0 )
  {
    if ( CompareStringOrdinal(lpString1, -1, StringRawBuffer, -1, 0) == 2 )
    {
      ResourceStringById = SystemSettings::DataModel::CDirectAccessListener::_SetMultisiteOverride(v6, 0, 0LL);
      if ( ResourceStringById >= 0 )
        LOBYTE(word_1803F81D4) = 1;
    }
    else
    {
      v18 = 0LL;
      v17 = 0LL;
      ResourceStringById = SystemSettings::DataModel::CDirectAccessListener::GetMultisiteData(
                             (SystemSettings::DataModel::CDirectAccessListener *)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener,
                             &v18,
                             &v17);
      if ( ResourceStringById >= 0 )
      {
        v13 = 0LL;
        v14 = 0LL;
        v15 = 0LL;
        v16 = 0LL;
        CCoSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>::~CCoSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>((__int64)&v13);
        v13 = v17;
        v14 = v18;
        v16 = v18;
        v17 = 0LL;
        ResourceStringById = CSimpleStringArrayBase<CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::Find(
                               &v13,
                               StringRawBuffer,
                               (unsigned __int64 *)&v17);
        if ( ResourceStringById >= 0 )
        {
          v8 = v17;
          ResourceStringById = SystemSettings::DataModel::CDirectAccessListener::_SetMultisiteOverride(
                                 v7,
                                 1,
                                 *((const unsigned __int16 *const *)xmmword_1803F81E0 + (_QWORD)v17));
          if ( ResourceStringById >= 0 )
            qword_1803F81D8 = (__int64)v8;
        }
        CSimpleUserDefaultLocaleCaseInsensitiveStringArray::~CSimpleUserDefaultLocaleCaseInsensitiveStringArray((CSimpleUserDefaultLocaleCaseInsensitiveStringArray *)&v13);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  return (unsigned int)ResourceStringById;
}
