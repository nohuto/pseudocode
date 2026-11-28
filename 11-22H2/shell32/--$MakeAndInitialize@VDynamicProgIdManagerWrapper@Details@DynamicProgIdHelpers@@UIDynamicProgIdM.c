/*
 * XREFs of ??$MakeAndInitialize@VDynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@Z @ 0x18002C0C0
 * Callers:
 *     ?GetDynamicProgIdManager@DynamicProgIdHelpers@@YA?AV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@XZ @ 0x18002BE14 (-GetDynamicProgIdManager@DynamicProgIdHelpers@@YA-AV-$ComPtr@UIDynamicProgIdManager@FileAssociat.c)
 * Callees:
 *     ??0DynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@QEAA@XZ @ 0x18002C220 (--0DynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180151450 (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper,Windows::Internal::PlatformExtensions::FileAssociations::IDynamicProgIdManager,>(
        _QWORD *a1)
{
  DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper *v2; // rax
  __int64 v3; // rdi
  unsigned int v4; // ebx
  DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper *v6; // [rsp+20h] [rbp-18h] BYREF

  *a1 = 0LL;
  v2 = (DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper *)operator new(
                                                                       0x48uLL,
                                                                       (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( v2 )
  {
    v3 = DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::DynamicProgIdManagerWrapper(v2);
    v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v3)(v3, &GUID_cb814b2c_1013_5575_b900_2cf392e8c050, a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    return v4;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v6);
    return 2147942414LL;
  }
}
