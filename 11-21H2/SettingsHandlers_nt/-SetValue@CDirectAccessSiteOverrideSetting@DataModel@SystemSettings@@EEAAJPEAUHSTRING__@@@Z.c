/*
 * XREFs of ?SetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x1800A1220
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180052A34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?Find@?$CSimpleStringArrayBase@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEBAJPEBGPEA_K_K@Z @ 0x1800A0D5C (-Find@-$CSimpleStringArrayBase@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEB.c)
 *     ?GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z @ 0x1800A2318 (-GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z.c)
 *     ?_SetMultisiteOverride@CDirectAccessListener@DataModel@SystemSettings@@AEBAJ_NQEBG@Z @ 0x1800A3384 (-_SetMultisiteOverride@CDirectAccessListener@DataModel@SystemSettings@@AEBAJ_NQEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CDirectAccessSiteOverrideSetting::SetValue(
        SystemSettings::DataModel::CDirectAccessSiteOverrideSetting *this,
        HSTRING a2)
{
  const WCHAR *StringRawBuffer; // r15
  unsigned __int16 **v4; // r8
  int ResourceStringById; // edi
  SystemSettings::DataModel::CDirectAccessListener *v6; // rcx
  char v7; // al
  LPVOID *v8; // rsi
  unsigned __int64 v9; // r14
  SystemSettings::DataModel::CDirectAccessListener *v10; // rcx
  LPVOID v11; // rbx
  __int64 v12; // rax
  unsigned __int64 i; // rbx
  LPCWCH lpString1[3]; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v16[5]; // [rsp+48h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+A0h] [rbp+30h] BYREF
  unsigned __int64 v18; // [rsp+B0h] [rbp+40h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 26) + 24LL))((char *)this + 208);
  lpString1[0] = 0LL;
  lpString1[1] = (LPCWCH)-1LL;
  lpString1[2] = (LPCWCH)-1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Connections_DirectAccess_SiteOverrideAutoSelect",
                         (unsigned __int16 **)lpString1,
                         v4);
  if ( ResourceStringById >= 0 )
  {
    if ( CompareStringOrdinal(lpString1[0], -1, StringRawBuffer, -1, 0) == 2 )
    {
      ResourceStringById = SystemSettings::DataModel::CDirectAccessListener::_SetMultisiteOverride(v6, 0, 0LL);
      v7 = word_1803340E4;
      if ( ResourceStringById >= 0 )
        v7 = 1;
      LOBYTE(word_1803340E4) = v7;
    }
    else
    {
      ResourceStringById = SystemSettings::DataModel::CDirectAccessListener::GetMultisiteData(
                             (SystemSettings::DataModel::CDirectAccessListener *)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener,
                             &v18,
                             (unsigned __int16 ***)&pv);
      if ( ResourceStringById >= 0 )
      {
        v16[2] = 0LL;
        v8 = (LPVOID *)pv;
        v16[0] = pv;
        v9 = v18;
        v16[1] = v18;
        v16[3] = v18;
        ResourceStringById = CSimpleStringArrayBase<CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::Find(
                               v16,
                               StringRawBuffer,
                               &pv);
        if ( ResourceStringById >= 0 )
        {
          v11 = pv;
          ResourceStringById = SystemSettings::DataModel::CDirectAccessListener::_SetMultisiteOverride(
                                 v10,
                                 1,
                                 *(const unsigned __int16 *const *)(xmmword_1803340F0 + 8LL * (_QWORD)pv));
          v12 = qword_1803340E8;
          if ( ResourceStringById >= 0 )
            v12 = (__int64)v11;
          qword_1803340E8 = v12;
        }
        for ( i = 0LL; i < v9; ++i )
          CoTaskMemFree(v8[i]);
        if ( v8 )
          CoTaskMemFree(v8);
      }
    }
  }
  if ( lpString1[0] )
    CoTaskMemFree((LPVOID)lpString1[0]);
  return (unsigned int)ResourceStringById;
}
