/*
 * XREFs of ?_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x1804CC20C
 * Callers:
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x1804C3CC0 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x1804C66D0 (-MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003C958 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1802E84D0 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x1804C6428 (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CFSTransfer::_IsOperationUnderSameSyncRoot(
        CFSTransfer *this,
        enum Windows::Internal::FilePlaceholderHelper::SYNC_ROOT_OPERATION_FLAGS *a2)
{
  int v4; // r14d
  int v5; // r12d
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, _QWORD, __int64 *, const WCHAR **, int *); // rdi
  PWSTR v8; // r13
  HRESULT v9; // ebx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, PWSTR, __int64 *, const WCHAR **, int *); // rdi
  __int64 v12; // r8
  const WCHAR *v13; // rdx
  int v14; // eax
  int v16; // [rsp+30h] [rbp-49h] BYREF
  int v17; // [rsp+34h] [rbp-45h] BYREF
  __int64 v18; // [rsp+38h] [rbp-41h] BYREF
  __int64 v19; // [rsp+40h] [rbp-39h] BYREF
  __int64 v20; // [rsp+48h] [rbp-31h] BYREF
  const WCHAR *v21; // [rsp+50h] [rbp-29h] BYREF
  __int64 v22; // [rsp+58h] [rbp-21h]
  __int64 v23; // [rsp+60h] [rbp-19h]
  const WCHAR *v24; // [rsp+68h] [rbp-11h] BYREF
  __int64 v25; // [rsp+70h] [rbp-9h]
  __int64 v26; // [rsp+78h] [rbp-1h]
  PWSTR ppszPathOut; // [rsp+80h] [rbp+7h] BYREF
  __int64 v28; // [rsp+88h] [rbp+Fh]
  __int64 v29; // [rsp+90h] [rbp+17h]

  *(_DWORD *)a2 = 0;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
  v4 = FECommon_CSyncRootManager_CreateInstance(&GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64, &v18);
  if ( v4 >= 0 )
  {
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    v20 = 0LL;
    v16 = 0;
    if ( *((_QWORD *)this + 27) )
    {
      v6 = v18;
      v7 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, const WCHAR **, int *))(*(_QWORD *)v18 + 32LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
      v22 = -1LL;
      v23 = -1LL;
      Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v20);
      v5 = v7(v6, *((_QWORD *)this + 27), &v20, &v21, &v16);
      if ( v5 >= 0 )
        *(_DWORD *)a2 |= 1u;
    }
    else
    {
      v5 = -2147023728;
    }
    ppszPathOut = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    v8 = (PWSTR)*((_QWORD *)this + 34);
    v9 = 0;
    if ( !v8 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
      v28 = -1LL;
      v29 = -1LL;
      v9 = PathAllocCombine(*((PCWSTR *)this + 33), (PCWSTR)this + 148, 1u, &ppszPathOut);
      v8 = ppszPathOut;
    }
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    v19 = 0LL;
    v17 = 0;
    if ( v9 >= 0 )
    {
      v10 = v18;
      v11 = *(__int64 (__fastcall **)(__int64, PWSTR, __int64 *, const WCHAR **, int *))(*(_QWORD *)v18 + 32LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
      v25 = -1LL;
      v26 = -1LL;
      Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v19);
      v9 = v11(v10, v8, &v19, &v24, &v17);
      if ( v9 >= 0 )
        *(_DWORD *)a2 |= 2u;
    }
    if ( v5 >= 0 && v9 >= 0 && !(*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 48LL))(v20, v19) )
    {
      LODWORD(v12) = v22;
      if ( v22 == -1 )
      {
        if ( v21 )
        {
          v12 = -1LL;
          do
            ++v12;
          while ( v21[v12] );
        }
        else
        {
          LODWORD(v12) = 0;
        }
      }
      v13 = &pszStart;
      if ( v21 )
        v13 = v21;
      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             &v24,
             v13,
             v12) == 2 )
      {
        v14 = *(_DWORD *)a2 | 4;
        *(_DWORD *)a2 = v14;
        if ( (v16 & 1) == 0 && (v17 & 1) != 0 )
          *(_DWORD *)a2 = v14 | 8;
      }
    }
    if ( (unsigned int)IsErrorNotFoundHResult(v5) )
    {
      if ( !(unsigned int)IsErrorNotFoundHResult(v9) )
        v4 = v9;
    }
    else
    {
      v4 = v5;
    }
    Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v19);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
    Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v20);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
  return (unsigned int)v4;
}
