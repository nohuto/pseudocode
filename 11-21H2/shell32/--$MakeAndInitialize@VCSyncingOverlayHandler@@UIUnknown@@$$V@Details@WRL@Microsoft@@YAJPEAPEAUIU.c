/*
 * XREFs of ??$MakeAndInitialize@VCSyncingOverlayHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180468700
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSyncingOverlayHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180468BA0 (-CreateInstance@-$SimpleClassFactory@VCSyncingOverlayHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkn.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800577F0 (InlineIsEqualGUID.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CSyncingOverlayHandler@@QEAA@XZ @ 0x180468968 (--0CSyncingOverlayHandler@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCBaseOverlayHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180469820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCBaseOverlayHand.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSyncingOverlayHandler,IUnknown,>(
        CSyncingOverlayHandler **a1)
{
  CSyncingOverlayHandler *v2; // rax
  unsigned int v3; // esi
  CSyncingOverlayHandler *v4; // rdi
  const GUID *v5; // rcx

  *a1 = 0LL;
  v2 = (CSyncingOverlayHandler *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CSyncingOverlayHandler::CSyncingOverlayHandler(v2);
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = v4;
      (*(void (__fastcall **)(CSyncingOverlayHandler *))(*(_QWORD *)v4 + 8LL))(v4);
      v3 = 0;
    }
    else if ( InlineIsEqualGUID(v5, &GUID_0c6c4200_c589_11d0_999a_00c04fd655e1) )
    {
      *a1 = v4;
      v3 = 0;
      (*(void (__fastcall **)(CSyncingOverlayHandler *))(*(_QWORD *)v4 + 8LL))(v4);
    }
    else
    {
      v3 = -2147467262;
    }
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CBaseOverlayHandler>::Release(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
