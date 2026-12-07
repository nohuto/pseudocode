/*
 * XREFs of imp_WdfObjectCreate
 * Callers:
 *     <none>
 * Callees:
 *     ?_Create@FxUserObject@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAV1@@Z
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxValidateObjectAttributes@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 *     ?FxValidateObjectAttributesForParentHandle@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     WPP_IFR_SF_q
 */

__int64 __fastcall imp_WdfObjectCreate(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        _WDF_OBJECT_ATTRIBUTES *Attributes,
        void **Object)
{
  _FX_DRIVER_GLOBALS *v3; // rbx
  void *ParentObject; // rdx
  __int64 result; // rax
  __int64 v8; // r9
  int v9; // edi
  void *_a1; // rcx
  ULONG_PTR retaddr; // [rsp+48h] [rbp+0h]
  _FX_DRIVER_GLOBALS *pFxDriverGlobals; // [rsp+50h] [rbp+8h] BYREF
  FxUserObject *pUserObject; // [rsp+60h] [rbp+18h] BYREF
  FxObject *pParent; // [rsp+68h] [rbp+20h] BYREF

  v3 = (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8];
  pFxDriverGlobals = CONTAINING_RECORD(DriverGlobals, _FX_DRIVER_GLOBALS, Public);
  pUserObject = 0LL;
  if ( (int)FxValidateObjectAttributesForParentHandle((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], Attributes, 0) >= 0 )
  {
    ParentObject = Attributes->ParentObject;
    pParent = 0LL;
    FxObjectHandleGetPtrAndGlobals(v3, (unsigned __int64)ParentObject, 0x1000u, (void **)&pParent, &pFxDriverGlobals);
    v3 = pFxDriverGlobals;
  }
  if ( !Object )
  {
    FxVerifierNullBugCheck(v3, retaddr);
  }
  result = FxValidateObjectAttributes(v3, Attributes, 2);
  if ( (int)result >= 0 )
  {
    v9 = FxUserObject::_Create(v3, Attributes, &pUserObject, v8);
    if ( v9 >= 0 )
    {
      if ( pUserObject->m_ObjectSize )
      {
        _a1 = (void *)((unsigned __int64)pUserObject ^ 0xFFFFFFFFFFFFFFF8uLL);
      }
      else
      {
        _a1 = 0LL;
      }
      *Object = _a1;
      if ( v3->FxVerboseOn )
      {
        WPP_IFR_SF_q(v3, 5u, 0x13u, 0xAu, (_GUID *)WPP_FxUserObjectApi_cpp_Traceguids, _a1);
      }
    }
    return (unsigned int)v9;
  }
  return result;
}
