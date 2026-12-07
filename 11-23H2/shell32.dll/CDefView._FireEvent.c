/*
 * XREFs of ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z
 * Callers:
 *     ?_FireFilterInvoked@CDefView@@AEAAXXZ
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z
 *     ?_MoveItems@CDefView@@AEAAJHPEBHHPEAH@Z
 *     ?_OnDelayedColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z
 *     ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ
 *     ?_OnEnumDoneMessage@CDefView@@AEAAXXZ
 *     ?_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z
 *     ?NotifyDispatchEvent@CDefViewSink@@UEAAJJPEAUtagVARIANT@@@Z
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z
 *     ?OnExplorerWindowReady@CDefView@@UEAAJXZ
 *     ?OnInitialEnumerationDone@CDefView@@UEAAJXZ
 *     ?OnPaintDone@CDefView@@UEAAJXZ
 *     ?OnScrollImageSize@CDefView@@UEAAJF@Z
 *     ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CDefView::_FireEvent(CDefView *this, int a2, struct tagVARIANT *a3)
{
  __int64 v3; // rcx
  unsigned int v4; // ebx
  _DWORD v6[2]; // [rsp+20h] [rbp-39h] BYREF
  GUID *v7; // [rsp+28h] [rbp-31h]
  _OWORD v8[2]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v9; // [rsp+50h] [rbp-9h]
  int v10; // [rsp+58h] [rbp-1h]
  __int16 v11; // [rsp+5Ch] [rbp+3h]
  __int128 v12; // [rsp+60h] [rbp+7h] BYREF
  __int64 v13; // [rsp+70h] [rbp+17h]
  VARIANTARG pvarg; // [rsp+78h] [rbp+1Fh] BYREF

  v3 = *((_QWORD *)this + 130);
  v4 = 1;
  if ( v3 )
  {
    v9 = 0LL;
    v10 = 0;
    v11 = 0;
    v13 = 0LL;
    v6[0] = 0;
    v7 = &GUID_NULL;
    v6[1] = a2;
    memset(v8, 0, sizeof(v8));
    WORD2(v8[0]) = 1;
    *(_QWORD *)((char *)v8 + 14) = &pvarg;
    memset(&pvarg, 0, sizeof(pvarg));
    v12 = 0LL;
    if ( a3 )
    {
      *(_QWORD *)&v12 = a3;
      *(_QWORD *)((char *)v8 + 6) = &v12;
      LODWORD(v13) = 1;
      v6[0] = 2;
    }
    if ( (int)IUnknown_CPContainerInvokeIndirect(v3, (__int64)&DIID_DShellFolderViewEvents, (__int64)v6) >= 0 )
    {
      if ( pvarg.vt != 11 || (v4 = -2147023673, pvarg.iVal) )
      {
        v4 = 0;
      }
      VariantClear(&pvarg);
    }
  }
  return v4;
}
