/*
 * XREFs of ??$MakeAndInitialize@VQuietHoursService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180079AA0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VQuietHoursService@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180079A20 (-CreateInstance@-$SimpleClassFactory@VQuietHoursService@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@.c)
 * Callees:
 *     ??0QuietHoursService@@QEAA@XZ @ 0x180079B40 (--0QuietHoursService@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<QuietHoursService,IUnknown,>(_QWORD *a1)
{
  QuietHoursService *v2; // rax
  QuietHoursService *v3; // rdi
  unsigned int v4; // ebx
  QuietHoursService *v6; // [rsp+30h] [rbp+8h] BYREF
  QuietHoursService *v7; // [rsp+38h] [rbp+10h]
  QuietHoursService *v8; // [rsp+40h] [rbp+18h]

  *a1 = 0LL;
  v2 = (QuietHoursService *)operator new(0x1C8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  v7 = v2;
  if ( v2 )
  {
    v8 = v2;
    v3 = QuietHoursService::QuietHoursService(v2);
    v6 = 0LL;
    v4 = (**(__int64 (__fastcall ***)(QuietHoursService *, GUID *, _QWORD *))v3)(
           v3,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(QuietHoursService *))(*(_QWORD *)v3 + 16LL))(v3);
    return v4;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v6);
    return 2147942414LL;
  }
}
