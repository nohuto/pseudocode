/*
 * XREFs of ??$MakeAndInitialize@VCPropertyThumbnailHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180472240
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180472F50 (-CreateInstance@-$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CPropertyThumbnailHandler@@QEAA@XZ @ 0x180472360 (--0CPropertyThumbnailHandler@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPropertyThumbnailHandler,IUnknown,>(_QWORD *a1)
{
  CPropertyThumbnailHandler *v2; // rax
  unsigned int v3; // edi
  CPropertyThumbnailHandler *v4; // rbx

  *a1 = 0LL;
  v2 = (CPropertyThumbnailHandler *)operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CPropertyThumbnailHandler::CPropertyThumbnailHandler(v2);
    v3 = (**(__int64 (__fastcall ***)(CPropertyThumbnailHandler *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CPropertyThumbnailHandler *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
