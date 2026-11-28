/*
 * XREFs of ??0CMultiItemsDefaultCommand@@QEAA@PEAUIUnknown@@PEAUHWND__@@PEAVCSimpleTaskItem@@PEAUIContextMenu@@I@Z @ 0x1802A6728
 * Callers:
 *     ?Create_MultiItemsDefaultCommand@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802B2B94 (-Create_MultiItemsDefaultCommand@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CSimpleUICommand@@IEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@@Z @ 0x18029B0C8 (--0CSimpleUICommand@@IEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@@Z.c)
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
  *((_QWORD *)this + 8) = a5;
  if ( a5 )
    ((void (__fastcall *)(struct IContextMenu *))a5->lpVtbl->AddRef)(a5);
  *((_QWORD *)this + 9) = a3;
  *((_DWORD *)this + 20) = a6;
  return this;
}
