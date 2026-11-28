/*
 * XREFs of ?SetValue@CSoundSentrySetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180056BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005593C (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180057A88 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CSoundSentrySetting::SetValue(
        SystemSettings::DataModel::CSoundSentrySetting *this,
        SystemSettings::DataModel *a2)
{
  unsigned int v4; // ebx
  SystemSettings::DataModel **v5; // r14
  unsigned __int16 **v6; // r8
  int ResourceStringById; // edi
  const unsigned __int16 *v8; // r8
  HSTRING v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+28h] [rbp-20h]
  __int64 v12; // [rsp+30h] [rbp-18h]

  v4 = 0;
  v5 = (SystemSettings::DataModel **)&off_1802AB520;
  do
  {
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v10);
    v11 = -1LL;
    v12 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v5, (const unsigned __int16 *)&v10, v6);
    if ( ResourceStringById >= 0 && SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)v10, v8) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v10);
      goto LABEL_6;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v10);
    ++v4;
    v5 += 2;
  }
  while ( v4 < 4 );
  if ( ResourceStringById < 0 )
    return (unsigned int)-2147418113;
LABEL_6:
  if ( v4 < 4 )
  {
    *((_DWORD *)this + 54) = v4;
    (*(void (__fastcall **)(SystemSettings::DataModel::CSoundSentrySetting *, SystemSettings::DataModel::CSoundSentrySetting *))(*(_QWORD *)this + 192LL))(
      this,
      this);
    return (unsigned int)ResourceStringById;
  }
  return (unsigned int)-2147418113;
}
