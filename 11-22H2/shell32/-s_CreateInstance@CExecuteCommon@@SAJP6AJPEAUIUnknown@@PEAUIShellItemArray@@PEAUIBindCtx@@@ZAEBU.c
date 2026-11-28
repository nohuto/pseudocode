/*
 * XREFs of ?s_CreateInstance@CExecuteCommon@@SAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@ZAEBU_GUID@@PEAPEAX@Z @ 0x180314EC4
 * Callers:
 *     CBurnExecute_CreateInstance @ 0x1803157B0 (CBurnExecute_CreateInstance.c)
 *     CCloseWindowExecute_CreateInstance @ 0x1803157D0 (CCloseWindowExecute_CreateInstance.c)
 *     CIncludeInLibraryExecute_CreateInstance @ 0x180315A60 (CIncludeInLibraryExecute_CreateInstance.c)
 *     CInvertSelectionExecute_CreateInstance @ 0x180315A80 (CInvertSelectionExecute_CreateInstance.c)
 *     CMenuBarExecute_CreateInstance @ 0x180315AA0 (CMenuBarExecute_CreateInstance.c)
 *     COpenSearchViewSiteExecute_CreateInstance @ 0x180315B90 (COpenSearchViewSiteExecute_CreateInstance.c)
 *     CRenameExecute_CreateInstance @ 0x180316050 (CRenameExecute_CreateInstance.c)
 *     CSelectAllExecute_CreateInstance @ 0x180316140 (CSelectAllExecute_CreateInstance.c)
 *     CSelectNoneExecute_CreateInstance @ 0x180316160 (CSelectNoneExecute_CreateInstance.c)
 *     CTopViewRestoreDefaultExecute_CreateInstance @ 0x1803A0350 (CTopViewRestoreDefaultExecute_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CExecuteCommandBase@@QEAA@XZ @ 0x1802526A8 (--0CExecuteCommandBase@@QEAA@XZ.c)
 */

__int64 __fastcall CExecuteCommon::s_CreateInstance(
        int (*a1)(struct IUnknown *, struct IShellItemArray *, struct IBindCtx *),
        const struct _GUID *a2,
        void **a3)
{
  unsigned int v6; // edi
  CExecuteCommandBase *v7; // rax
  CExecuteCommandBase *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CExecuteCommandBase *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    CExecuteCommandBase::CExecuteCommandBase(v7);
    *((_QWORD *)v8 + 14) = a1;
    *((_QWORD *)v8 + 2) = &CExecuteCommon::`vftable'{for `IExecuteCommand'};
    *((_QWORD *)v8 + 3) = &CRunAsNewUser::`vftable'{for `IObjectWithAssociationElement'};
    *((_QWORD *)v8 + 4) = &CHelpExecute::`vftable'{for `IObjectWithSelection'};
    *(_QWORD *)v8 = &CExecuteOpenSearchDescription::`vftable'{for `CObjectWithSite'};
    v6 = ((__int64 (__fastcall *)(CExecuteCommandBase *, const struct _GUID *, void **))CExecuteOpenSearchDescription::`vftable'{for `CObjectWithSite'})(
           v8,
           a2,
           a3);
    (*(void (__fastcall **)(CExecuteCommandBase *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v6;
}
