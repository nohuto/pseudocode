/*
 * XREFs of ?s_accLoadTypeInfo@CSHAccessibleBase@@CAJPEAPEAUITypeInfo@@@Z
 * Callers:
 *     ?GetIDsOfNames@CSHAccessibleBase@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z
 *     ?GetTypeInfo@CSHAccessibleBase@@UEAAJIKPEAPEAUITypeInfo@@@Z
 *     ?GetTypeInfoCount@CSHAccessibleBase@@UEAAJPEAI@Z
 *     ?Invoke@CSHAccessibleBase@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSHAccessibleBase::s_accLoadTypeInfo(struct ITypeInfo **a1)
{
  HRESULT v2; // ebx
  ITypeLib *pptlib; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = LoadRegTypeLib(&LIBID_Accessibility, 1u, 0, 0, &pptlib);
  if ( v2 >= 0 )
  {
    v2 = ((__int64 (__fastcall *)(ITypeLib *, GUID *, struct ITypeInfo **))pptlib->lpVtbl->GetTypeInfoOfGuid)(
           pptlib,
           &IID_IAccessible,
           a1);
    ((void (__fastcall *)(ITypeLib *))pptlib->lpVtbl->Release)(pptlib);
  }
  return (unsigned int)v2;
}
