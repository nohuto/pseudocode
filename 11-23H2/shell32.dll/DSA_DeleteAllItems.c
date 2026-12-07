/*
 * XREFs of DSA_DeleteAllItems
 * Callers:
 *     ??1CBrowserProgressAggregator@@EEAA@XZ
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z
 *     ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ
 *     ?_ResetInform@CBrowserProgressAggregator@@AEAAXXZ
 *     ?_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z
 *     ?ClearSelection@CSelectionManager@@QEAAXXZ
 *     ?DeleteItem@CItemStore@@UEAAJPEBUtagITEMKEY@@@Z
 *     ?InitValue@CAggregateMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z
 *     ?SetHandlerClsid@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z
 *     HDXA_DeleteAll
 * Callees:
 *     ResultFromKnownLastError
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
    {
      return 0;
    }
  }
  *((_QWORD *)hdsa + 1) = 0LL;
  result = 1;
  *((_DWORD *)hdsa + 4) = 0;
  *(_DWORD *)hdsa = 0;
  return result;
}
