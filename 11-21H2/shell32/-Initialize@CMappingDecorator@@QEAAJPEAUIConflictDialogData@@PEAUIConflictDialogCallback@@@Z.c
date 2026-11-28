/*
 * XREFs of ?Initialize@CMappingDecorator@@QEAAJPEAUIConflictDialogData@@PEAUIConflictDialogCallback@@@Z @ 0x1804EED54
 * Callers:
 *     ?_InitializeModeData@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@PEAUIConflictInterruptFilter@@PEAUIConflictDialogData@@PEAVCSafeElementProxy@@@Z @ 0x1804F3D04 (-_InitializeModeData@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@PEAUIConflict.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800DDA9C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMappingDecorator::Initialize(struct IUnknown **this, struct IUnknown *a2, struct IUnknown *a3)
{
  int v6; // edi

  v6 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IUnknown **))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_a6a5d948_f63d_4e4c_beb4_40c5a5c1b7c7,
         this + 1);
  if ( v6 >= 0 )
  {
    ATL::AtlComPtrAssign(this, a2);
    ATL::AtlComPtrAssign(this + 2, a3);
  }
  return (unsigned int)v6;
}
