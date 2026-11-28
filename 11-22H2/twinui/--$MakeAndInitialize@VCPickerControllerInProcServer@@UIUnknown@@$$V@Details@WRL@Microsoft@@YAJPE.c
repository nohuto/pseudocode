/*
 * XREFs of ??$MakeAndInitialize@VCPickerControllerInProcServer@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18031EC04
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCPickerControllerInProcServer@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18031FD50 (-CreateInstance@-$SimpleClassFactory@VCPickerControllerInProcServer@@$0A@@WRL@Microsoft@@UEAAJPE.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180028F70 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStoreFactory@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801491D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStoreFa.c)
 *     ??0CPickerControllerInProcServer@@QEAA@XZ @ 0x18031ED38 (--0CPickerControllerInProcServer@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPickerControllerInProcServer,IUnknown,>(
        CPickerControllerInProcServer **a1)
{
  void *v2; // rax
  CPickerControllerInProcServer *v4; // rbx
  const GUID *v5; // rcx
  volatile int *v6; // rdx
  unsigned int v7; // edi
  void *v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v2;
  if ( v2 )
  {
    v4 = CPickerControllerInProcServer::CPickerControllerInProcServer((CPickerControllerInProcServer *)v2);
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = v4;
      (*(void (__fastcall **)(CPickerControllerInProcServer *))(*(_QWORD *)v4 + 8LL))(v4);
      v7 = 0;
    }
    else if ( InlineIsEqualGUID(v5, &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67) )
    {
      *a1 = v4;
      v7 = 0;
      (*(void (__fastcall **)(CPickerControllerInProcServer *))(*(_QWORD *)v4 + 8LL))(v4);
    }
    else
    {
      v7 = -2147467262;
    }
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPropertyStoreFactory>::Release(
        (__int64)v4,
        v6);
    return v7;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v8);
    return 2147942414LL;
  }
}
