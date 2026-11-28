/*
 * XREFs of ??$MakeAndInitialize@VBadgeWindow@@UIBadgeWindow@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWindow@@@Z @ 0x180220EB8
 * Callers:
 *     ?BadgeWindow_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1802212D0 (-BadgeWindow_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180028F60 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0BadgeWindow@@QEAA@XZ @ 0x18022109C (--0BadgeWindow@@QEAA@XZ.c)
 *     ??1?$ComPtr@VBadgeWindow@@@WRL@Microsoft@@QEAA@XZ @ 0x18022117C (--1-$ComPtr@VBadgeWindow@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindow@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180222890 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindow@@@D.c)
 *     ?RuntimeClassInitialize@BadgeWindow@@QEAAJXZ @ 0x180222900 (-RuntimeClassInitialize@BadgeWindow@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<BadgeWindow,IBadgeWindow,>(BadgeWindow **a1)
{
  void *v2; // rax
  int v3; // edi
  BadgeWindow *v4; // rbx
  const GUID *v5; // rcx
  void *v7; // [rsp+30h] [rbp+8h] BYREF
  BadgeWindow *v8; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  v8 = (BadgeWindow *)v2;
  if ( !v2 )
  {
    v3 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v7);
    return (unsigned int)v3;
  }
  v4 = BadgeWindow::BadgeWindow((BadgeWindow *)v2);
  v8 = v4;
  v7 = 0LL;
  v3 = BadgeWindow::RuntimeClassInitialize(v4);
  if ( v3 < 0 )
  {
    Microsoft::WRL::ComPtr<BadgeWindow>::~ComPtr<BadgeWindow>(&v8);
    goto LABEL_5;
  }
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_5389764d_10e4_4a60_b8e4_426cc6da19e2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a1 = v4;
    (*(void (__fastcall **)(BadgeWindow *))(*(_QWORD *)v4 + 8LL))(v4);
    v3 = 0;
  }
  else if ( InlineIsEqualGUID(v5, v5) )
  {
    *a1 = v4;
    v3 = 0;
    (*(void (__fastcall **)(BadgeWindow *))(*(_QWORD *)v4 + 8LL))(v4);
  }
  else
  {
    v3 = -2147467262;
  }
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindow>::Release(v4);
  return (unsigned int)v3;
}
