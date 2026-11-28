/*
 * XREFs of ??$MakeAndInitialize@VCObservableItem@@UIInspectable@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x18044E4E8
 * Callers:
 *     ?ActivateInstance@?$SimpleActivationFactory@VCObservableItem@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1804513B0 (-ActivateInstance@-$SimpleActivationFactory@VCObservableItem@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUII.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CObservableItem@@QEAA@XZ @ 0x18044FBAC (--0CObservableItem@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableItem,IInspectable,>(_QWORD *a1)
{
  CObservableItem *v2; // rax
  unsigned int v3; // edi
  CObservableItem *v4; // rbx

  *a1 = 0LL;
  v2 = (CObservableItem *)operator new(0x128uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CObservableItem::CObservableItem(v2);
    v3 = (**(__int64 (__fastcall ***)(CObservableItem *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           a1);
    (*(void (__fastcall **)(CObservableItem *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
