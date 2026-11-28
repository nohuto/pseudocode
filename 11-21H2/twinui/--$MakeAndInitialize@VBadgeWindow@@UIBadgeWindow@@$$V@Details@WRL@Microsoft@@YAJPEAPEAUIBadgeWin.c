/*
 * XREFs of ??$MakeAndInitialize@VBadgeWindow@@UIBadgeWindow@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWindow@@@Z @ 0x18020685C
 * Callers:
 *     ?BadgeWindow_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180206B80 (-BadgeWindow_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180055730 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0BadgeWindow@@QEAA@XZ @ 0x18020697C (--0BadgeWindow@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindow@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180207D70 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindow@@@D.c)
 *     ?RuntimeClassInitialize@BadgeWindow@@QEAAJXZ @ 0x180207DE0 (-RuntimeClassInitialize@BadgeWindow@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<BadgeWindow,IBadgeWindow,>(BadgeWindow **a1)
{
  BadgeWindow *v2; // rax
  int v3; // esi
  BadgeWindow *v4; // rbx
  const GUID *v5; // rcx

  *a1 = 0LL;
  v2 = (BadgeWindow *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = BadgeWindow::BadgeWindow(v2);
    v3 = BadgeWindow::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
    {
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
    }
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindow>::Release(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
