/*
 * XREFs of ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801AC5D0
 * Callers:
 *     ?_WaitCursor@CExplorerBrowser@@AEAAXH@Z @ 0x1801AD430 (-_WaitCursor@CExplorerBrowser@@AEAAXH@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x18009DF14 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?Release@CWaitCursorManager@@UEAAKXZ @ 0x1800D55C0 (-Release@CWaitCursorManager@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?QueryObject@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801AC4C0 (-QueryObject@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CProfferService@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801DC88E (-QueryService@CProfferService@@QEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ @ 0x180333A1C (-_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ.c)
 */

HRESULT __fastcall CExplorerBrowser::QueryService(
        CExplorerBrowser *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  const IID *v8; // r8
  void **v9; // r9
  HRESULT result; // eax
  __int64 (__fastcall ***v11)(_QWORD, const struct _GUID *, void **); // rcx
  char *v12; // rcx
  const QITAB *v13; // rdx
  void **v14; // r9
  const IID *v15; // r8
  _QWORD *v16; // r12
  CWaitCursorManager *v17; // rax
  CWaitCursorManager *v18; // r15
  HRESULT v19; // ebx
  struct IUnknown *v20; // rcx

  *a4 = 0LL;
  if ( IsEqualGUID(a2, (const GUID *)&SID_STopLevelBrowser) )
  {
    result = IUnknown_QueryService(*((IUnknown **)this + 9), a2, v8, v9);
    goto LABEL_29;
  }
  if ( IsEqualGUID(a2, &IID_IFolderView) || IsEqualGUID(a2, &IID_IExplorerPaneVisibility) )
  {
    v11 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 31);
    if ( v11 )
      goto LABEL_28;
  }
  else
  {
    if ( !IsEqualGUID(a2, &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1) )
    {
      if ( IsEqualGUID(a2, &IID_IBrowserProgressAggregator) )
      {
        v11 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 144);
        if ( !v11 )
        {
          result = -2147467259;
          goto LABEL_29;
        }
        goto LABEL_28;
      }
      if ( IsEqualGUID(a2, &IID_ITrackEvents) )
      {
        if ( (int)CExplorerBrowser::_EnsureTrackEvents((CExplorerBrowser *)((char *)this - 48)) < 0 )
          goto LABEL_30;
        v12 = (char *)*((_QWORD *)this + 145);
        v13 = (const QITAB *)&`CPerfTrackProvider::QueryInterface'::`2'::qit;
        v14 = a4;
        v15 = a3;
      }
      else
      {
        if ( IsEqualGUID(a2, &IID_IWaitCursorManager) )
        {
          v16 = (_QWORD *)((char *)this + 616);
          if ( *((_QWORD *)this + 77) )
            goto LABEL_19;
          *v16 = 0LL;
          v17 = (CWaitCursorManager *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
          v18 = v17;
          if ( v17 )
          {
            *((_QWORD *)v17 + 2) = 0LL;
            *((_DWORD *)v17 + 6) = 0;
            *((_DWORD *)v17 + 7) = 0;
            *(_QWORD *)v17 = &CWaitCursorManager::`vftable';
            *((_DWORD *)v17 + 2) = 1;
            v19 = QISearch(
                    v17,
                    &`CWaitCursorManager::QueryInterface'::`2'::qit,
                    &GUID_fc992f1f_debb_4596_b355_50c7a6dd1222,
                    (void **)this + 77);
            CWaitCursorManager::Release(v18);
            if ( v19 >= 0 )
            {
LABEL_19:
              v11 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*v16;
              goto LABEL_28;
            }
          }
          goto LABEL_30;
        }
        if ( !IsEqualGUID(a2, &IID_IProfferService)
          && (!IsEqualGUID(a2, (const GUID *)&SID_SNoViewDropTarget) || (*((_DWORD *)this + 61) & 0x200) == 0) )
        {
          goto LABEL_30;
        }
        v12 = (char *)this - 48;
        v13 = &stru_1806DFBB0;
      }
      result = QISearch(v12, v13, v15, v14);
      goto LABEL_29;
    }
    if ( *((_QWORD *)this + 78)
      || PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)this + 78) >= 0 )
    {
      v11 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 78);
LABEL_28:
      result = (**v11)(v11, a3, a4);
LABEL_29:
      if ( result >= 0 )
        return result;
    }
  }
LABEL_30:
  result = CExplorerBrowser::QueryObject((CExplorerBrowser *)((char *)this + 8), a2, a3, a4);
  if ( result < 0 )
  {
    result = CProfferService::QueryService((CExplorerBrowser *)((char *)this + 16), a2, a3, a4);
    if ( result < 0 )
    {
      v20 = (struct IUnknown *)*((_QWORD *)this + 40);
      if ( !v20 )
        v20 = (struct IUnknown *)*((_QWORD *)this + 39);
      result = IUnknown_QueryObject(v20, a2, a3, a4);
      if ( result < 0 )
        return IUnknown_QueryService(*((IUnknown **)this + 9), a2, a3, a4);
    }
  }
  return result;
}
