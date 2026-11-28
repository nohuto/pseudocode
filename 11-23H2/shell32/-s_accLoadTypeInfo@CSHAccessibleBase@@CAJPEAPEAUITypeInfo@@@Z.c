/*
 * XREFs of ?s_accLoadTypeInfo@CSHAccessibleBase@@CAJPEAPEAUITypeInfo@@@Z @ 0x180641F78
 * Callers:
 *     ?GetIDsOfNames@CSHAccessibleBase@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x180640780 (-GetIDsOfNames@CSHAccessibleBase@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z.c)
 *     ?GetTypeInfo@CSHAccessibleBase@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x180640890 (-GetTypeInfo@CSHAccessibleBase@@UEAAJIKPEAPEAUITypeInfo@@@Z.c)
 *     ?GetTypeInfoCount@CSHAccessibleBase@@UEAAJPEAI@Z @ 0x180640940 (-GetTypeInfoCount@CSHAccessibleBase@@UEAAJPEAI@Z.c)
 *     ?Invoke@CSHAccessibleBase@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180640AA0 (-Invoke@CSHAccessibleBase@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINF.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CSHAccessibleBase::s_accLoadTypeInfo(struct ITypeInfo **a1)
{
  HRESULT v2; // ebx
  ITypeLib *pptlib; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = LoadRegTypeLib(&LIBID_Accessibility, 1u, 0, 0, &pptlib);
  if ( v2 >= 0 )
  {
    v2 = ((__int64 (__fastcall *)(ITypeLib *, GUID *, struct ITypeInfo **))pptlib->lpVtbl[2].QueryInterface)(
           pptlib,
           &IID_IAccessible,
           a1);
    ((void (__fastcall *)(ITypeLib *))pptlib->lpVtbl->Release)(pptlib);
  }
  return (unsigned int)v2;
}
