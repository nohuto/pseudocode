/*
 * XREFs of ??$MakeAndInitialize@VCFilePlaceholderDownloadCallback@@V1@PEAVCFSTransfer@@@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderDownloadCallback@@$$QEAPEAVCFSTransfer@@@Z
 * Callers:
 *     ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z
 * Callees:
 *     ??0CFilePlaceholderDownloadCallback@@QEAA@XZ
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CFilePlaceholderDownloadCallback@@QEAAJPEAUITransferAdviseSink@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFilePlaceholderDownloadCallback,CFilePlaceholderDownloadCallback,CFSTransfer *>(
        wil::details ***a1,
        _QWORD *a2)
{
  void *v4; // rax
  int v5; // edi
  wil::details **v6; // rbx
  void *v8; // [rsp+30h] [rbp+8h] BYREF
  wil::details **v9; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v4;
  v9 = (wil::details **)v4;
  if ( !v4 )
  {
    v5 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v8);
    return (unsigned int)v5;
  }
  v6 = (wil::details **)CFilePlaceholderDownloadCallback::CFilePlaceholderDownloadCallback((CFilePlaceholderDownloadCallback *)v4);
  v9 = v6;
  v8 = 0LL;
  v5 = CFilePlaceholderDownloadCallback::RuntimeClassInitialize(
         v6,
         (struct IUnknown *)((*a2 + 16LL) & -(__int64)(*a2 != 0LL)));
  if ( v5 < 0 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
    goto LABEL_5;
  }
  if ( v6 )
  {
    (*((void (__fastcall **)(wil::details **))*v6 + 1))(v6);
  }
  *a1 = v6;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  return 0LL;
}
