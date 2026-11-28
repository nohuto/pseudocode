/*
 * XREFs of ?_GetSystemPropertyHelper@CObservableItem@@AEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180459240
 * Callers:
 *     ?GetPropertyValue@CObservableItem@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1804532D0 (-GetPropertyValue@CObservableItem@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180012DF0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CCC10 (-InternalRelease@-$ComPtr@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windo.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetRemappedPropertyName@CObservableItem@@AEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180459058 (-_GetRemappedPropertyName@CObservableItem@@AEAAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_ParsePropertyNameAndParameters@CObservableItem@@AEAAJPEBGPEAPEAG1@Z @ 0x180459C64 (-_ParsePropertyNameAndParameters@CObservableItem@@AEAAJPEBGPEAPEAG1@Z.c)
 *     ?_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x18045AB80 (-_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CObservableItem::_GetSystemPropertyHelper(
        CObservableItem *this,
        HSTRING string,
        struct IInspectable **a3)
{
  const unsigned __int16 *StringRawBuffer; // rax
  CObservableItem *v7; // rcx
  int RemappedPropertyName; // esi
  unsigned int v9; // r8d
  unsigned __int16 *v10; // rax
  unsigned __int16 *v11; // r12
  HSTRING v12; // rbx
  __int64 v13; // rsi
  int (__fastcall *v14)(__int64, CObservableItem *, HSTRING, __int64, _DWORD, _QWORD, _BYTE *, struct IInspectable **); // rdi
  struct IInspectable *v15; // rax
  const unsigned __int16 *v16; // rax
  __int64 v17; // r12
  int (__fastcall *v18)(__int64, CObservableItem *, HSTRING, __int64, int, struct IInspectable *, _BYTE *, struct IInspectable **); // rdi
  struct IInspectable *v19; // rax
  struct IInspectable *v20; // rax
  _BYTE v22[8]; // [rsp+50h] [rbp-59h] BYREF
  struct IInspectable *v23; // [rsp+58h] [rbp-51h] BYREF
  struct IInspectable *v24; // [rsp+60h] [rbp-49h] BYREF
  HSTRING stringa; // [rsp+68h] [rbp-41h] BYREF
  unsigned __int16 *v26; // [rsp+70h] [rbp-39h] BYREF
  __int64 v27; // [rsp+78h] [rbp-31h]
  __int64 v28; // [rsp+80h] [rbp-29h]
  unsigned __int16 *v29; // [rsp+88h] [rbp-21h] BYREF
  __int64 v30; // [rsp+90h] [rbp-19h]
  __int64 v31; // [rsp+98h] [rbp-11h]
  HSTRING_HEADER v32; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v33; // [rsp+B8h] [rbp+Fh]

  *a3 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
  v27 = -1LL;
  v28 = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
  v30 = -1LL;
  v31 = -1LL;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  RemappedPropertyName = CObservableItem::_ParsePropertyNameAndParameters(v7, StringRawBuffer, &v29, &v26);
  if ( RemappedPropertyName >= 0 )
  {
    v10 = (unsigned __int16 *)&pszStart;
    v11 = v26;
    if ( v26 )
      v10 = v26;
    stringa = (HSTRING)v10;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v32, (const WCHAR **)&stringa, v9);
    WindowsDeleteString(0LL);
    stringa = 0LL;
    RemappedPropertyName = CObservableItem::_GetRemappedPropertyName(this, v29, &stringa);
    v12 = stringa;
    if ( RemappedPropertyName >= 0 )
    {
      v22[0] = 0;
      v23 = 0LL;
      v13 = *((_QWORD *)this + 25);
      if ( v13
        && (v14 = *(int (__fastcall **)(__int64, CObservableItem *, HSTRING, __int64, _DWORD, _QWORD, _BYTE *, struct IInspectable **))(*(_QWORD *)v13 + 56LL),
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease((__int64 *)&v23),
            v14(v13, this, v12, v33, 0, 0LL, v22, &v23) >= 0)
        && v22[0] )
      {
        v15 = v23;
        v23 = 0LL;
        *a3 = v15;
        RemappedPropertyName = 0;
      }
      else
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease((__int64 *)&v23);
        v24 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease((__int64 *)&v24);
        v16 = WindowsGetStringRawBuffer(v12, 0LL);
        RemappedPropertyName = CObservableItem::_TryGetSystemProperty(this, v16, v11, &v24);
        v17 = *((_QWORD *)this + 25);
        if ( v17
          && (v18 = *(int (__fastcall **)(__int64, CObservableItem *, HSTRING, __int64, int, struct IInspectable *, _BYTE *, struct IInspectable **))(*(_QWORD *)v17 + 56LL),
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease((__int64 *)&v23),
              v18(v17, this, v12, v33, (RemappedPropertyName >= 0) + 1, v24, v22, &v23) >= 0)
          && v22[0] )
        {
          v19 = v23;
          v23 = 0LL;
          *a3 = v19;
          RemappedPropertyName = 0;
        }
        else if ( RemappedPropertyName < 0 )
        {
          if ( RemappedPropertyName == -2147319765 )
            RemappedPropertyName = 0;
        }
        else
        {
          v20 = v24;
          v24 = 0LL;
          *a3 = v20;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease((__int64 *)&v24);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease((__int64 *)&v23);
    }
    WindowsDeleteString(v12);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
  return (unsigned int)RemappedPropertyName;
}
