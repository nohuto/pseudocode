/*
 * XREFs of ?_IsOperationPermissibleForSharedFolders@CFSTransfer@@AEAAJPEAUIShellItem@@0W4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x180552434
 * Callers:
 *     ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x18054C600 (-MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFSTransfer::_IsOperationPermissibleForSharedFolders(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        int (__fastcall ***a3)(_QWORD, GUID *, __int64 *),
        char a4)
{
  unsigned int v6; // edi
  int (__fastcall *v7)(_QWORD, GUID *, __int64 *); // rbx
  int (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rbx
  int v10; // [rsp+20h] [rbp-20h] BYREF
  int v11; // [rsp+24h] [rbp-1Ch] BYREF
  __int64 v12; // [rsp+28h] [rbp-18h] BYREF
  __int64 v13; // [rsp+30h] [rbp-10h] BYREF

  v6 = 0;
  if ( (a4 & 4) != 0 )
  {
    v13 = 0LL;
    v10 = 0;
    v7 = **a2;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
    if ( v7(a2, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v13) >= 0
      && (*(int (__fastcall **)(__int64, void *, int *))(*(_QWORD *)v13 + 144LL))(
           v13,
           &PKEY_StorageProviderDescendantSharingStatus,
           &v10) >= 0
      && (unsigned int)(v10 - 4) <= 3 )
    {
      v12 = 0LL;
      v11 = 0;
      v8 = **a3;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
      if ( v8(a3, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v12) >= 0
        && (*(int (__fastcall **)(__int64, const PROPERTYKEY *, int *))(*(_QWORD *)v12 + 144LL))(
             v12,
             &PKEY_StorageProviderSharingStatus,
             &v11) >= 0
        && (v11 == 1 || (unsigned int)(v11 - 3) <= 4) )
      {
        v6 = -2144927676;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  }
  return v6;
}
