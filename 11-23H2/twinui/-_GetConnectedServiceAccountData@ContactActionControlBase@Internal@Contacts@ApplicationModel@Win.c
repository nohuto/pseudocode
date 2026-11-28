/*
 * XREFs of ?_GetConnectedServiceAccountData@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KAJPEAUIContactConnectedServiceAccount@345@W4ContactServiceActions@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAPEAUHSTRING__@@33@Z @ 0x18020049C
 * Callers:
 *     ?_CreateItemFromConnectedServiceAccount@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContactConnectedServiceAccount@345@W4ContactServiceActions@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAUIContactPreferenceManager@2345@PEAPEAUIContactActionControlItem@2345@@Z @ 0x1801FF7D0 (-_CreateItemFromConnectedServiceAccount@ContactActionControlBase@Internal@Contacts@ApplicationMo.c)
 *     ?_CreateItemFromConnectedServiceAccount@PostContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContactConnectedServiceAccount@345@W4ContactServiceActions@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAUIContactPreferenceManager@2345@PEAPEAUIContactActionControlItem@2345@@Z @ 0x1801FF990 (-_CreateItemFromConnectedServiceAccount@PostContactActionControl@Internal@Contacts@ApplicationMo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18015171C (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x1801E4908 (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_GetConnectedServiceAccountData(
        __int64 a1,
        int a2,
        __int64 *a3,
        HSTRING *a4,
        HSTRING *a5,
        _QWORD *a6)
{
  _QWORD *v6; // rax
  HSTRING v7; // rdi
  HSTRING *v8; // r13
  __int64 (__fastcall *v13)(__int64, HSTRING *); // rbx
  int v14; // ebx
  PCWSTR StringRawBuffer; // rax
  __int64 v16; // r9
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 (__fastcall *v19)(__int64 *, HSTRING, _QWORD); // rbx
  __int64 (__fastcall ***v20)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v21)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v22)(__int64, HSTRING *); // rbx
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, HSTRING *); // rsi
  HSTRING *v25; // rcx
  __int64 v27; // [rsp+20h] [rbp-40h] BYREF
  HSTRING v28; // [rsp+28h] [rbp-38h] BYREF
  HSTRING v29; // [rsp+30h] [rbp-30h] BYREF
  __int64 (__fastcall ***v30)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-28h] BYREF
  HSTRING string; // [rsp+40h] [rbp-20h] BYREF
  LPWSTR lpsz; // [rsp+48h] [rbp-18h] BYREF
  DWORD cchLength[2]; // [rsp+50h] [rbp-10h]
  __int64 v34; // [rsp+58h] [rbp-8h]
  int v35; // [rsp+A0h] [rbp+40h] BYREF
  HSTRING v36; // [rsp+B8h] [rbp+58h] BYREF

  v6 = a6;
  v7 = 0LL;
  v8 = a5;
  *a4 = 0LL;
  *v8 = 0LL;
  *v6 = 0LL;
  v13 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a1 + 64LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v14 = v13(a1, &string);
  if ( v14 >= 0 )
  {
    lpsz = 0LL;
    *(_QWORD *)cchLength = 0LL;
    v34 = 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&lpsz,
            (__int64)StringRawBuffer,
            0xFFFFFFFFFFFFFFFFuLL,
            v16);
    if ( v14 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
      CharLowerBuffW(lpsz, cchLength[0]);
      v36 = 0LL;
      v14 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
              &v36,
              (const WCHAR **)&lpsz);
      if ( v14 >= 0 )
      {
        v17 = *a3;
        LOBYTE(a5) = 0;
        v14 = (*(__int64 (__fastcall **)(__int64 *, HSTRING, HSTRING **))(v17 + 64))(a3, v36, &a5);
        if ( v14 >= 0 )
        {
          if ( (_BYTE)a5 )
          {
            v18 = *a3;
            v30 = 0LL;
            v19 = *(__int64 (__fastcall **)(__int64 *, HSTRING, _QWORD))(v18 + 48);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
            v14 = v19(a3, v36, &v30);
            if ( v14 >= 0 )
            {
              v20 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v30;
              v27 = 0LL;
              v21 = **v30;
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
              v14 = v21(v20, &GUID_d703fff4_f2eb_4ee0_9178_42dacf97375f, &v27);
              if ( v14 >= 0 )
              {
                v14 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v27 + 64LL))(v27, &v35);
                if ( v14 >= 0 && (a2 & v35) != 0 )
                {
                  v22 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a1 + 48LL);
                  WindowsDeleteString(0LL);
                  v29 = 0LL;
                  v14 = v22(a1, &v29);
                  if ( v14 >= 0 )
                  {
                    v23 = v27;
                    v24 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v27 + 56LL);
                    WindowsDeleteString(0LL);
                    v28 = 0LL;
                    v14 = v24(v23, &v28);
                    if ( v14 < 0 )
                    {
                      v7 = v28;
                    }
                    else
                    {
                      v25 = (HSTRING *)a6;
                      *a4 = v36;
                      *v8 = v29;
                      *v25 = v28;
                      v36 = 0LL;
                      v29 = 0LL;
                      v28 = 0LL;
                    }
                    WindowsDeleteString(v7);
                  }
                  WindowsDeleteString(v29);
                }
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
          }
        }
      }
      WindowsDeleteString(v36);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  }
  WindowsDeleteString(string);
  return (unsigned int)v14;
}
