/*
 * XREFs of ??$MakeAndInitialize@VCSimpleItemResources@@UIShellItemResources@@AEAPEAUIShellItem@@AEAPEAUIBindCtx@@AEAPEAUIInternetSecurityManager@@@Details@WRL@Microsoft@@YAJPEAPEAUIShellItemResources@@AEAPEAUIShellItem@@AEAPEAUIBindCtx@@AEAPEAUIInternetSecurityManager@@@Z @ 0x1803888E0
 * Callers:
 *     ?CSimpleItemResources_CreateInstance@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAUIInternetSecurityManager@@AEBU_GUID@@PEAPEAX@Z @ 0x180388FC8 (-CSimpleItemResources_CreateInstance@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAUIInternetSecurityMana.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180151450 (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAX@@@@@WRL@Microsoft@@QEAA@XZ @ 0x1802AF21C (--1-$ComPtr@V-$CRefCountedObject@V-$CAutoHandle@PEAX@@@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CSimpleItemResources@@QEAA@XZ @ 0x180388C08 (--0CSimpleItemResources@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CSimpleItemResources@@QEAAJPEAUIShellItem@@PEAUIBindCtx@@PEAUIInternetSecurityManager@@@Z @ 0x18038A118 (-RuntimeClassInitialize@CSimpleItemResources@@QEAAJPEAUIShellItem@@PEAUIBindCtx@@PEAUIInternetSe.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSimpleItemResources,IShellItemResources,IShellItem * &,IBindCtx * &,IInternetSecurityManager * &>(
        _QWORD *a1,
        struct IShellItem **a2,
        struct IBindCtx **a3,
        struct IInternetSecurityManager **a4)
{
  void *v8; // rax
  int v9; // ebx
  CSimpleItemResources *v10; // rdi
  CSimpleItemResources *v12; // [rsp+20h] [rbp-28h] BYREF
  void *v13; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v8;
  v12 = (CSimpleItemResources *)v8;
  if ( v8 )
  {
    v10 = CSimpleItemResources::CSimpleItemResources((CSimpleItemResources *)v8);
    v12 = v10;
    v13 = 0LL;
    v9 = CSimpleItemResources::RuntimeClassInitialize(v10, *a2, *a3, *a4);
    if ( v9 >= 0 )
    {
      v9 = (**(__int64 (__fastcall ***)(CSimpleItemResources *, GUID *, _QWORD *))v10)(
             v10,
             &GUID_ff5693be_2ce0_4d48_b5c5_40817d1acdb9,
             a1);
      (*(void (__fastcall **)(CSimpleItemResources *))(*(_QWORD *)v10 + 16LL))(v10);
      return (unsigned int)v9;
    }
    Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<void *>>>::~ComPtr<CRefCountedObject<CAutoHandle<void *>>>(&v12);
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v13);
  return (unsigned int)v9;
}
