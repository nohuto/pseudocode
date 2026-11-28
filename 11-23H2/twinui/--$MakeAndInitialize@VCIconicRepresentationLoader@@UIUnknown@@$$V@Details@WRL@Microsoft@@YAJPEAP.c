/*
 * XREFs of ??$MakeAndInitialize@VCIconicRepresentationLoader@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18008003C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCIconicRepresentationLoader@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18007FFD0 (-CreateInstance@-$SimpleClassFactory@VCIconicRepresentationLoader@@$0A@@WRL@Microsoft@@UEAAJPEAU.c)
 * Callees:
 *     ??0CIconicRepresentationLoader@@QEAA@XZ @ 0x1800800CC (--0CIconicRepresentationLoader@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CIconicRepresentationLoader,IUnknown,>(_QWORD *a1)
{
  CIconicRepresentationLoader *v2; // rax
  CIconicRepresentationLoader *v3; // rdi
  unsigned int v4; // ebx
  CIconicRepresentationLoader *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CIconicRepresentationLoader *)operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( v2 )
  {
    v3 = CIconicRepresentationLoader::CIconicRepresentationLoader(v2);
    v4 = (**(__int64 (__fastcall ***)(CIconicRepresentationLoader *, GUID *, _QWORD *))v3)(
           v3,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CIconicRepresentationLoader *))(*(_QWORD *)v3 + 16LL))(v3);
    return v4;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v6);
    return 2147942414LL;
  }
}
