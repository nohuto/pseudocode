/*
 * XREFs of ??$MakeAndInitialize@VCApplicationTileInformation@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18047732C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCApplicationTileInformation@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180477820 (-CreateInstance@-$SimpleClassFactory@VCApplicationTileInformation@@$0A@@WRL@Microsoft@@UEAAJPEAU.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CApplicationTileInformation@@QEAA@XZ @ 0x180477408 (--0CApplicationTileInformation@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CApplicationTileInformation,IUnknown,>(_QWORD *a1)
{
  CApplicationTileInformation *v2; // rax
  unsigned int v3; // esi
  CApplicationTileInformation *v4; // rbx

  *a1 = 0LL;
  v2 = (CApplicationTileInformation *)operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CApplicationTileInformation::CApplicationTileInformation(v2);
    v3 = (**(__int64 (__fastcall ***)(CApplicationTileInformation *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CApplicationTileInformation *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
