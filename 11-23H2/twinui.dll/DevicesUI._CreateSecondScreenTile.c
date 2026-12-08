/*
 * XREFs of ?_CreateSecondScreenTile@DevicesUI@@AEAAJPEAPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_AddSecondScreenTile@DevicesUI@@AEAAJXZ
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall DevicesUI::_CreateSecondScreenTile(DevicesUI *this, struct DirectUI::Element **a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 v4; // rsi
  int v7; // ebx
  __int64 v8; // r8
  int v9; // eax
  int v10; // eax
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v12)(_QWORD, GUID *, __int64 *); // rbx
  unsigned __int16 *v14; // [rsp+20h] [rbp-50h]
  _QWORD v15[3]; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v16[3]; // [rsp+58h] [rbp-18h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+38h] BYREF
  struct DirectUI::Element *v18; // [rsp+B0h] [rbp+40h] BYREF
  unsigned __int16 *v19; // [rsp+B8h] [rbp+48h] BYREF

  *a2 = 0LL;
  v18 = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  memset(v16, 0, sizeof(v16));
  memset(v15, 0, sizeof(v15));
  v7 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         0x256Cu,
         a3,
         (const unsigned __int16 **)&v19,
         (unsigned __int16 *)&v17) )
  {
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v16,
           (__int64)v19,
           (unsigned __int16)v17);
    v3 = v16[0];
    v7 = v9;
  }
  if ( v7 < 0 )
  {
    goto LABEL_13;
  }
  v7 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         0x256Du,
         v8,
         (const unsigned __int16 **)&v19,
         (unsigned __int16 *)&v17) )
  {
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v15,
            (__int64)v19,
            (unsigned __int16)v17);
    v4 = v15[0];
    v7 = v10;
  }
  if ( v7 < 0 )
  {
    goto LABEL_13;
  }
  v11 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 88);
  v17 = 0LL;
  v12 = **v11;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  v7 = v12(v11, &GUID_a6941c77_b4c6_407b_a477_2389845a93c8, &v17);
  if ( v7 >= 0 )
  {
    LOBYTE(v14) = 1;
    v7 = (*(__int64 (**)(__int64, const unsigned __int16 *, __int64, const wchar_t *, ...))(*(_QWORD *)v17 + 32LL))(
           v17,
           L"secondscreen",
           v3,
           L"%SystemRoot%\\System32\\twinui.dll,-9611",
           v14,
           &v18);
    if ( v7 >= 0 )
    {
      v7 = DirectUI::Element::SetID((__int64)v18, (__int64)L"secondscreen");
      if ( v7 >= 0 )
      {
        v7 = DirectUI::Element::SetAccName((__int64)v18, v4);
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  if ( v7 < 0 )
  {
LABEL_13:
    if ( v18 )
    {
      DirectUI::Element::Destroy((__int64)v18, 0LL);
    }
  }
  else
  {
    *a2 = v18;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
  return (unsigned int)v7;
}
