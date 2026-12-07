/*
 * XREFs of ?UpdateCacheHistoryList@BackgroundHistory@Personalization@SystemSettings@@AEAAJXZ
 * Callers:
 *     ??0BackgroundHistory@Personalization@SystemSettings@@QEAA@XZ
 *     ?GetHistory@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::BackgroundHistory::UpdateCacheHistoryList(
        SystemSettings::Personalization::BackgroundHistory *this)
{
  char *v2; // rax
  __int64 v3; // rdx
  _WORD *v4; // rcx
  unsigned int i; // edi
  HRESULT v6; // eax
  unsigned __int32 v7; // ebx
  __int64 v8; // r9
  unsigned __int64 v9; // r8
  void **v11; // [rsp+28h] [rbp-E0h]
  void *v12; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C8h]
  __int64 v14; // [rsp+48h] [rbp-C0h]
  unsigned __int16 v15[264]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+290h] [rbp+188h]

  v2 = (char *)this + 256;
  v3 = 5LL;
  do
  {
    v4 = v2;
    if ( *((_QWORD *)v2 + 3) >= 8uLL )
    {
      v4 = *(_WORD **)v2;
    }
    *((_QWORD *)v2 + 2) = 0LL;
    *v4 = 0;
    v2 += 32;
    --v3;
  }
  while ( v3 );
  for ( i = 0; ; ++i )
  {
    if ( i >= 5 )
    {
      return 0LL;
    }
    LODWORD(v11) = i;
    v6 = StringCchPrintfW(v15, 0x104uLL, (size_t *)L"%s%u", L"BackgroundHistoryPath", v11);
    v7 = v6;
    if ( v6 < 0 )
    {
      break;
    }
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    v13 = -1LL;
    v14 = -1LL;
    if ( (int)SHRegAllocData(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                v15,
                v8,
                &v12) < 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
      return 0LL;
    }
    v9 = -1LL;
    do
    {
      ++v9;
    }
    while ( *((_WORD *)v12 + v9) );
    std::wstring::assign((char *)this + 32 * i + 256, v12, v9);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    212LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundhistory.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
