/*
 * XREFs of ??$MakeAndInitialize@VCFilePlaceholderDownloadCallback@@V1@PEAVCFSTransfer@@@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderDownloadCallback@@$$QEAPEAVCFSTransfer@@@Z @ 0x1805478D8
 * Callers:
 *     ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z @ 0x180550078 (-_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180151450 (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CFilePlaceholderDownloadCallback@@QEAA@XZ @ 0x1805481AC (--0CFilePlaceholderDownloadCallback@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CFilePlaceholderDownloadCallback@@QEAAJPEAUITransferAdviseSink@@@Z @ 0x18054DB3C (-RuntimeClassInitialize@CFilePlaceholderDownloadCallback@@QEAAJPEAUITransferAdviseSink@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFilePlaceholderDownloadCallback,CFilePlaceholderDownloadCallback,CFSTransfer *>(
        CFilePlaceholderDownloadCallback **a1,
        _QWORD *a2)
{
  void *v4; // rax
  int v5; // edi
  CFilePlaceholderDownloadCallback *v6; // rbx
  void *v8; // [rsp+30h] [rbp+8h] BYREF
  CFilePlaceholderDownloadCallback *v9; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v4;
  v9 = (CFilePlaceholderDownloadCallback *)v4;
  if ( !v4 )
  {
    v5 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v8);
    return (unsigned int)v5;
  }
  v6 = CFilePlaceholderDownloadCallback::CFilePlaceholderDownloadCallback((CFilePlaceholderDownloadCallback *)v4);
  v9 = v6;
  v8 = 0LL;
  v5 = CFilePlaceholderDownloadCallback::RuntimeClassInitialize(
         v6,
         (struct ITransferAdviseSink *)((*a2 + 16LL) & -(__int64)(*a2 != 0LL)));
  if ( v5 < 0 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
    goto LABEL_5;
  }
  if ( v6 )
    (*(void (__fastcall **)(CFilePlaceholderDownloadCallback *))(*(_QWORD *)v6 + 8LL))(v6);
  *a1 = v6;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  return 0LL;
}
