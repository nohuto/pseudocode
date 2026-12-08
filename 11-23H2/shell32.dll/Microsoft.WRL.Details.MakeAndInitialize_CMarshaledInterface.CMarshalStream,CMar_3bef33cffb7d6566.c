/*
 * XREFs of ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEAPEAUIStream@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEAPEAUIStream@@@Z
 * Callers:
 *     ??0CFrameTask@@QEAA@PEAUIStream@@PEAUIFrameWorkItem@@@Z
 * Callees:
 *     ??0CMarshalStream@CMarshaledInterface@@QEAA@XZ
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CMarshaledInterface@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,IStream * &>(
        _QWORD *a1,
        __int64 *a2)
{
  struct IShellItemVtbl *v4; // rax
  CMarshaledInterface::CMarshalStream *v5; // rax
  struct IShellItemVtbl *lpVtbl; // rbx
  struct IShellItemVtbl *v7; // rdi
  struct IShellItem v9; // [rsp+30h] [rbp+8h] BYREF
  struct IShellItem v10; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = (struct IShellItemVtbl *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9.lpVtbl = v4;
  if ( v4 )
  {
    v5 = CMarshaledInterface::CMarshalStream::CMarshalStream((CMarshaledInterface::CMarshalStream *)v4);
    v9.lpVtbl = 0LL;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::Attach((__int64 *)&v9, (__int64)v5);
    lpVtbl = v9.lpVtbl;
    v7 = (struct IShellItemVtbl *)*a2;
    LODWORD(v9.lpVtbl->BindToHandler) = 1;
    if ( (struct IShellItemVtbl *)lpVtbl->Release != v7 )
    {
      v10.lpVtbl = v7;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v10);
      v10.lpVtbl = (struct IShellItemVtbl *)lpVtbl->Release;
      lpVtbl->Release = (ULONG (__stdcall *)(IShellItem *))v7;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v9);
    *a1 = lpVtbl;
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v9);
    return 0LL;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>((void **)&v9.lpVtbl);
    return 2147942414LL;
  }
}
