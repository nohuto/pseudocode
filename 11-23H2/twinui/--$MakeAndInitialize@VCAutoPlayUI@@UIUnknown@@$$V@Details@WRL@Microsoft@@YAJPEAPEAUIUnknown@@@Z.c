/*
 * XREFs of ??$MakeAndInitialize@VCAutoPlayUI@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1801953EC
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCAutoPlayUI@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180195D60 (-CreateInstance@-$SimpleClassFactory@VCAutoPlayUI@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_G.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CAutoPlayUI@@QEAA@XZ @ 0x180195798 (--0CAutoPlayUI@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAutoPlayUI,IUnknown,>(_QWORD *a1)
{
  void *v2; // rax
  CAutoPlayUI *v4; // rdi
  unsigned int v5; // ebx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( v2 )
  {
    v4 = CAutoPlayUI::CAutoPlayUI((CAutoPlayUI *)v2);
    v5 = (**(__int64 (__fastcall ***)(CAutoPlayUI *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CAutoPlayUI *))(*(_QWORD *)v4 + 16LL))(v4);
    return v5;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v6);
    return 2147942414LL;
  }
}
