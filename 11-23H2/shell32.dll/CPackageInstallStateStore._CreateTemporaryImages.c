/*
 * XREFs of ?_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z
 * Callers:
 *     ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z
 *     ?UpdateTemporaryLogos@CPackageInstallStateStore@@UEAAJPEBGPEAPEAUIPropertyStore@@I@Z
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetImageExtension@CPackageInstallStateStore@@AEAAJPEAG0_K@Z
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ResultFromKnownLastError
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CPackageInstallStateStore::_CreateTemporaryImages(__int64 a1, __int64 a2, const WCHAR *a3, int a4)
{
  int v6; // ebx
  int v7; // eax
  _QWORD *v8; // rdi
  __int64 v9; // r14
  unsigned __int16 *v10; // r12
  _OWORD *v11; // rax
  CPackageInstallStateStore *v12; // rcx
  const WCHAR *v13; // rsi
  signed int ImageExtension; // eax
  BOOL v15; // eax
  __int64 v17; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v18[3]; // [rsp+50h] [rbp-B8h] BYREF
  int v19; // [rsp+68h] [rbp-A0h]
  LPCWSTR v20[3]; // [rsp+78h] [rbp-90h] BYREF
  LPCWSTR lpExistingFileName; // [rsp+90h] [rbp-78h] BYREF
  __int64 v22; // [rsp+98h] [rbp-70h]
  __int64 v23; // [rsp+A0h] [rbp-68h]
  unsigned __int16 *v24; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v25; // [rsp+B0h] [rbp-58h]
  __int64 v26; // [rsp+B8h] [rbp-50h]
  char v27[24]; // [rsp+C0h] [rbp-48h] BYREF
  WCHAR NewFileName[264]; // [rsp+D8h] [rbp-30h] BYREF

  v17 = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
  v25 = -1LL;
  v26 = -1LL;
  *(_OWORD *)&v18[1] = PKEY_AppUserModel_PackageRelativeApplicationID;
  v19 = 22;
  v6 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v17, (__int128 *)&v18[1], &v24);
  if ( v6 >= 0 )
  {
    v7 = SHCreateDirectoryExW(0LL, a3, 0LL);
    v6 = v7;
    if ( v7 > 0 )
    {
      v6 = (unsigned __int16)v7 | 0x80070000;
    }
    if ( v6 == -2147024816 || v6 == -2147024713 || v6 >= 0 )
    {
      v6 = -2147467259;
      v8 = &off_18070E320;
      v9 = 4LL;
      v10 = v24;
      do
      {
        lpExistingFileName = 0LL;
        v22 = 0LL;
        v23 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpExistingFileName);
        v22 = -1LL;
        v23 = -1LL;
        v11 = (_OWORD *)*v8;
        *(_OWORD *)&v18[1] = *(_OWORD *)*v8;
        v19 = *((_DWORD *)v11 + 4);
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    &v17,
                    (__int128 *)&v18[1],
                    (unsigned __int16 **)&lpExistingFileName) >= 0 )
        {
          v13 = lpExistingFileName;
          ImageExtension = CPackageInstallStateStore::_GetImageExtension(
                             v12,
                             (unsigned __int16 *)lpExistingFileName,
                             v27);
          if ( ImageExtension >= 0 )
          {
            ImageExtension = StringCchPrintfW(NewFileName, 260LL, L"%s\\%s-%s.%s", a3, v10, v8[1], v27);
            if ( ImageExtension >= 0 )
            {
              v15 = a4 == 6 ? MoveFileExW(v13, NewFileName, 3u) : CopyFileW(v13, NewFileName, 0);
              ImageExtension = v15 ? 0 : ResultFromKnownLastError();
              if ( ImageExtension >= 0 )
              {
                LOWORD(v20[0]) = 31;
                v20[1] = NewFileName;
                ImageExtension = (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR *))(*(_QWORD *)v17 + 48LL))(
                                   v17,
                                   *v8,
                                   v20);
              }
            }
          }
          if ( v6 < 0 )
          {
            v6 = ImageExtension;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpExistingFileName);
        v8 += 2;
        --v9;
      }
      while ( v9 );
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v17);
  return (unsigned int)v6;
}
