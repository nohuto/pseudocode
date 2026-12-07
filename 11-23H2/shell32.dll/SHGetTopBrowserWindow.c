/*
 * XREFs of SHGetTopBrowserWindow
 * Callers:
 *     ?_GetTopBrowserWindow@CSFToolbar@@IEAAJPEAPEAUHWND__@@@Z
 *     ?_MakeBrowserVisible@CBandProxy@@AEAAJPEAUIUnknown@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SHGetTopBrowserWindow(IUnknown *a1, __int64 a2)
{
  HRESULT v3; // ebx
  void *ppvOut; // [rsp+40h] [rbp+18h] BYREF

  v3 = IUnknown_QueryService(
         a1,
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_00000114_0000_0000_c000_000000000046,
         &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v3;
}
