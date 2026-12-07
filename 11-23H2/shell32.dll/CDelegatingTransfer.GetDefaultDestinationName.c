/*
 * XREFs of ?GetDefaultDestinationName@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEAPEAG@Z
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
__int64 __fastcall CDelegatingTransfer::GetDefaultDestinationName(
        struct ITransferAdviseSink **this,
        IUnknown *a2,
        struct IShellItem *a3,
        unsigned __int16 **a4)
{
  int Transfer; // ebx
  const struct _GUID *v9; // r8
  struct ITransferSource *v11; // [rsp+30h] [rbp-68h] BYREF
  void *v12; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v13[16]; // [rsp+40h] [rbp-58h] BYREF

  *a4 = 0LL;
  Transfer = CDelegatingTransfer::_GetTransfer(
               (CDelegatingTransfer *)(this - 1),
               a2,
               &GUID_00adb003_bde9_45c6_8e29_d09f9353e108,
               (void **)&v11);
  if ( Transfer >= 0 )
  {
    CDelegatingTransfer::CTransferAdviseWrapper::CTransferAdviseWrapper(
      (CDelegatingTransfer::CTransferAdviseWrapper *)v13,
      this[7],
      v11);
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
    Transfer = CDelegatingTransfer::_GetDelegateSourceItem(
                 (CDelegatingTransfer *)(this - 1),
                 (struct IShellItem *)a2,
                 v9,
                 &v12);
    if ( Transfer >= 0 )
    {
      Transfer = ((__int64 (__fastcall *)(struct ITransferSource *, void *, struct IShellItem *, unsigned __int16 **))v11->lpVtbl->GetDefaultDestinationName)(
                   v11,
                   v12,
                   a3,
                   a4);
    }
    ((void (__fastcall *)(struct ITransferSource *))v11->lpVtbl->Release)(v11);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
    CDelegatingTransfer::CTransferAdviseWrapper::~CTransferAdviseWrapper((CDelegatingTransfer::CTransferAdviseWrapper *)v13);
  }
  return (unsigned int)Transfer;
}
