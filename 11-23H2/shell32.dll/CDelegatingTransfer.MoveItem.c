/*
 * XREFs of ?MoveItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z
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
__int64 __fastcall CDelegatingTransfer::MoveItem(
        CDelegatingTransfer *this,
        IUnknown *a2,
        struct IShellItem *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct IShellItem **a6)
{
  int Transfer; // ebx
  const struct _GUID *v10; // r8
  struct ITransferSource *v13; // [rsp+48h] [rbp-30h] BYREF
  void *v14; // [rsp+50h] [rbp-28h] BYREF
  _BYTE v15[16]; // [rsp+58h] [rbp-20h] BYREF

  *a6 = 0LL;
  Transfer = CDelegatingTransfer::_GetTransfer(
               (CDelegatingTransfer *)((char *)this - 8),
               a2,
               &GUID_00adb003_bde9_45c6_8e29_d09f9353e108,
               (void **)&v13);
  if ( Transfer >= 0 )
  {
    CDelegatingTransfer::CTransferAdviseWrapper::CTransferAdviseWrapper(
      (CDelegatingTransfer::CTransferAdviseWrapper *)v15,
      *((struct ITransferAdviseSink **)this + 7),
      v13);
    if ( !*((_QWORD *)this + 8)
      || (Transfer = ((__int64 (__fastcall *)(struct ITransferSource *))v13->lpVtbl->SetProperties)(v13), Transfer >= 0) )
    {
      v14 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
      Transfer = CDelegatingTransfer::_GetDelegateSourceItem(
                   (CDelegatingTransfer *)((char *)this - 8),
                   (struct IShellItem *)a2,
                   v10,
                   &v14);
      if ( Transfer >= 0 )
      {
        Transfer = ((__int64 (__fastcall *)(struct ITransferSource *, void *, struct IShellItem *, const unsigned __int16 *, unsigned int, struct IShellItem **))v13->lpVtbl->MoveItem)(
                     v13,
                     v14,
                     a3,
                     a4,
                     a5,
                     a6);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
    }
    ((void (__fastcall *)(struct ITransferSource *))v13->lpVtbl->Release)(v13);
    CDelegatingTransfer::CTransferAdviseWrapper::~CTransferAdviseWrapper((CDelegatingTransfer::CTransferAdviseWrapper *)v15);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 8);
  return (unsigned int)Transfer;
}
