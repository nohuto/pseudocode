/*
 * XREFs of _lambda_276df7a8895faecd68517502561a5f86_::operator() @ 0x1801FE5C0
 * Callers:
 *     std::find_if_SystemSettings::RadialControllerSettings::CustomAction_ModifierKeyType_const____lambda_276df7a8895faecd68517502561a5f86___ @ 0x1801FE228 (std--find_if_SystemSettings--RadialControllerSettings--CustomAction_ModifierKeyType_const____lam.c)
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005593C (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180057A88 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_276df7a8895faecd68517502561a5f86_::operator()(__int64 a1, __int64 a2)
{
  unsigned __int16 **v4; // r8
  int ResourceStringById; // eax
  const unsigned __int16 *v6; // r8
  __int64 v7; // rax
  HSTRING v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h]
  __int64 v11; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  v10 = -1LL;
  v11 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         *(SystemSettings::DataModel **)(a2 + 16),
                         (const unsigned __int16 *)&v9,
                         v4);
  if ( ResourceStringById < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      308LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
      (const char *)(unsigned int)ResourceStringById,
      (int)v9);
  if ( SystemSettings::DataModel::IsHstringEqual(**(SystemSettings::DataModel ***)a1, (const WCHAR *)v9, v6) )
  {
    v7 = *(_QWORD *)(a1 + 8);
    *(_OWORD *)v7 = *(_OWORD *)a2;
    *(_QWORD *)(v7 + 16) = *(_QWORD *)(a2 + 16);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
    return 1;
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
    return 0;
  }
}
