/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveShellHookService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18009232C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveShellHookService@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800922C0 (-CreateInstance@-$SimpleClassFactory@VCImmersiveShellHookService@@$0A@@WRL@Microsoft@@UEAAJPEAUI.c)
 * Callees:
 *     ??0CImmersiveShellHookService@@QEAA@XZ @ 0x18003E114 (--0CImmersiveShellHookService@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CImmersiveShellHookService@@QEAAJXZ @ 0x1800923D8 (-RuntimeClassInitialize@CImmersiveShellHookService@@QEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveShellHookService,IUnknown,>(_QWORD *a1)
{
  CImmersiveShellHookService *v2; // rax
  CImmersiveShellHookService *v3; // rbx
  int v4; // edi

  *a1 = 0LL;
  v2 = (CImmersiveShellHookService *)operator new(0x130uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CImmersiveShellHookService::CImmersiveShellHookService(v2);
    v4 = CImmersiveShellHookService::RuntimeClassInitialize(v3);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(CImmersiveShellHookService *, GUID *, _QWORD *))v3)(
             v3,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v3 )
      (*(void (__fastcall **)(CImmersiveShellHookService *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
