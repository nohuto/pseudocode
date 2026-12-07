/*
 * XREFs of ?RenameItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CTransferAdviseWrapper@CDelegatingTransfer@@QEAA@PEAUITransferAdviseSink@@PEAUITransferSource@@@Z
 *     ??1CTransferAdviseWrapper@CDelegatingTransfer@@QEAA@XZ
 *     ?_GetDelegateSourceItem@CDelegatingTransfer@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z
 *     ?_GetTransfer@CDelegatingTransfer@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDelegatingTransfer::RenameItem(
        CDelegatingTransfer *this,
        IUnknown *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        struct IShellItem **a5)
{
  int Transfer; // ebx
  const struct _GUID *v9; // r8
  struct ITransferSource *v12; // [rsp+38h] [rbp-30h] BYREF
  void *v13; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v14[16]; // [rsp+48h] [rbp-20h] BYREF

  *a5 = 0LL;
  Transfer = CDelegatingTransfer::_GetTransfer(
               (CDelegatingTransfer *)((char *)this - 8),
               a2,
               &GUID_00adb003_bde9_45c6_8e29_d09f9353e108,
               (void **)&v12);
  if ( Transfer >= 0 )
  {
    CDelegatingTransfer::CTransferAdviseWrapper::CTransferAdviseWrapper(
      (CDelegatingTransfer::CTransferAdviseWrapper *)v14,
      *((struct ITransferAdviseSink **)this + 7),
      v12);
    if ( !*((_QWORD *)this + 8)
      || (Transfer = ((__int64 (__fastcall *)(struct ITransferSource *))v12->lpVtbl->SetProperties)(v12), Transfer >= 0) )
    {
      v13 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
      Transfer = CDelegatingTransfer::_GetDelegateSourceItem(
                   (CDelegatingTransfer *)((char *)this - 8),
                   (struct IShellItem *)a2,
                   v9,
                   &v13);
      if ( Transfer >= 0 )
      {
        Transfer = ((__int64 (__fastcall *)(struct ITransferSource *, void *, const unsigned __int16 *, _QWORD, struct IShellItem **))v12->lpVtbl->RenameItem)(
                     v12,
                     v13,
                     a3,
                     a4,
                     a5);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
    }
    ((void (__fastcall *)(struct ITransferSource *))v12->lpVtbl->Release)(v12);
    CDelegatingTransfer::CTransferAdviseWrapper::~CTransferAdviseWrapper((CDelegatingTransfer::CTransferAdviseWrapper *)v14);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 8);
  return (unsigned int)Transfer;
}
