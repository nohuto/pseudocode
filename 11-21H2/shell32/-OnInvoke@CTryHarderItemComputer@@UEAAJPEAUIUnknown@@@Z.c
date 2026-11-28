/*
 * XREFs of ?OnInvoke@CTryHarderItemComputer@@UEAAJPEAUIUnknown@@@Z @ 0x1802981A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetTryHarderKnownFolderIDList@CTryHarderItemComputer@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180299E38 (-_GetTryHarderKnownFolderIDList@CTryHarderItemComputer@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z @ 0x1805966B0 (-GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CTryHarderItemComputer::OnInvoke(IUnknown **this, struct IUnknown *a2)
{
  HRESULT TryHarderKnownFolderIDList; // ebx
  __int64 (__fastcall *v5)(void *, LPVOID, _QWORD); // rbx
  unsigned int BrowserFlags; // eax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  TryHarderKnownFolderIDList = CTryHarderItemComputer::_GetTryHarderKnownFolderIDList(
                                 (CTryHarderItemComputer *)this,
                                 (struct _ITEMIDLIST_ABSOLUTE **)&pv);
  if ( TryHarderKnownFolderIDList >= 0 )
  {
    TryHarderKnownFolderIDList = IUnknown_QueryService(
                                   this[2],
                                   (const GUID *const)&SID_STopLevelBrowser,
                                   &GUID_000214e2_0000_0000_c000_000000000046,
                                   &ppvOut);
    if ( TryHarderKnownFolderIDList >= 0 )
    {
      v5 = *(__int64 (__fastcall **)(void *, LPVOID, _QWORD))(*(_QWORD *)ppvOut + 88LL);
      BrowserFlags = CTryHarderItem::GetBrowserFlags(*(CTryHarderItem **)ppvOut, a2);
      TryHarderKnownFolderIDList = v5(ppvOut, pv, BrowserFlags);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)TryHarderKnownFolderIDList;
}
