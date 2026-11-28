/*
 * XREFs of ??$MakeAndInitialize@VCApplicationTargetingTracker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18008FD0C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCApplicationTargetingTracker@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18008FCA0 (-CreateInstance@-$SimpleClassFactory@VCApplicationTargetingTracker@@$0A@@WRL@Microsoft@@UEAAJPEA.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18003F03C (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ??0CApplicationTargetingTracker@@QEAA@XZ @ 0x18008FDF0 (--0CApplicationTargetingTracker@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CApplicationTargetingTracker,IUnknown,>(_QWORD *a1)
{
  CApplicationTargetingTracker *v2; // rax
  CApplicationTargetingTracker *v3; // rbx
  int v4; // edi
  _OWORD v6[2]; // [rsp+20h] [rbp-38h] BYREF

  *a1 = 0LL;
  v2 = (CApplicationTargetingTracker *)operator new(0xF0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CApplicationTargetingTracker::CApplicationTargetingTracker(v2);
    v6[0] = xmmword_1804968A0;
    v6[1] = 0LL;
    v4 = CImmersiveShellComponent::RegisterServiceInformation(
           (CApplicationTargetingTracker *)((char *)v3 + 40),
           (__int64)v6,
           1uLL);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(CApplicationTargetingTracker *, GUID *, _QWORD *))v3)(
             v3,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v3 )
      (*(void (__fastcall **)(CApplicationTargetingTracker *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
