/*
 * XREFs of ?_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z @ 0x180409DC4
 * Callers:
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x180408D64 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ @ 0x18008AE68 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     RemoveHitHighlighting @ 0x180406C70 (RemoveHitHighlighting.c)
 *     ?_GetFilePath@@YAJPEBGPEAPEAG@Z @ 0x1804091CC (-_GetFilePath@@YAJPEBGPEAPEAG@Z.c)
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
  LPVOID v15; // rbx
  __int64 (__fastcall *v16)(LPVOID, GUID *, __int64 *); // rdi
  __int64 v17; // rbx
  LPVOID ppv; // [rsp+30h] [rbp-50h] BYREF
  __int64 v20; // [rsp+38h] [rbp-48h] BYREF
  __int64 v21; // [rsp+40h] [rbp-40h] BYREF
  __int64 v22; // [rsp+48h] [rbp-38h] BYREF
  LPCWSTR pszFile; // [rsp+50h] [rbp-30h] BYREF
  __int64 v24; // [rsp+58h] [rbp-28h]
  __int64 v25; // [rsp+60h] [rbp-20h]
  __int16 v26; // [rsp+68h] [rbp-18h] BYREF
  const unsigned __int16 *v27; // [rsp+70h] [rbp-10h]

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
      v21 = 0LL;
      v11 = **(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
      FilePath = v11(v10, &GUID_0000010b_0000_0000_c000_000000000046, &v21);
      if ( FilePath >= 0 )
      {
        pszFile = 0LL;
        v24 = 0LL;
        v25 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszFile);
        v24 = -1LL;
        v25 = -1LL;
        FilePath = _GetFilePath(a2, (unsigned __int16 **)&pszFile);
        if ( FilePath >= 0 )
        {
          FilePath = (*(__int64 (__fastcall **)(__int64, LPCWSTR, __int64))(*(_QWORD *)v21 + 48LL))(v21, pszFile, 1LL);
          if ( FilePath >= 0 )
          {
            v22 = 0LL;
            ppstm = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v22, &v20);
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(ppstm);
            FilePath = SHCreateStreamOnFileEx(pszFile, 2u, 0, 0, 0LL, (IStream **)ppstm);
            if ( FilePath >= 0 )
            {
              v13 = ppv;
              v20 = 0LL;
              v14 = **(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv;
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
              FilePath = v14(v13, &GUID_b824b49d_22ac_4161_ac8a_9916e8fa3f7f, &v20);
              if ( FilePath >= 0 )
                FilePath = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v20 + 24LL))(v20, v22, 2LL);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
            }
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v22);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszFile);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
      if ( FilePath >= 0 )
      {
        pszFile = 0LL;
        v24 = 0LL;
        v25 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszFile);
        v24 = -1LL;
        v25 = -1LL;
        FilePath = RemoveHitHighlighting(a3, &pszFile);
        if ( FilePath >= 0 )
        {
          v15 = ppv;
          v20 = 0LL;
          v16 = **(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
          FilePath = v16(v15, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v20);
          if ( FilePath >= 0 )
          {
            v17 = v20;
            v22 = v20;
            if ( v20 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
            v26 = 31;
            v27 = (const unsigned __int16 *)pszFile;
            FilePath = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v17 + 48LL))(
                         v17,
                         &PKEY_Title,
                         &v26);
            if ( FilePath >= 0 )
            {
              if ( !a4
                || (v26 = 31,
                    v27 = a4,
                    FilePath = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v17 + 48LL))(
                                 v17,
                                 &PKEY_AppUserModel_ActivationContext,
                                 &v26),
                    FilePath >= 0) )
              {
                if ( !a5
                  || (v26 = 31,
                      v27 = a5,
                      FilePath = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v17 + 48LL))(
                                   v17,
                                   &PKEY_ConnectedSearch_LocalWeights,
                                   &v26),
                      FilePath >= 0) )
                {
                  FilePath = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 56LL))(v20);
                }
              }
            }
            CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v22);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszFile);
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)FilePath;
}
