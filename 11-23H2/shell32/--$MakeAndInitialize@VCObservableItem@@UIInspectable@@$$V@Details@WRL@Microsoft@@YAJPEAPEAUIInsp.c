/*
 * XREFs of ??$MakeAndInitialize@VCObservableItem@@UIInspectable@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x1804D5BF0
 * Callers:
 *     ?ActivateInstance@?$SimpleActivationFactory@VCObservableItem@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1804D8B10 (-ActivateInstance@-$SimpleActivationFactory@VCObservableItem@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUII.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180151C60 (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CObservableItem@@QEAA@XZ @ 0x1804D73B0 (--0CObservableItem@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableItem,IInspectable,>(_QWORD *a1)
{
  void *v2; // rax
  CObservableItem *v4; // rdi
  unsigned int v5; // ebx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x128uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( v2 )
  {
    v4 = CObservableItem::CObservableItem((CObservableItem *)v2);
    v5 = (**(__int64 (__fastcall ***)(CObservableItem *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           a1);
    (*(void (__fastcall **)(CObservableItem *))(*(_QWORD *)v4 + 16LL))(v4);
    return v5;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v6);
    return 2147942414LL;
  }
}
