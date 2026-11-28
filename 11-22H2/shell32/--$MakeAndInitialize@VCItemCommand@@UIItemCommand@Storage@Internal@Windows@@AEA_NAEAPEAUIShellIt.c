/*
 * XREFs of ??$MakeAndInitialize@VCItemCommand@@UIItemCommand@Storage@Internal@Windows@@AEA_NAEAPEAUIShellItem@@AEAPEAUIContextMenu@@AEBIAEAY0FA@GAEAY0BAE@GAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@45@AEAI@Details@WRL@Microsoft@@YAJPEAPEAUIItemCommand@Storage@Internal@Windows@@AEA_NAEAPEAUIShellItem@@AEAPEAUIContextMenu@@AEBIAEAY0FA@GAEAY0BAE@GAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@56@AEAI@Z @ 0x1805B75F8
 * Callers:
 *     ?_CreateCommandFromContextMenuItem@@YAJ_NPEAUHMENU__@@PEAUIShellItem@@PEAUIContextMenu@@IPEAPEAUIItemCommand@Storage@Internal@Windows@@@Z @ 0x1805BAEA0 (-_CreateCommandFromContextMenuItem@@YAJ_NPEAUHMENU__@@PEAUIShellItem@@PEAUIContextMenu@@IPEAPEAU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180151450 (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAX@@@@@WRL@Microsoft@@QEAA@XZ @ 0x1802AF21C (--1-$ComPtr@V-$CRefCountedObject@V-$CAutoHandle@PEAX@@@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CItemCommand@@QEAA@XZ @ 0x1805B7FA4 (--0CItemCommand@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CItemCommand@@QEAAJ_NPEAUIShellItem@@PEAUIContextMenu@@IPEBG33I@Z @ 0x1805BAC30 (-RuntimeClassInitialize@CItemCommand@@QEAAJ_NPEAUIShellItem@@PEAUIContextMenu@@IPEBG33I@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CItemCommand,Windows::Internal::Storage::IItemCommand,bool &,IShellItem * &,IContextMenu * &,unsigned int const &,unsigned short (&)[80],unsigned short (&)[260],Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,unsigned int &>(
        _QWORD *a1,
        bool *a2,
        struct IShellItem **a3,
        struct IContextMenu **a4,
        unsigned int *a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        const unsigned __int16 **a8,
        unsigned int *a9)
{
  void *v13; // rax
  int v14; // ebx
  CItemCommand *v15; // rdi
  CItemCommand *v17; // [rsp+50h] [rbp-28h] BYREF
  void *v18; // [rsp+80h] [rbp+8h] BYREF

  *a1 = 0LL;
  v13 = operator new(0x108uLL, (const struct std::nothrow_t *)&std::nothrow);
  v18 = v13;
  v17 = (CItemCommand *)v13;
  if ( v13 )
  {
    v15 = CItemCommand::CItemCommand((CItemCommand *)v13);
    v17 = v15;
    v18 = 0LL;
    v14 = CItemCommand::RuntimeClassInitialize(v15, *a2, *a3, *a4, *a5, a6, a7, *a8, *a9);
    if ( v14 >= 0 )
    {
      v14 = (**(__int64 (__fastcall ***)(CItemCommand *, GUID *, _QWORD *))v15)(
              v15,
              &GUID_81315bc5_aa1b_49cc_ac01_e3113b526b85,
              a1);
      (*(void (__fastcall **)(CItemCommand *))(*(_QWORD *)v15 + 16LL))(v15);
      return (unsigned int)v14;
    }
    Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<void *>>>::~ComPtr<CRefCountedObject<CAutoHandle<void *>>>(&v17);
  }
  else
  {
    v14 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v18);
  return (unsigned int)v14;
}
