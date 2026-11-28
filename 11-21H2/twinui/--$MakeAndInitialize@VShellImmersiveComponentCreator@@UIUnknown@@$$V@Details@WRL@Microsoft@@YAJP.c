/*
 * XREFs of ??$MakeAndInitialize@VShellImmersiveComponentCreator@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18008B04C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VShellImmersiveComponentCreator@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18008AFD0 (-CreateInstance@-$SimpleClassFactory@VShellImmersiveComponentCreator@@$0A@@WRL@Microsoft@@UEAAJP.c)
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18005012C (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     InlineIsEqualGUID @ 0x180055730 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ChainInterfaces@VImmersiveShellComponentCreator@@UIImmersiveComponentCreator@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180073790 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ChainInterface.c)
 *     ??0ShellImmersiveComponentCreator@@QEAA@XZ @ 0x18008B130 (--0ShellImmersiveComponentCreator@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ShellImmersiveComponentCreator,IUnknown,>(void **a1)
{
  ShellImmersiveComponentCreator *v2; // rax
  ShellImmersiveComponentCreator *v3; // rbx
  const GUID *v4; // rcx
  const GUID *v5; // rcx
  const struct _GUID *v6; // r9
  unsigned int v7; // edi
  volatile int *v8; // rdx
  int CanCastTo; // eax

  *a1 = 0LL;
  v2 = (ShellImmersiveComponentCreator *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
    return (unsigned int)-2147024882;
  v3 = ShellImmersiveComponentCreator::ShellImmersiveComponentCreator(v2);
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a1 = v3;
    (*(void (__fastcall **)(ShellImmersiveComponentCreator *))(*(_QWORD *)v3 + 8LL))(v3);
    v7 = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v4, &GUID_17f0c53d_fae4_44a6_9dc6_ff79f1b092c1)
      || InlineIsEqualGUID(v5, &GUID_329e4902_ae76_4a2c_a557_e9c4aa2ab9d8) )
    {
      *a1 = v3;
      v7 = 0;
LABEL_6:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 8LL))(*a1);
      goto LABEL_7;
    }
    CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((ShellImmersiveComponentCreator *)((char *)v3 + 8), v6, a1);
    v7 = -2147467262;
    if ( CanCastTo != -2147467262 )
    {
      v7 = CanCastTo;
      if ( CanCastTo >= 0 )
        goto LABEL_6;
    }
  }
LABEL_7:
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ImmersiveShellComponentCreator,IImmersiveComponentCreator,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>::Release(
      (__int64)v3,
      v8);
  return v7;
}
