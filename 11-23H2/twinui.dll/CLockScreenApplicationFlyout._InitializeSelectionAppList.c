/*
 * XREFs of ?_InitializeSelectionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z
 * Callees:
 *     ?InitializeElement@CSimpleAppList@@QEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAVElement@DirectUI@@W4SIMPLE_APPLIST_FLAGS@@@Z
 */

__int64 __fastcall CLockScreenApplicationFlyout::_InitializeSelectionAppList(
        CLockScreenApplicationFlyout *this,
        struct CSimpleAppList *a2,
        struct DirectUI::Element *a3)
{
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x28D7u, (LPWSTR)this + 45, 260) - 1) <= 0x103 )
  {
    return CSimpleAppList::InitializeElement((__int64)a2, *((_DWORD *)this + 153), a3, *((_BYTE *)this + 88) != 0);
  }
  else
  {
    return 2147942522LL;
  }
}
