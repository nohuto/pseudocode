/*
 * XREFs of ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180168D50
 * Callers:
 *     ?_WaitCursor@CExplorerBrowser@@AEAAXH@Z @ 0x1802E2B58 (-_WaitCursor@CExplorerBrowser@@AEAAXH@Z.c)
 * Callees:
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800A721C (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?Release@CWaitCursorManager@@UEAAKXZ @ 0x1800E8490 (-Release@CWaitCursorManager@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?QueryObject@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180168C30 (-QueryObject@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CProfferService@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180178630 (-QueryService@CProfferService@@QEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ @ 0x1802E0DDC (-_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ.c)
 */

int __fastcall CExplorerBrowser::QueryService(
        IUnknown **this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  void **v4; // r14
  const struct _GUID *v5; // rbp
  __int64 v6; // rax
  int result; // eax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  void **v13; // rbx
  __int64 (__fastcall ***v14)(void *, const struct _GUID *, void **); // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  IUnknown **v17; // rcx
  const QITAB *v18; // rdx
  __int64 v19; // rax
  void **v20; // r12
  CWaitCursorManager *v21; // rax
  CWaitCursorManager *v22; // r15
  HRESULT v23; // ebx
  __int64 v24; // rax
  __int64 v25; // rax
  IUnknown *v26; // rcx
  struct IUnknown *v27; // rcx

  *a4 = 0LL;
  v4 = a4;
  v5 = a3;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_STopLevelBrowser.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_STopLevelBrowser.Revision )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_STopLevelBrowser.SubAuthority;
  if ( !v6 )
  {
    result = IUnknown_QueryService(this[9], a2, a3, a4);
    goto LABEL_47;
  }
  v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFolderView.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFolderView.Data1 )
    v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFolderView.Data4;
  if ( !v10 )
    goto LABEL_45;
  v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IExplorerPaneVisibility.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IExplorerPaneVisibility.Data1 )
    v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IExplorerPaneVisibility.Data4;
  if ( !v11 )
  {
LABEL_45:
    v26 = this[31];
    if ( !v26 )
      goto LABEL_48;
    result = ((__int64 (__fastcall *)(IUnknown *, const struct _GUID *, void **))v26->lpVtbl->QueryInterface)(
               v26,
               a3,
               a4);
LABEL_47:
    if ( result >= 0 )
      return result;
    goto LABEL_48;
  }
  v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data1 )
    v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data4;
  if ( !v12 )
  {
    v13 = (void **)(this + 78);
    if ( this[78] || PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)this + 78) >= 0 )
    {
      v14 = (__int64 (__fastcall ***)(void *, const struct _GUID *, void **))*v13;
LABEL_34:
      result = (**v14)(v14, v5, v4);
      goto LABEL_47;
    }
    goto LABEL_48;
  }
  v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IBrowserProgressAggregator.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IBrowserProgressAggregator.Data1 )
    v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IBrowserProgressAggregator.Data4;
  if ( !v15 )
  {
    v14 = (__int64 (__fastcall ***)(void *, const struct _GUID *, void **))this[144];
    if ( !v14 )
    {
      result = -2147467259;
      goto LABEL_47;
    }
    goto LABEL_34;
  }
  v16 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ITrackEvents.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ITrackEvents.Data1 )
    v16 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ITrackEvents.Data4;
  if ( !v16 )
  {
    if ( (int)CExplorerBrowser::_EnsureTrackEvents((CExplorerBrowser *)(this - 6)) < 0 )
      goto LABEL_48;
    v17 = (IUnknown **)this[145];
    v18 = (const QITAB *)&`CPerfTrackProvider::QueryInterface'::`2'::qit;
    a4 = v4;
    a3 = v5;
    goto LABEL_39;
  }
  v19 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IWaitCursorManager.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IWaitCursorManager.Data1 )
    v19 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IWaitCursorManager.Data4;
  if ( v19 )
  {
    v24 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IProfferService.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IProfferService.Data1 )
      v24 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IProfferService.Data4;
    if ( v24 )
    {
      v25 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SNoViewDropTarget.Revision;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SNoViewDropTarget.Revision )
        v25 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SNoViewDropTarget.SubAuthority;
      if ( v25 || (*((_DWORD *)this + 61) & 0x200) == 0 )
        goto LABEL_48;
    }
    v17 = this - 6;
    v18 = &stru_18062E280;
LABEL_39:
    result = QISearch(v17, v18, a3, a4);
    goto LABEL_47;
  }
  v20 = (void **)(this + 77);
  if ( this[77] )
    goto LABEL_33;
  *v20 = 0LL;
  v21 = (CWaitCursorManager *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v22 = v21;
  if ( v21 )
  {
    *((_QWORD *)v21 + 2) = 0LL;
    *((_DWORD *)v21 + 6) = 0;
    *((_DWORD *)v21 + 7) = 0;
    *(_QWORD *)v21 = &CWaitCursorManager::`vftable';
    *((_DWORD *)v21 + 2) = 1;
    v23 = QISearch(
            v21,
            &`CWaitCursorManager::QueryInterface'::`2'::qit,
            &GUID_fc992f1f_debb_4596_b355_50c7a6dd1222,
            v20);
    CWaitCursorManager::Release(v22);
    if ( v23 >= 0 )
    {
LABEL_33:
      v14 = (__int64 (__fastcall ***)(void *, const struct _GUID *, void **))*v20;
      goto LABEL_34;
    }
  }
LABEL_48:
  result = CExplorerBrowser::QueryObject((CExplorerBrowser *)(this + 1), a2, v5, v4);
  if ( result < 0 )
  {
    result = CProfferService::QueryService((CProfferService *)(this + 2), a2, v5, v4);
    if ( result < 0 )
    {
      v27 = this[40];
      if ( !v27 )
        v27 = this[39];
      result = IUnknown_QueryObject(v27, a2, v5, v4);
      if ( result < 0 )
        return IUnknown_QueryService(this[9], a2, v5, v4);
    }
  }
  return result;
}
