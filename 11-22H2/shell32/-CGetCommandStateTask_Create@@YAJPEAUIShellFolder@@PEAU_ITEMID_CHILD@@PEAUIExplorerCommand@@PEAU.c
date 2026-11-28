/*
 * XREFs of ?CGetCommandStateTask_Create@@YAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUIUnknown@@AEBU_GUID@@PEAUHWND__@@IPEAPEAUIFrameWorkItem@@@Z @ 0x180450420
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x180453520 (-_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArra.c)
 * Callees:
 *     ??0CFrameWorkItem@@QEAA@XZ @ 0x18003DD18 (--0CFrameWorkItem@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetData@CGetCommandStateTask@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUIUnknown@@AEBU_GUID@@PEAUHWND__@@I@Z @ 0x180451910 (-SetData@CGetCommandStateTask@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@P.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CGetCommandStateTask_Create(
        struct IShellFolder *a1,
        struct _ITEMID_CHILD *a2,
        struct IExplorerCommand *a3,
        struct IShellItemArray *a4,
        struct IUnknown *a5,
        const struct _GUID *a6,
        HWND a7,
        unsigned int a8,
        struct IFrameWorkItem **a9)
{
  int v12; // edi
  CFrameWorkItem *v13; // rax
  struct IShellFolder *v14; // rdx
  CFrameWorkItem *v15; // rbx

  *a9 = 0LL;
  v12 = -2147024882;
  v13 = (CFrameWorkItem *)operator new(0x98uLL);
  v15 = v13;
  if ( v13 )
  {
    memset_0(v13, 0, 0x98uLL);
    CFrameWorkItem::CFrameWorkItem(v15);
    *(_QWORD *)v15 = &CGetCommandStateTask::`vftable';
    *((_QWORD *)v15 + 11) = 0LL;
    *((_QWORD *)v15 + 12) = 0LL;
  }
  else
  {
    v15 = 0LL;
  }
  if ( v15 )
  {
    v12 = CGetCommandStateTask::SetData(v15, v14, a2, a3, a4, a5, a6, a7, a8);
    if ( v12 >= 0 )
      v12 = (**(__int64 (__fastcall ***)(CFrameWorkItem *, GUID *, struct IFrameWorkItem **))v15)(
              v15,
              &GUID_7c32fa17_30a4_42d5_b7da_ffe8fcfcce45,
              a9);
    (*(void (__fastcall **)(CFrameWorkItem *))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)v12;
}
