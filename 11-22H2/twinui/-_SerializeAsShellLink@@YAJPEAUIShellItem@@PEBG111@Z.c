/*
 * XREFs of ?_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z @ 0x18040CC84
 * Callers:
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x18040BC14 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ @ 0x1800127A8 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A6F8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     RemoveHitHighlighting @ 0x180409B10 (RemoveHitHighlighting.c)
 *     ?_GetFilePath@@YAJPEBGPEAPEAG@Z @ 0x18040C08C (-_GetFilePath@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall _SerializeAsShellLink(
        struct IShellItem *a1,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  int FilePath; // edi
  LPVOID v10; // rbx
  __int64 (__fastcall *v11)(LPVOID, GUID *, __int64 *); // rdi
  __int64 *ppstm; // rbx
  LPVOID v13; // rbx
  __int64 (__fastcall *v14)(LPVOID, GUID *, __int64 *); // rdi
  __int64 v15; // r8
  __int64 v16; // r9
  LPVOID v17; // rbx
  __int64 (__fastcall *v18)(LPVOID, GUID *, __int64 *); // rdi
  __int64 v19; // rbx
  LPVOID ppv; // [rsp+30h] [rbp-50h] BYREF
  __int64 v22; // [rsp+38h] [rbp-48h] BYREF
  __int64 v23; // [rsp+40h] [rbp-40h] BYREF
  __int64 v24; // [rsp+48h] [rbp-38h] BYREF
  LPCWSTR pszFile; // [rsp+50h] [rbp-30h] BYREF
  __int64 v26; // [rsp+58h] [rbp-28h]
  __int64 v27; // [rsp+60h] [rbp-20h]
  __int16 v28; // [rsp+68h] [rbp-18h] BYREF
  const unsigned __int16 *v29; // [rsp+70h] [rbp-10h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  FilePath = CoCreateInstance(&CLSID_ShellLink, 0LL, 1u, &GUID_95e2a960_a4e4_4a71_bb4b_b07775b69cdd, &ppv);
  if ( FilePath >= 0 )
  {
    if ( !a1
      || (FilePath = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *))(*(_QWORD *)ppv + 24LL))(ppv, a1),
          FilePath >= 0) )
    {
      v10 = ppv;
      v23 = 0LL;
      v11 = **(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
      FilePath = v11(v10, &GUID_0000010b_0000_0000_c000_000000000046, &v23);
      if ( FilePath >= 0 )
      {
        pszFile = 0LL;
        v26 = 0LL;
        v27 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszFile);
        v26 = -1LL;
        v27 = -1LL;
        FilePath = _GetFilePath(a2, (unsigned __int16 **)&pszFile);
        if ( FilePath >= 0 )
        {
          FilePath = (*(__int64 (__fastcall **)(__int64, LPCWSTR, __int64))(*(_QWORD *)v23 + 48LL))(v23, pszFile, 1LL);
          if ( FilePath >= 0 )
          {
            v24 = 0LL;
            ppstm = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                                  (__int64)&v24,
                                  &v22);
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(ppstm);
            FilePath = SHCreateStreamOnFileEx(pszFile, 2u, 0, 0, 0LL, (IStream **)ppstm);
            if ( FilePath >= 0 )
            {
              v13 = ppv;
              v22 = 0LL;
              v14 = **(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv;
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
              FilePath = v14(v13, &GUID_b824b49d_22ac_4161_ac8a_9916e8fa3f7f, &v22);
              if ( FilePath >= 0 )
                FilePath = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v22 + 24LL))(v22, v24, 2LL);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
            }
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v24);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszFile);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
      if ( FilePath >= 0 )
      {
        pszFile = 0LL;
        v26 = 0LL;
        v27 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszFile);
        v26 = -1LL;
        v27 = -1LL;
        FilePath = RemoveHitHighlighting((__int64)a3, &pszFile, v15, v16);
        if ( FilePath >= 0 )
        {
          v17 = ppv;
          v22 = 0LL;
          v18 = **(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
          FilePath = v18(v17, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v22);
          if ( FilePath >= 0 )
          {
            v19 = v22;
            v24 = v22;
            if ( v22 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
            v28 = 31;
            v29 = (const unsigned __int16 *)pszFile;
            FilePath = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v19 + 48LL))(
                         v19,
                         &PKEY_Title,
                         &v28);
            if ( FilePath >= 0 )
            {
              if ( !a4
                || (v28 = 31,
                    v29 = a4,
                    FilePath = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v19 + 48LL))(
                                 v19,
                                 &PKEY_AppUserModel_ActivationContext,
                                 &v28),
                    FilePath >= 0) )
              {
                if ( !a5
                  || (v28 = 31,
                      v29 = a5,
                      FilePath = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v19 + 48LL))(
                                   v19,
                                   &PKEY_ConnectedSearch_LocalWeights,
                                   &v28),
                      FilePath >= 0) )
                {
                  FilePath = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 56LL))(v22);
                }
              }
            }
            CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v24);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszFile);
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)FilePath;
}
