/*
 * XREFs of ?IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z @ 0x180469570
 * Callers:
 *     <none>
 * Callees:
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180010248 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?IsPathUnderStorageProviderAndShowsState@@YAJPEBGPEA_NPEAPEAUIStorageProviderInfo@@W4StorageProviderPathStateFlags@@@Z @ 0x180278848 (-IsPathUnderStorageProviderAndShowsState@@YAJPEBGPEA_NPEAPEAUIStorageProviderInfo@@W4StorageProv.c)
 *     ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z @ 0x180469470 (-IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z.c)
 *     ?_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z @ 0x180469948 (-_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBaseOverlayHandler::IsMemberOf(
        CBaseOverlayHandler *this,
        Windows::Internal::SyncRootHelpers *pszPath,
        DWORD a3)
{
  bool v6; // bp
  char v7; // si
  unsigned int v8; // ebx
  _DWORD *v9; // rcx
  _DWORD *v10; // r8
  const unsigned __int16 *v12; // [rsp+20h] [rbp-48h] BYREF
  struct IShellItem *v13; // [rsp+28h] [rbp-40h] BYREF

  v6 = 0;
  v7 = 0;
  LOBYTE(v12) = 0;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  if ( (int)SHSimpleItemFromAttributes((PCWSTR)pszPath, a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v13) >= 0 )
  {
    v6 = IsItemUnderStorageProvider(v13, 0LL);
    IsPathUnderStorageProviderAndShowsState(pszPath, &v12, 0LL);
    v7 = (char)v12;
  }
  v8 = 1;
  if ( v6 && !v7 && (int)CBaseOverlayHandler::_GetItemStatus(this, v13, (enum ItemSyncStatus *)((char *)&v12 + 4)) >= 0 )
  {
    if ( *((_DWORD *)this + 4) == HIDWORD(v12) )
    {
LABEL_12:
      v8 = 0;
    }
    else
    {
      v9 = (_DWORD *)*((_QWORD *)this + 3);
      v10 = &v9[*((_QWORD *)this + 4)];
      while ( v9 != v10 )
      {
        if ( *v9 == HIDWORD(v12) )
          goto LABEL_12;
        ++v9;
      }
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  return v8;
}
