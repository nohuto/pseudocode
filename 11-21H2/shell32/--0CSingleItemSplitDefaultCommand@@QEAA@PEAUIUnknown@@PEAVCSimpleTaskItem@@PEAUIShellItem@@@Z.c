/*
 * XREFs of ??0CSingleItemSplitDefaultCommand@@QEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@PEAUIShellItem@@@Z @ 0x1802A6970
 * Callers:
 *     ?Create_SingleItemSplitDefaultCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1802B2ECC (-Create_SingleItemSplitDefaultCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@PEAUIShellItem@@AEB.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CSimpleUICommand@@IEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@@Z @ 0x18029B0C8 (--0CSimpleUICommand@@IEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CSingleItemSplitDefaultCommand *__fastcall CSingleItemSplitDefaultCommand::CSingleItemSplitDefaultCommand(
        CSingleItemSplitDefaultCommand *this,
        struct IUnknown *a2,
        struct CSimpleTaskItem *a3,
        struct IShellItem *a4)
{
  CSimpleUICommand::CSimpleUICommand(this, a2, a3, 3);
  *(_QWORD *)this = &CSingleItemSplitDefaultCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CSingleItemSplitDefaultCommand::`vftable'{for `IUICommand2'};
  *((_QWORD *)this + 8) = a4;
  *((_QWORD *)this + 9) = 0LL;
  ((void (__fastcall *)(struct IShellItem *))a4->lpVtbl->AddRef)(a4);
  return this;
}
