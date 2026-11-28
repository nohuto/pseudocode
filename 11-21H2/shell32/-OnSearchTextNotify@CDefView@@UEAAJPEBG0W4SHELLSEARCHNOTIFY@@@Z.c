/*
 * XREFs of ?OnSearchTextNotify@CDefView@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z @ 0x1801063A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorerAccessibility_13531170@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18007E74C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorerAccessibility_13531.c)
 *     ?OnSearchTextNotify@CWordWheel@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z @ 0x180106490 (-OnSearchTextNotify@CWordWheel@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::OnSearchTextNotify(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  if ( (a4 & 8) != 0
    && IUnknown_QueryService(
         *(IUnknown **)(a1 - 48),
         (const GUID *const)&SID_SNavBar,
         &GUID_9d68982b_dae5_44a1_8aa5_9a3b40356438,
         &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppvOut + 40LL))(ppvOut, a2, 0LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FileExplorerAccessibility_13531170>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_Servicing_FileExplorerAccessibility_13531170>::GetImpl'::`2'::impl,
    1u);
  *(_BYTE *)(a1 + 928) = (a4 & 0x80) != 0;
  *(_DWORD *)(a1 + 264) = (a4 >> 6) & 1;
  return CWordWheel::OnSearchTextNotify(a1, a2, a3, a4);
}
