/*
 * XREFs of ?_CreateSecondScreenTile@DevicesUI@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x180431AF8
 * Callers:
 *     ?_AddSecondScreenTile@DevicesUI@@AEAAJXZ @ 0x180431854 (-_AddSecondScreenTile@DevicesUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180060B40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18012E234 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 */

__int64 __fastcall DevicesUI::_CreateSecondScreenTile(DevicesUI *this, struct DirectUI::Element **a2, __int64 a3)
{
  __int64 v3; // r14
  const unsigned __int16 *v4; // rsi
  int v7; // ebx
  __int64 v8; // r8
  int v9; // eax
  int v10; // eax
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v12)(_QWORD, GUID *, __int64 *); // rbx
  int v13; // eax
  unsigned __int16 *v15; // [rsp+20h] [rbp-50h]
  _QWORD v16[3]; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v17[3]; // [rsp+58h] [rbp-18h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+38h] BYREF
  DirectUI::Element *v19; // [rsp+B0h] [rbp+40h] BYREF
  unsigned __int16 *v20; // [rsp+B8h] [rbp+48h] BYREF

  *a2 = 0LL;
  v19 = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  memset(v17, 0, sizeof(v17));
  memset(v16, 0, sizeof(v16));
  v7 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         0x256Cu,
         a3,
         (const unsigned __int16 **)&v20,
         (unsigned __int16 *)&v18) )
  {
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v17,
           v20,
           (unsigned __int16)v18);
    v3 = v17[0];
    v7 = v9;
  }
  if ( v7 < 0 )
    goto LABEL_13;
  v7 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         0x256Du,
         v8,
         (const unsigned __int16 **)&v20,
         (unsigned __int16 *)&v18) )
  {
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v16,
            v20,
            (unsigned __int16)v18);
    v4 = (const unsigned __int16 *)v16[0];
    v7 = v10;
  }
  if ( v7 < 0 )
    goto LABEL_13;
  v11 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 88);
  v18 = 0LL;
  v12 = **v11;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  v7 = v12(v11, &GUID_a6941c77_b4c6_407b_a477_2389845a93c8, &v18);
  if ( v7 >= 0 )
  {
    LOBYTE(v15) = 1;
    v7 = (*(__int64 (**)(__int64, const unsigned __int16 *, __int64, const wchar_t *, ...))(*(_QWORD *)v18 + 32LL))(
           v18,
           L"secondscreen",
           v3,
           L"%SystemRoot%\\System32\\twinui.dll,-9611",
           v15,
           &v19);
    if ( v7 >= 0 )
    {
      v7 = DirectUI::Element::SetID(v19, L"secondscreen");
      if ( v7 >= 0 )
      {
        DirectUI::Element::SetAccName(v19, v4);
        v7 = v13;
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  if ( v7 < 0 )
  {
LABEL_13:
    if ( v19 )
      DirectUI::Element::Destroy(v19, 0);
  }
  else
  {
    *a2 = v19;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
  return (unsigned int)v7;
}
