/*
 * XREFs of ?_Browse@CheckAndReNavigateToParentTask@@AEAAXPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x18064C548
 * Callers:
 *     ?_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ @ 0x18064CDA8 (-_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ.c)
 * Callees:
 *     SimpleToRealIDListWithContext @ 0x180026408 (SimpleToRealIDListWithContext.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CheckAndReNavigateToParentTask::_Browse(
        CheckAndReNavigateToParentTask *this,
        struct IUnknown *a2,
        IUnknown *a3)
{
  __int64 v4; // rcx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp+20h] BYREF

  pv = this;
  if ( IUnknown_QueryService(
         a2,
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_000214e2_0000_0000_c000_000000000046,
         &ppvOut) >= 0 )
  {
    if ( SHGetIDListFromObject(a3, &ppidl) >= 0 )
    {
      if ( (int)SimpleToRealIDListWithContext(v4, 0, ppidl, &pv) >= 0 )
      {
        (*(void (__fastcall **)(void *, LPVOID, __int64))(*(_QWORD *)ppvOut + 88LL))(ppvOut, pv, 524289LL);
        CoTaskMemFree(pv);
      }
      CoTaskMemFree(ppidl);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
}
