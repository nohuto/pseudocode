/*
 * XREFs of ?OnInvoke@CTryHarderItem@@UEAAJPEAUIUnknown@@@Z @ 0x180647340
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z @ 0x180647288 (-GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CTryHarderItem::OnInvoke(IUnknown **this, struct IUnknown *a2)
{
  CTryHarderItem *v4; // rcx
  HRESULT v5; // ebx
  __int64 (__fastcall *v6)(void *, IUnknown *, _QWORD); // rbx
  unsigned int BrowserFlags; // eax
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  v5 = IUnknown_QueryService(
         this[2],
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_000214e2_0000_0000_c000_000000000046,
         &ppvOut);
  if ( v5 >= 0 )
  {
    v6 = *(__int64 (__fastcall **)(void *, IUnknown *, _QWORD))(*(_QWORD *)ppvOut + 88LL);
    BrowserFlags = CTryHarderItem::GetBrowserFlags(v4, a2);
    v5 = v6(ppvOut, this[4], BrowserFlags);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v5;
}
