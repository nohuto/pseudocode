/*
 * XREFs of ??$MakeAndInitialize@VBadgeWindowController@@UIBadgeWindowController@@AEAPEAUIEnterpriseChromeManagerInternal@@AEAPEAUIBadgeWindow@@@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWindowController@@AEAPEAUIEnterpriseChromeManagerInternal@@AEAPEAUIBadgeWindow@@@Z @ 0x180208B40
 * Callers:
 *     ?BadgeWindowController_CreateInstance@@YAJPEAUIEnterpriseChromeManagerInternal@@PEAUIBadgeWindow@@AEBU_GUID@@PEAPEAX@Z @ 0x180209418 (-BadgeWindowController_CreateInstance@@YAJPEAUIEnterpriseChromeManagerInternal@@PEAUIBadgeWindow.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowController@@UIBadgeWindowInteractionHandler@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowController@@UIBadgeWindowInteractionHandler@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180208944 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowCon.c)
 *     ??0BadgeWindowController@@QEAA@XZ @ 0x180208CBC (--0BadgeWindowController@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowController@@UIBadgeWindowInteractionHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18020AD20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBa_ea_18020AD20.c)
 *     ?RuntimeClassInitialize@BadgeWindowController@@QEAAJPEAUIEnterpriseChromeManagerInternal@@PEAUIBadgeWindow@@@Z @ 0x18020ADB0 (-RuntimeClassInitialize@BadgeWindowController@@QEAAJPEAUIEnterpriseChromeManagerInternal@@PEAUIB.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<BadgeWindowController,IBadgeWindowController,IEnterpriseChromeManagerInternal * &,IBadgeWindow * &>(
        _QWORD *a1,
        struct IEnterpriseChromeManagerInternal **a2,
        struct IBadgeWindow **a3)
{
  BadgeWindowController *v6; // rax
  int v7; // esi
  BadgeWindowController *v8; // rdi

  *a1 = 0LL;
  v6 = (BadgeWindowController *)operator new(0x190uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v8 = BadgeWindowController::BadgeWindowController(v6);
    v7 = BadgeWindowController::RuntimeClassInitialize(v8, *a2, *a3);
    if ( v7 >= 0 )
      v7 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowController,IBadgeWindowInteractionHandler>>(
             (__int64)v8,
             &GUID_201e9247_df5b_4de9_93e9_1002d6a28bbb,
             a1);
    if ( v8 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowController,IBadgeWindowInteractionHandler>::Release(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
