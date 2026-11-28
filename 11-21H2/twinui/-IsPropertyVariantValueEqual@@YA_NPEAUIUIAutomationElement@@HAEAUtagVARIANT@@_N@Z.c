/*
 * XREFs of ?IsPropertyVariantValueEqual@@YA_NPEAUIUIAutomationElement@@HAEAUtagVARIANT@@_N@Z @ 0x1803C0B08
 * Callers:
 *     ??$IsPropertyValueEqual@_N@@YA_NPEAUIUIAutomationElement@@H_N1@Z @ 0x1803BFD90 (--$IsPropertyValueEqual@_N@@YA_NPEAUIUIAutomationElement@@H_N1@Z.c)
 *     ?ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z @ 0x1803BFFD4 (-ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

bool __fastcall IsPropertyVariantValueEqual(struct IUIAutomationElement *a1, unsigned int a2, struct tagVARIANT *a3)
{
  struct IUIAutomationElementVtbl *lpVtbl; // rax
  bool v7; // bp
  HRESULT (__stdcall *GetCurrentPropertyValue)(IUIAutomationElement *, PROPERTYID, VARIANT *); // rbx
  VARIANT var1; // [rsp+20h] [rbp-38h] BYREF

  lpVtbl = a1->lpVtbl;
  var1.vt = 0;
  v7 = 1;
  GetCurrentPropertyValue = lpVtbl->GetCurrentPropertyValue;
  VariantClear(&var1);
  if ( ((int (__fastcall *)(struct IUIAutomationElement *, _QWORD, VARIANT *))GetCurrentPropertyValue)(a1, a2, &var1) >= 0 )
    v7 = VariantCompare(&var1, a3) == 0;
  VariantClear(&var1);
  return v7;
}
