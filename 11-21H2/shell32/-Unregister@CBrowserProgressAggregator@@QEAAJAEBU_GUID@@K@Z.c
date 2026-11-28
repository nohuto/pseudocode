/*
 * XREFs of ?Unregister@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@K@Z @ 0x1800798B8
 * Callers:
 *     ?Unregister@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@K@Z @ 0x180079850 (-Unregister@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@K@Z.c)
 * Callees:
 *     ?_FindIndex@CBrowserProgressAggregator@@AEAAHAEBU_GUID@@K@Z @ 0x180079988 (-_FindIndex@CBrowserProgressAggregator@@AEAAHAEBU_GUID@@K@Z.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     ?_StartOrStopTimer@CBrowserProgressAggregator@@AEAAXXZ @ 0x1800D86D8 (-_StartOrStopTimer@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     DSA_DeleteItem @ 0x1800DA37C (DSA_DeleteItem.c)
 *     McTemplateU0j_EtwEventWriteTransfer @ 0x1804454B4 (McTemplateU0j_EtwEventWriteTransfer.c)
 */

__int64 __fastcall CBrowserProgressAggregator::Unregister(
        CBrowserProgressAggregator *this,
        const struct _GUID *a2,
        unsigned int a3)
{
  unsigned int v6; // esi
  int Index; // eax
  int v8; // ebx
  HWND v9; // rcx
  __int64 v10; // rcx

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v6 = -2147024809;
  Index = CBrowserProgressAggregator::_FindIndex(this, a2, a3);
  v8 = Index;
  if ( Index != -1 )
  {
    if ( *((_DWORD *)DSA_GetItemPtr(*((HDSA *)this + 15), Index) + 7) == 1 )
    {
      --*((_DWORD *)this + 21);
      CBrowserProgressAggregator::_StartOrStopTimer(this);
    }
    DSA_DeleteItem(*((HDSA *)this + 15), v8);
    v9 = (HWND)*((_QWORD *)this + 9);
    v6 = 0;
    if ( v9 )
      PostMessageW(v9, 0x8000u, 0LL, 0LL);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0j_EtwEventWriteTransfer(v10, &Shell32_BrowserProgressAggregator_Unregister_Info, a2);
  return v6;
}
