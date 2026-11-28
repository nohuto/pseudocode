/*
 * XREFs of ?EnumTombstones@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x18007E420
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAXPEAUIUnknown@@@Z @ 0x18007E3E8 (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAXPEAUIUnknown@@@Z.c)
 *     ??0CPinnedListEnum@@QEAA@PEAVCPinnedList@@W4PinnedListEnumFlags@@@Z @ 0x18007E63C (--0CPinnedListEnum@@QEAA@PEAVCPinnedList@@W4PinnedListEnumFlags@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180080F3C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QEAAX_.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPinnedList::EnumTombstones(CPinnedList *this, struct IEnumFullIDList **a2)
{
  struct IEnumFullIDList **v2; // rbx
  void *v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 (__fastcall ***v11)(_QWORD, GUID *, struct IEnumFullIDList **); // [rsp+38h] [rbp+10h] BYREF
  void *v12; // [rsp+40h] [rbp+18h]

  v2 = a2;
  *a2 = 0LL;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
    a2);
  v11 = 0LL;
  v4 = operator new(0x38uLL);
  v12 = v4;
  if ( v4 )
    v4 = (void *)CPinnedListEnum::CPinnedListEnum(v4, (char *)this - 32, 1LL);
  Microsoft::WRL::ComPtr<IUnknown>::Attach((__int64 *)&v11, (__int64)v4);
  if ( !v11 )
  {
    v6 = -2147024882;
    v8 = 2147942414LL;
    v9 = 2142LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v9, (int)"shell\\shell32\\pinnedlist.cpp", (const char *)v8);
    goto LABEL_6;
  }
  v5 = (**v11)(v11, &GUID_d0191542_7954_4908_bc06_b2360bbe45ba, v2);
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = (unsigned int)v5;
    v9 = 2143LL;
    goto LABEL_9;
  }
  v6 = 0;
LABEL_6:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
  return v6;
}
