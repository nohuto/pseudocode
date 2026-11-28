/*
 * XREFs of ??$MakeAndInitialize@VBadgeWindowAccessibility@@V1@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVBadgeWindowAccessibility@@AEAPEAUHWND__@@@Z @ 0x180229E64
 * Callers:
 *     ?BadgeWindowAcc_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18022A040 (-BadgeWindowAcc_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0BadgeWindowAccessibility@@QEAA@XZ @ 0x180229F04 (--0BadgeWindowAccessibility@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<BadgeWindowAccessibility,BadgeWindowAccessibility,HWND__ * &>(
        BadgeWindowAccessibility **a1,
        _QWORD *a2)
{
  BadgeWindowAccessibility *v4; // rax
  BadgeWindowAccessibility *v6; // rbx
  BadgeWindowAccessibility *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = (BadgeWindowAccessibility *)operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v4;
  if ( v4 )
  {
    v6 = BadgeWindowAccessibility::BadgeWindowAccessibility(v4);
    v7 = v6;
    *((_QWORD *)v6 + 5) = *a2;
    (*(void (__fastcall **)(BadgeWindowAccessibility *))(*(_QWORD *)v6 + 8LL))(v6);
    *a1 = v6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    return 0LL;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((void **)&v7);
    return 2147942414LL;
  }
}
