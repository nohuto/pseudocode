/*
 * XREFs of ??$MakeAndInitialize@VCPickerControllerInProcServer@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803278EC
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCPickerControllerInProcServer@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180328850 (-CreateInstance@-$SimpleClassFactory@VCPickerControllerInProcServer@@$0A@@WRL@Microsoft@@UEAAJPE.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180055730 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStoreFactory@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18011B460 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStoreFa.c)
 *     ??0CPickerControllerInProcServer@@QEAA@XZ @ 0x180327A10 (--0CPickerControllerInProcServer@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPickerControllerInProcServer,IUnknown,>(
        CPickerControllerInProcServer **a1)
{
  CPickerControllerInProcServer *v2; // rax
  unsigned int v3; // edi
  CPickerControllerInProcServer *v4; // rbx
  const GUID *v5; // rcx
  volatile int *v6; // rdx

  *a1 = 0LL;
  v2 = (CPickerControllerInProcServer *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CPickerControllerInProcServer::CPickerControllerInProcServer(v2);
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = v4;
      (*(void (__fastcall **)(CPickerControllerInProcServer *))(*(_QWORD *)v4 + 8LL))(v4);
      v3 = 0;
    }
    else if ( InlineIsEqualGUID(v5, &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67) )
    {
      *a1 = v4;
      v3 = 0;
      (*(void (__fastcall **)(CPickerControllerInProcServer *))(*(_QWORD *)v4 + 8LL))(v4);
    }
    else
    {
      v3 = -2147467262;
    }
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPropertyStoreFactory>::Release(
        (__int64)v4,
        v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
