/*
 * XREFs of DSA_EnumCallback
 * Callers:
 *     ??1CFrameTaskManager@@EEAA@XZ
 *     ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ
 *     ?ClearSelection@CSelectionManager@@QEAAXXZ
 *     ?DeleteItem@CItemStore@@UEAAJPEBUtagITEMKEY@@@Z
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_GetItemPtr
 */

void __stdcall DSA_EnumCallback(HDSA hdsa, PFNDAENUMCALLBACK pfnCB, void *pData)
{
  int i; // ebx
  PVOID ItemPtr; // rax

  if ( hdsa )
  {
    if ( pfnCB )
    {
      for ( i = 0; i < *(_DWORD *)hdsa; ++i )
      {
        ItemPtr = DSA_GetItemPtr(hdsa, i);
        if ( !((unsigned int (__fastcall *)(PVOID, void *))pfnCB)(ItemPtr, pData) )
        {
          break;
        }
      }
    }
  }
}
