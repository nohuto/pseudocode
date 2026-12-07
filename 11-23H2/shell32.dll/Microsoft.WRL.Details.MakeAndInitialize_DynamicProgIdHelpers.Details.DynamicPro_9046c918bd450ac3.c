/*
 * XREFs of ??$MakeAndInitialize@VDynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@Z
 * Callers:
 *     ?GetDynamicProgIdManager@DynamicProgIdHelpers@@YA?AV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@XZ
 * Callees:
 *     ??0DynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@QEAA@XZ
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper,Windows::Internal::PlatformExtensions::FileAssociations::IDynamicProgIdManager,>(
        _QWORD *a1)
{
  void *v2; // rax
  DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper *v3; // rdi
  unsigned int v4; // ebx
  void *v6; // [rsp+20h] [rbp-18h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( v2 )
  {
    v3 = DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::DynamicProgIdManagerWrapper((DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper *)v2);
    v4 = (**(__int64 (__fastcall ***)(DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper *, GUID *, _QWORD *))v3)(
           v3,
           &GUID_cb814b2c_1013_5575_b900_2cf392e8c050,
           a1);
    (*(void (__fastcall **)(DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper *))(*(_QWORD *)v3 + 16LL))(v3);
    return v4;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v6);
    return 2147942414LL;
  }
}
