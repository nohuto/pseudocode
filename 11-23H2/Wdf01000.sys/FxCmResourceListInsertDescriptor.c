/*
 * XREFs of FxCmResourceListInsertDescriptor
 * Callers:
 *     imp_WdfCmResourceListAppendDescriptor
 *     imp_WdfCmResourceListInsertDescriptor
 * Callees:
 *     ??0FxResourceCm@@QEAA@PEAU_FX_DRIVER_GLOBALS@@PEAU_CM_PARTIAL_RESOURCE_DESCRIPTOR@@@Z
 *     ?AddAt@FxResourceCollection@@QEAAJKPEAVFxObject@@@Z
 *     ?AssignParentObject@FxObject@@QEAAJPEAV1@@Z
 *     ?FxObjectHandleAllocCommon@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@UFxPoolTypeOrPoolFlags@@_KKPEAU_WDF_OBJECT_ATTRIBUTES@@GW4FxObjectType@@@Z
 *     ?FxObjectHandleGetPtr@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAX@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall FxCmResourceListInsertDescriptor(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFCMRESLIST__ *List,
        _CM_PARTIAL_RESOURCE_DESCRIPTOR *Descriptor,
        int Index)
{
  _FX_DRIVER_GLOBALS *v4; // rbx
  _FX_DRIVER_GLOBALS *v7; // rcx
  FX_POOL **v8; // rax
  FxObject *v9; // rax
  _LIST_ENTRY *v10; // rbx
  int v11; // edi
  FxPoolTypeOrPoolFlags v13; // [rsp+40h] [rbp-18h] BYREF
  ULONG_PTR retaddr; // [rsp+58h] [rbp+0h]
  FxCmResList *pList; // [rsp+60h] [rbp+8h] BYREF

  v4 = (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8];
  pList = 0LL;
  v7 = (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8];
  if ( !Descriptor )
  {
    FxVerifierNullBugCheck(v7, retaddr);
  }
  FxObjectHandleGetPtr(v7, (unsigned __int64)List, 0x1036u, (void **)&pList);
  *(_QWORD *)&v13.UsePoolType = 0LL;
  v13.u.PoolFlags = 64LL;
  v8 = FxObjectHandleAllocCommon(v4, &v13, 0x90uLL, 0, 0LL, 0, FxObjectTypeInternal);
  if ( !v8 )
  {
    return 3221225626LL;
  }
  FxResourceCm::FxResourceCm((FxResourceCm *)v8, v4, Descriptor);
  v10 = (_LIST_ENTRY *)v9;
  if ( !v9 )
  {
    return 3221225626LL;
  }
  v11 = FxObject::AssignParentObject(v9, pList);
  if ( v11 >= 0 )
  {
    return FxResourceCollection::AddAt(pList, Index, v10);
  }
  ((void (__fastcall *)(_LIST_ENTRY *))v10->Flink[3].Flink)(v10);
  return (unsigned int)v11;
}
