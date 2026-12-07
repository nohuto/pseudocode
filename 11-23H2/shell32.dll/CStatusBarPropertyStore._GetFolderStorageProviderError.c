/*
 * XREFs of ?_GetFolderStorageProviderError@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z
 * Callers:
 *     ?GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetItemSyncStatusInformation@SyncEngineStatusUtils@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEAW44@PEAPEAG@Z
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CStatusBarPropertyStore::_GetFolderStorageProviderError(
        CStatusBarPropertyStore *this,
        struct tagPROPVARIANT *a2)
{
  int inited; // ebx
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, _QWORD, struct IShellItem **); // rbx
  int v7; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItem *v8; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int16 *Src; // [rsp+40h] [rbp-20h] BYREF
  __int64 v10; // [rsp+48h] [rbp-18h]
  __int64 v11; // [rsp+50h] [rbp-10h]

  *(_OWORD *)&a2->vt = 0LL;
  a2->bstrblobVal.pData = 0LL;
  inited = -2147467259;
  if ( *((_DWORD *)this + 14) == 1 )
  {
    v8 = 0LL;
    v5 = *((_QWORD *)this + 6);
    v6 = *(__int64 (__fastcall **)(__int64, _QWORD, struct IShellItem **))(*(_QWORD *)v5 + 64LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
    inited = v6(v5, 0LL, &v8);
    if ( inited >= 0 )
    {
      inited = -2147023728;
      Src = 0LL;
      v10 = 0LL;
      v11 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Src);
      v10 = -1LL;
      v11 = -1LL;
      Src = 0LL;
      SyncEngineStatusUtils::GetItemSyncStatusInformation(v8, 0LL, 5, &v7, &Src);
      if ( Src && *Src )
      {
        inited = InitPropVariantFromString(Src, a2);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Src);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
  }
  return (unsigned int)inited;
}
