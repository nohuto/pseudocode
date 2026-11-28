/*
 * XREFs of ??$MakeAndInitialize@VCExtensionListContextMenu@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180183E90
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCExtensionListContextMenu@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180184290 (-CreateInstance@-$SimpleClassFactory@VCExtensionListContextMenu@@$0A@@WRL@Microsoft@@UEAAJPEAUIU.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180028F70 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFactory@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180155850 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFact.c)
 *     ??0CExtensionListContextMenu@@QEAA@XZ @ 0x180183F84 (--0CExtensionListContextMenu@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAAXPEAVCExtensionListContextMenu@@@Z @ 0x180184250 (-Attach@-$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAAXPEAVCExtensionListContextMenu@.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CExtensionListContextMenu,IUnknown,>(_QWORD *a1)
{
  void *v2; // rax
  CExtensionListContextMenu *v4; // rax
  const GUID *v5; // rcx
  int IsEqualGUID; // eax
  volatile int *v7; // rdx
  void *v8; // rbx
  unsigned int v9; // edi
  void *v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v2;
  if ( v2 )
  {
    v4 = CExtensionListContextMenu::CExtensionListContextMenu((CExtensionListContextMenu *)v2);
    v10 = 0LL;
    Microsoft::WRL::ComPtr<CExtensionListContextMenu>::Attach(&v10, v4);
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      v8 = v10;
      *a1 = v10;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 8LL))(v8);
      v9 = 0;
    }
    else
    {
      IsEqualGUID = InlineIsEqualGUID(v5, &GUID_ebde7087_3381_4027_905f_32b86bc48364);
      v8 = v10;
      if ( IsEqualGUID )
      {
        *a1 = v10;
        v9 = 0;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 8LL))(v8);
      }
      else
      {
        v9 = -2147467262;
      }
    }
    if ( v8 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehaviorFactory>::Release(
        (__int64)v8,
        v7);
    return v9;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v10);
    return 2147942414LL;
  }
}
