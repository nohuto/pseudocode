/*
 * XREFs of ?_CreateSecondScreenTile@DevicesUI@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x180436134
 * Callers:
 *     ?_AddSecondScreenTile@DevicesUI@@AEAAJXZ @ 0x180435E90 (-_AddSecondScreenTile@DevicesUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18015BFA4 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 */

__int64 __fastcall DevicesUI::_CreateSecondScreenTile(DevicesUI *this, struct DirectUI::Element **a2, __int64 a3)
{
  __int64 v3; // r14
  const unsigned __int16 *v4; // rsi
  int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // eax
  __int64 v11; // r9
  int v12; // eax
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v14)(_QWORD, GUID *, __int64 *); // rbx
  int v15; // eax
  unsigned __int16 *v17; // [rsp+20h] [rbp-50h]
  _QWORD v18[3]; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v19[3]; // [rsp+58h] [rbp-18h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+38h] BYREF
  DirectUI::Element *v21; // [rsp+B0h] [rbp+40h] BYREF
  unsigned __int16 *v22; // [rsp+B8h] [rbp+48h] BYREF

  *a2 = 0LL;
  v21 = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  memset(v19, 0, sizeof(v19));
  memset(v18, 0, sizeof(v18));
  v7 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         0x256Cu,
         a3,
         (const unsigned __int16 **)&v22,
         (unsigned __int16 *)&v20) )
  {
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v19,
            (__int64)v22,
            (unsigned __int16)v20,
            v9);
    v3 = v19[0];
    v7 = v10;
  }
  if ( v7 < 0 )
    goto LABEL_13;
  v7 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         0x256Du,
         v8,
         (const unsigned __int16 **)&v22,
         (unsigned __int16 *)&v20) )
  {
    v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v18,
            (__int64)v22,
            (unsigned __int16)v20,
            v11);
    v4 = (const unsigned __int16 *)v18[0];
    v7 = v12;
  }
  if ( v7 < 0 )
    goto LABEL_13;
  v13 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 88);
  v20 = 0LL;
  v14 = **v13;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
  v7 = v14(v13, &GUID_a6941c77_b4c6_407b_a477_2389845a93c8, &v20);
  if ( v7 >= 0 )
  {
    LOBYTE(v17) = 1;
    v7 = (*(__int64 (**)(__int64, const unsigned __int16 *, __int64, const wchar_t *, ...))(*(_QWORD *)v20 + 32LL))(
           v20,
           L"secondscreen",
           v3,
           L"%SystemRoot%\\System32\\twinui.dll,-9611",
           v17,
           &v21);
    if ( v7 >= 0 )
    {
      v7 = DirectUI::Element::SetID(v21, L"secondscreen");
      if ( v7 >= 0 )
      {
        DirectUI::Element::SetAccName(v21, v4);
        v7 = v15;
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
  if ( v7 < 0 )
  {
LABEL_13:
    if ( v21 )
      DirectUI::Element::Destroy(v21, 0);
  }
  else
  {
    *a2 = v21;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
  return (unsigned int)v7;
}
