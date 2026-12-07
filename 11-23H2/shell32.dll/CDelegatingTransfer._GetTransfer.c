/*
 * XREFs of ?_GetTransfer@CDelegatingTransfer@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?ApplyPropertiesToItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@PEAPEAU2@@Z
 *     ?CopyItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z
 *     ?EnterFolder@CDelegatingTransfer@@UEAAJPEAUIShellItem@@@Z
 *     ?GetDefaultDestinationName@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEAPEAG@Z
 *     ?IsCopySupported@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEAH@Z
 *     ?LinkItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z
 *     ?MoveItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z
 *     ?OpenItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z
 *     ?RecycleItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z
 *     ?RemoveItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@K@Z
 *     ?RenameItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?IUnknown_SetFileOperationContext@@YAJPEAUIUnknown@@PEAUIFileOperationContext@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ILFindLastID
 *     SHGetIDListFromObject
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDelegatingTransfer::_GetTransfer(
        CDelegatingTransfer *this,
        IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 *v8; // rsi
  HRESULT v9; // ebx
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, LPITEMIDLIST, _QWORD, GUID *, __int64 *); // rbx
  LPITEMIDLIST ID; // rax
  struct IFileOperationContext *v13; // rdx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-48h] BYREF

  *a4 = 0LL;
  v8 = (__int64 *)((char *)this + 80);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 10);
  v9 = SHGetIDListFromObject(a2, &ppidl);
  if ( v9 >= 0 )
  {
    v10 = *((_QWORD *)this + 6);
    v11 = *(__int64 (__fastcall **)(__int64, LPITEMIDLIST, _QWORD, GUID *, __int64 *))(*(_QWORD *)v10 + 24LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v8);
    ID = ILFindLastID(ppidl);
    v9 = v11(v10, ID, *((_QWORD *)this + 12), &GUID_00adb003_bde9_45c6_8e29_d09f9353e108, v8);
    if ( v9 >= 0 )
    {
      v13 = (struct IFileOperationContext *)*((_QWORD *)this + 11);
      if ( v13 )
      {
        IUnknown_SetFileOperationContext((struct IUnknown *)*v8, v13);
      }
      v9 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))*v8)(*v8, a3, a4);
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v9;
}
