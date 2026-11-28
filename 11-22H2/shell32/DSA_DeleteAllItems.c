/*
 * XREFs of DSA_DeleteAllItems @ 0x1800B02D0
 * Callers:
 *     HDXA_DeleteAll @ 0x1800216E4 (HDXA_DeleteAll.c)
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x180041F7C (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 *     ?_ResetInform@CBrowserProgressAggregator@@AEAAXXZ @ 0x180043DD4 (-_ResetInform@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     ?ClearSelection@CSelectionManager@@QEAAXXZ @ 0x180093BF0 (-ClearSelection@CSelectionManager@@QEAAXXZ.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x1800AFCF0 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x1800CB718 (-_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV-$CDSA@I@@H@Z.c)
 *     ?SetHandlerClsid@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z @ 0x1802BE1C0 (-SetHandlerClsid@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z.c)
 *     ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ @ 0x18037A9BC (-_ClearDelaySelectedItems@CDefView@@AEAAXXZ.c)
 *     ?InitValue@CAggregateMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x18041D1F0 (-InitValue@CAggregateMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     ?DeleteItem@CItemStore@@UEAAJPEBUtagITEMKEY@@@Z @ 0x180490510 (-DeleteItem@CItemStore@@UEAAJPEBUtagITEMKEY@@@Z.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18051BE48 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z @ 0x18053EDE8 (-_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 */

BOOL __stdcall DSA_DeleteAllItems(HDSA hdsa)
{
  void *v1; // rdi
  HANDLE ProcessHeap; // rax
  BOOL result; // eax

  v1 = (void *)*((_QWORD *)hdsa + 1);
  if ( v1 )
  {
    ProcessHeap = GetProcessHeap();
    if ( !HeapFree(ProcessHeap, 0, v1) && ResultFromKnownLastError() < 0 )
      return 0;
  }
  *((_QWORD *)hdsa + 1) = 0LL;
  result = 1;
  *((_DWORD *)hdsa + 4) = 0;
  *(_DWORD *)hdsa = 0;
  return result;
}
