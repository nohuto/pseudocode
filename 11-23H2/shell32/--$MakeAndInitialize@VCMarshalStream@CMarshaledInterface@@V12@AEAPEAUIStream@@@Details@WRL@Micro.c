/*
 * XREFs of ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEAPEAUIStream@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEAPEAUIStream@@@Z @ 0x180053348
 * Callers:
 *     ??0CFrameTask@@QEAA@PEAUIStream@@PEAUIFrameWorkItem@@@Z @ 0x18005316C (--0CFrameTask@@QEAA@PEAUIStream@@PEAUIFrameWorkItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CMarshalStream@CMarshaledInterface@@QEAA@XZ @ 0x1800534B8 (--0CMarshalStream@CMarshaledInterface@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CMarshaledInterface@@@Z @ 0x180053588 (-Attach@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CM.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180069EB4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180151C60 (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,IStream * &>(
        __int64 *a1,
        __int64 *a2)
{
  CMarshaledInterface::CMarshalStream *v4; // rax
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rdi
  CMarshaledInterface::CMarshalStream *v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = (CMarshaledInterface::CMarshalStream *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v4;
  if ( v4 )
  {
    v5 = CMarshaledInterface::CMarshalStream::CMarshalStream(v4);
    v9 = 0LL;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::Attach(&v9, v5);
    v6 = (__int64)v9;
    v7 = *a2;
    *((_DWORD *)v9 + 6) = 1;
    if ( *(_QWORD *)(v6 + 16) != v7 )
    {
      v10 = v7;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v10);
      v10 = *(_QWORD *)(v6 + 16);
      *(_QWORD *)(v6 + 16) = v7;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v9);
    *a1 = v6;
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v9);
    return 0LL;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v9);
    return 2147942414LL;
  }
}
