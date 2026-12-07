/*
 * XREFs of ?OnSearchTextNotify@CDefView@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnSearchTextNotify@CWordWheel@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorerAccessibility_13531170@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDefView::OnSearchTextNotify(__int64 a1, const WCHAR *a2, __int64 a3, int *a4)
{
  unsigned int v4; // edi
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  v4 = (unsigned int)a4;
  if ( ((unsigned __int8)a4 & 8) != 0
    && IUnknown_QueryService(
         *(IUnknown **)(a1 - 48),
         (const GUID *const)&SID_SNavBar,
         &GUID_9d68982b_dae5_44a1_8aa5_9a3b40356438,
         &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, const WCHAR *, _QWORD))(*(_QWORD *)ppvOut + 40LL))(ppvOut, a2, 0LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FileExplorerAccessibility_13531170>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_Servicing_FileExplorerAccessibility_13531170>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  *(_BYTE *)(a1 + 992) = (v4 & 0x80) != 0;
  *(_DWORD *)(a1 + 320) = (v4 >> 6) & 1;
  return CWordWheel::OnSearchTextNotify(a1, a2, a3, v4);
}
