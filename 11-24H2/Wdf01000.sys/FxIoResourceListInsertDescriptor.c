/*
 * XREFs of FxIoResourceListInsertDescriptor
 * Callers:
 *     imp_WdfIoResourceListAppendDescriptor
 *     imp_WdfIoResourceListInsertDescriptor
 * Callees:
 *     ??0FxObject@@QEAA@GGPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?AddAt@FxResourceCollection@@QEAAJKPEAVFxObject@@@Z
 *     ?AssignParentObject@FxObject@@QEAAJPEAV1@@Z
 *     ?FxObjectHandleAlloc2@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@_K1KPEAU_WDF_OBJECT_ATTRIBUTES@@GW4FxObjectType@@@Z
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_q
 */

__int64 __fastcall FxIoResourceListInsertDescriptor(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFIORESLIST__ *ResourceList,
        _IO_RESOURCE_DESCRIPTOR *Descriptor,
        int Index)
{
  unsigned __int64 v7; // rdx
  __int64 v8; // r9
  __int64 result; // rax
  FX_POOL **v10; // rax
  FX_POOL **v11; // rbx
  int v12; // edi
  ULONG_PTR retaddr; // [rsp+58h] [rbp+0h]
  _FX_DRIVER_GLOBALS *pFxDriverGlobals; // [rsp+60h] [rbp+8h] BYREF
  FxIoResList *pList; // [rsp+70h] [rbp+18h] BYREF

  pFxDriverGlobals = 0LL;
  pList = 0LL;
  FxObjectHandleGetPtrAndGlobals(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)ResourceList,
    0x1035u,
    (void **)&pList,
    &pFxDriverGlobals);
  if ( !Descriptor )
  {
    FxVerifierNullBugCheck(pFxDriverGlobals, retaddr);
  }
  if ( (pList->m_OwningList->m_AccessFlags & 1) != 0 )
  {
    v10 = FxObjectHandleAlloc2(pFxDriverGlobals, v7, 0xA8uLL, v8, 0LL, 0, FxObjectTypeInternal);
    v11 = v10;
    if ( v10 )
    {
      FxObject::FxObject((FxObject *)v10, (_FX_DRIVER_GLOBALS *)0x1016, 0, pFxDriverGlobals);
      *v11 = (FX_POOL *)FxObject::`vftable';
      *(_OWORD *)(v11 + 13) = *(_OWORD *)&Descriptor->Option;
      *(_OWORD *)(v11 + 15) = *(_OWORD *)&Descriptor->u.BusNumber.MaxBusNumber;
      v12 = FxObject::AssignParentObject((FxObject *)v11, pList);
      if ( v12 >= 0 )
      {
        result = FxResourceCollection::AddAt(pList, Index, (FX_POOL *)v11);
        if ( (int)result >= 0 )
        {
          pList->m_OwningList->m_Changed = 1;
        }
      }
      else
      {
        ((void (__fastcall *)(FX_POOL **))(*v11)->PagedLock.m_Lock.Owner)(v11);
        return (unsigned int)v12;
      }
    }
    else
    {
      return 3221225626LL;
    }
  }
  else
  {
    WPP_IFR_SF_q(pFxDriverGlobals, 2u, 0xCu, 0xCu, (_GUID *)WPP_FxResourceAPI_cpp_Traceguids, ResourceList);
    FxVerifierDbgBreakPoint(pFxDriverGlobals);
    return 3221225506LL;
  }
  return result;
}
