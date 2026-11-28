/*
 * XREFs of ??$MakeAndInitialize@VCRawInputProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800903EC
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCRawInputProvider@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180090380 (-CreateInstance@-$SimpleClassFactory@VCRawInputProvider@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18003F03C (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ??0CRawInputProvider@@QEAA@XZ @ 0x1800904D0 (--0CRawInputProvider@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CRawInputProvider,IUnknown,>(_QWORD *a1)
{
  CRawInputProvider *v2; // rax
  CRawInputProvider *v3; // rbx
  int v4; // edi
  _OWORD v6[2]; // [rsp+20h] [rbp-38h] BYREF

  *a1 = 0LL;
  v2 = (CRawInputProvider *)operator new(0xC0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CRawInputProvider::CRawInputProvider(v2);
    v6[0] = *(_OWORD *)&SID_ImmersiveRawInputProvider.Revision;
    v6[1] = 0LL;
    v4 = CImmersiveShellComponent::RegisterServiceInformation((CRawInputProvider *)((char *)v3 + 24), (__int64)v6, 1uLL);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(CRawInputProvider *, GUID *, _QWORD *))v3)(
             v3,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v3 )
      (*(void (__fastcall **)(CRawInputProvider *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
