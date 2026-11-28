/*
 * XREFs of ??0CMultiItemsDefaultCommand@@QEAA@PEAUIUnknown@@PEAUHWND__@@PEAVCSimpleTaskItem@@PEAUIContextMenu@@I@Z @ 0x1802FBC88
 * Callers:
 *     ?Create_MultiItemsDefaultCommand@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180309DF8 (-Create_MultiItemsDefaultCommand@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PE.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CSimpleUICommand@@IEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@@Z @ 0x1802EAAB8 (--0CSimpleUICommand@@IEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CMultiItemsDefaultCommand *__fastcall CMultiItemsDefaultCommand::CMultiItemsDefaultCommand(
        CMultiItemsDefaultCommand *this,
        struct IUnknown *a2,
        HWND a3,
        struct CSimpleTaskItem *a4,
        struct IContextMenu *a5,
        unsigned int a6)
{
  CSimpleUICommand::CSimpleUICommand(this, a2, a4, 0);
  *(_QWORD *)this = &CMultiItemsDefaultCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CMultiItemsDefaultCommand::`vftable'{for `IUICommand2'};
  *((_QWORD *)this + 7) = a5;
  if ( a5 )
    ((void (__fastcall *)(struct IContextMenu *))a5->lpVtbl->AddRef)(a5);
  *((_QWORD *)this + 8) = a3;
  *((_DWORD *)this + 18) = a6;
  return this;
}
