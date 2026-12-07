/*
 * XREFs of ?SetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_SetMultisiteOverride@CDirectAccessListener@DataModel@SystemSettings@@AEBAJ_NQEBG@Z
 *     ?GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?RemoveAll@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CDirectAccessSiteOverrideSetting::SetValue(
        SystemSettings::DataModel::CDirectAccessSiteOverrideSetting *this,
        HSTRING a2)
{
  const WCHAR *lpString2; // r15
  unsigned __int16 **v4; // r8
  int ResourceStringById; // ebx
  IUnknown *v6; // rcx
  char v7; // al
  unsigned __int16 **v8; // r14
  unsigned __int64 v9; // rbx
  unsigned __int64 i; // rdi
  IUnknown *v11; // rcx
  __int64 v12; // rax
  LPCWCH lpString1; // [rsp+30h] [rbp-40h] BYREF
  __int64 v15; // [rsp+38h] [rbp-38h]
  __int64 v16; // [rsp+40h] [rbp-30h]
  unsigned __int16 **v17; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int64 v18; // [rsp+50h] [rbp-20h]
  __int64 v19; // [rsp+58h] [rbp-18h]
  unsigned __int64 v20; // [rsp+60h] [rbp-10h]
  unsigned __int16 **v21; // [rsp+A0h] [rbp+30h] BYREF
  unsigned __int64 v22; // [rsp+B0h] [rbp+40h] BYREF

  lpString2 = WindowsGetStringRawBuffer(a2, 0LL);
  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 26) + 24LL))((char *)this + 208);
  lpString1 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  v15 = -1LL;
  v16 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         L"SystemSettings_Connections_DirectAccess_SiteOverrideAutoSelect",
                         (char **)&lpString1,
                         v4);
  if ( ResourceStringById >= 0 )
  {
    if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 0) == 2 )
    {
      ResourceStringById = SystemSettings::DataModel::CDirectAccessListener::_SetMultisiteOverride(v6, 0, 0LL);
      v7 = word_180385CF4;
      if ( ResourceStringById >= 0 )
      {
        v7 = 1;
      }
      LOBYTE(word_180385CF4) = v7;
    }
    else
    {
      ResourceStringById = SystemSettings::DataModel::CDirectAccessListener::GetMultisiteData(
                             (IUnknown *)SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener,
                             &v22,
                             &v21);
      if ( ResourceStringById >= 0 )
      {
        v17 = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        v20 = 0LL;
        CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((__int64)&v17);
        v8 = v21;
        v17 = v21;
        v9 = v22;
        v18 = v22;
        v20 = v22;
        for ( i = 0LL; ; ++i )
        {
          if ( i >= v9 )
          {
            ResourceStringById = -2147319765;
            goto LABEL_15;
          }
          if ( CompareStringW(0x400u, 1u, v8[i], -1, lpString2, -1) == 2 )
          {
            break;
          }
        }
        ResourceStringById = SystemSettings::DataModel::CDirectAccessListener::_SetMultisiteOverride(
                               v11,
                               1,
                               *(const OLECHAR **)(xmmword_180385D00 + 8 * i));
        v12 = qword_180385CF8;
        if ( ResourceStringById >= 0 )
        {
          v12 = i;
        }
        qword_180385CF8 = v12;
LABEL_15:
        CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::~CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>(&v17);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  return (unsigned int)ResourceStringById;
}
