/*
 * XREFs of ??$MakeAndInitialize@VCNetFolderUI@@UIUnknown@@AEAPEAUIShellFolder@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAPEAUIShellFolder@@@Z @ 0x1801D4890
 * Callers:
 *     CNetFolderUI_CreateInstance @ 0x1801D4C10 (CNetFolderUI_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180151450 (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIShellFolder@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellFolder@@@Z @ 0x1801ABB4A (--4-$ComPtr@UIShellFolder@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellFolder@@@Z.c)
 *     ??0CNetFolderUI@@QEAA@XZ @ 0x1801D4946 (--0CNetFolderUI@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CNetFolderUI,IUnknown,IShellFolder * &>(
        _QWORD *a1,
        __int64 *a2)
{
  void *v4; // rax
  __int64 *v6; // rdi
  unsigned int v7; // ebx
  void *v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v4;
  if ( v4 )
  {
    v6 = (__int64 *)CNetFolderUI::CNetFolderUI((CNetFolderUI *)v4);
    Microsoft::WRL::ComPtr<IShellFolder>::operator=(v6 + 4, *a2);
    v7 = (*(__int64 (__fastcall **)(__int64 *, GUID *, _QWORD *))*v6)(
           v6,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(__int64 *))(*v6 + 16))(v6);
    return v7;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v8);
    return 2147942414LL;
  }
}
