/*
 * XREFs of ?_DelegateItemChanged@CObservableItem@@AEAAXPEAUIUnknown@@W4ITEM_CHANGED_TYPE@@PEAUIPropertyKeyStore@@@Z
 * Callers:
 *     ?OnItemChanged@CObservableItem@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=8
void __fastcall CObservableItem::_DelegateItemChanged(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        unsigned int a3,
        __int64 a4)
{
  int (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rbx
  char v9; // si
  __int64 v10; // rbx
  void (__fastcall *v11)(__int64, _QWORD); // rdi
  __int64 v12; // rax
  unsigned int v13; // esi
  HRESULT v14; // r15d
  __int64 v15; // rbx
  void (__fastcall *v16)(__int64, _QWORD); // rdi
  __int64 v17; // rax
  int (__fastcall *v18)(_QWORD, GUID *, __int64 *); // rbx
  int (__fastcall *v19)(_QWORD, GUID *, const WCHAR **); // rbx
  const WCHAR *v20; // [rsp+30h] [rbp-59h] BYREF
  _BYTE v21[32]; // [rsp+38h] [rbp-51h] BYREF
  const WCHAR *v22; // [rsp+58h] [rbp-31h] BYREF
  __int64 v23; // [rsp+60h] [rbp-29h] BYREF
  __int64 v24; // [rsp+68h] [rbp-21h] BYREF
  PWSTR ppszCanonicalName; // [rsp+70h] [rbp-19h] BYREF
  __int64 v26; // [rsp+78h] [rbp-11h]
  __int64 v27; // [rsp+80h] [rbp-9h]
  PWSTR v28; // [rsp+88h] [rbp-1h] BYREF
  __int64 v29; // [rsp+90h] [rbp+7h]
  __int64 v30; // [rsp+98h] [rbp+Fh]

  if ( a2 )
  {
    v24 = 0LL;
    v23 = 0LL;
    v8 = **a2;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
    if ( v8(a2, &GUID_9aba30e0_88c0_4a23_8431_47397e77143f, &v23) < 0 )
    {
      v18 = **a2;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
      if ( v18(a2, &GUID_9d6dcf9e_4068_46ea_9ac3_ef709bb2fe1c, &v24) < 0 )
      {
        v22 = 0LL;
        v19 = (int (__fastcall *)(_QWORD, GUID *, const WCHAR **))**a2;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
        if ( v19(a2, &GUID_77d5c21a_a519_423c_a2df_2e673f4114c7, &v22) >= 0 )
        {
          (*(void (__fastcall **)(const WCHAR *, _QWORD))(*(_QWORD *)v22 + 64LL))(v22, 0LL);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
      }
      else
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v24 + 24LL))(
          v24,
          a3,
          *(_QWORD *)(a1 + 152),
          a4);
      }
      goto LABEL_24;
    }
    v9 = 1;
    if ( (a3 & 0xC) != 0 )
    {
      ppszCanonicalName = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszCanonicalName);
      v26 = -1LL;
      v27 = -1LL;
      if ( PSGetNameFromPropertyKey(&PKEY_Thumbnail, &ppszCanonicalName) >= 0 )
      {
        v9 = 0;
        v10 = v23;
        v11 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 48LL);
        v22 = ppszCanonicalName;
        v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&v28, &v22);
        v11(v10, *(_QWORD *)(v12 + 24));
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszCanonicalName);
    }
    if ( a4
      && (LODWORD(v22) = 0, (*(int (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)a4 + 24LL))(a4, &v22) >= 0)
      && (int)v22 > 0 )
    {
      v13 = 0;
      while ( (*(int (__fastcall **)(__int64, _QWORD, PWSTR *))(*(_QWORD *)a4 + 32LL))(a4, v13, &ppszCanonicalName) >= 0 )
      {
        v28 = 0LL;
        v29 = 0LL;
        v30 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
        v29 = -1LL;
        v30 = -1LL;
        v14 = PSGetNameFromPropertyKey((const PROPERTYKEY *const)&ppszCanonicalName, &v28);
        if ( v14 >= 0 )
        {
          v15 = v23;
          v16 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 48LL);
          v20 = v28;
          v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v21, &v20);
          v16(v15, *(_QWORD *)(v17 + 24));
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
        if ( v14 < 0 )
        {
          break;
        }
        if ( (int)++v13 >= (int)v22 )
        {
          goto LABEL_24;
        }
      }
    }
    else if ( !v9 )
    {
LABEL_24:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
      return;
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 48LL))(v23, 0LL);
    goto LABEL_24;
  }
}
