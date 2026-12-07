/*
 * XREFs of ?OpenItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z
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
__int64 __fastcall CDelegatingTransfer::OpenItem(
        struct ITransferAdviseSink **this,
        IUnknown *a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  int Transfer; // ebx
  const struct _GUID *v10; // r8
  struct ITransferSource *v12; // [rsp+30h] [rbp-38h] BYREF
  void *v13; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v14[16]; // [rsp+40h] [rbp-28h] BYREF

  *a5 = 0LL;
  Transfer = CDelegatingTransfer::_GetTransfer(
               (CDelegatingTransfer *)(this - 1),
               a2,
               &GUID_00adb003_bde9_45c6_8e29_d09f9353e108,
               (void **)&v12);
  if ( Transfer >= 0 )
  {
    CDelegatingTransfer::CTransferAdviseWrapper::CTransferAdviseWrapper(
      (CDelegatingTransfer::CTransferAdviseWrapper *)v14,
      this[7],
      v12);
    v13 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
    Transfer = CDelegatingTransfer::_GetDelegateSourceItem(
                 (CDelegatingTransfer *)(this - 1),
                 (struct IShellItem *)a2,
                 v10,
                 &v13);
    if ( Transfer >= 0 )
    {
      Transfer = ((__int64 (__fastcall *)(struct ITransferSource *, void *, _QWORD, const struct _GUID *, void **))v12->lpVtbl->OpenItem)(
                   v12,
                   v13,
                   a3,
                   a4,
                   a5);
    }
    ((void (__fastcall *)(struct ITransferSource *))v12->lpVtbl->Release)(v12);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
    CDelegatingTransfer::CTransferAdviseWrapper::~CTransferAdviseWrapper((CDelegatingTransfer::CTransferAdviseWrapper *)v14);
  }
  return (unsigned int)Transfer;
}
