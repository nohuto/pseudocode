/*
 * XREFs of ?IsPropertyVariantValueEqual@@YA_NPEAUIUIAutomationElement@@HAEAUtagVARIANT@@_N@Z
 * Callers:
 *     ??$IsPropertyValueEqual@_N@@YA_NPEAUIUIAutomationElement@@H_N1@Z
 *     ?ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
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
  {
    v7 = VariantCompare(&var1, a3) == 0;
  }
  VariantClear(&var1);
  return v7;
}
