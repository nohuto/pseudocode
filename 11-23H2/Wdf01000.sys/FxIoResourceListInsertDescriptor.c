/*
 * XREFs of FxIoResourceListInsertDescriptor
 * Callers:
 *     imp_WdfIoResourceListAppendDescriptor
 *     imp_WdfIoResourceListInsertDescriptor
 * Callees:
 *     ??0FxResourceIo@@QEAA@PEAU_FX_DRIVER_GLOBALS@@PEAU_IO_RESOURCE_DESCRIPTOR@@@Z
 *     ?AddAt@FxResourceCollection@@QEAAJKPEAVFxObject@@@Z
 *     ?AssignParentObject@FxObject@@QEAAJPEAV1@@Z
 *     ?FxObjectHandleAllocCommon@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@UFxPoolTypeOrPoolFlags@@_KKPEAU_WDF_OBJECT_ATTRIBUTES@@GW4FxObjectType@@@Z
 *     ?FxObjectHandleGetPtr@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAX@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     _guard_dispatch_icall_nop
 *     WPP_IFR_SF_q
 */

__int64 __fastcall FxIoResourceListInsertDescriptor(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFIORESLIST__ *ResourceList,
        _IO_RESOURCE_DESCRIPTOR *Descriptor,
        int Index)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rbx
  __int64 result; // rax
  FX_POOL **v9; // rax
  FxObject *v10; // rax
  _LIST_ENTRY *v11; // rbx
  int v12; // edi
  FxPoolTypeOrPoolFlags v13; // [rsp+40h] [rbp-28h] BYREF
  ULONG_PTR retaddr; // [rsp+68h] [rbp+0h]
  FxIoResList *pList; // [rsp+70h] [rbp+8h] BYREF

  pList = 0LL;
  FxObjectHandleGetPtr(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)ResourceList,
    0x1035u,
    (void **)&pList);
  m_Globals = pList->m_Globals;
  if ( !Descriptor )
  {
    FxVerifierNullBugCheck(pList->m_Globals, retaddr);
  }
  if ( (pList->m_OwningList->m_AccessFlags & 1) != 0 )
  {
    *(_QWORD *)&v13.UsePoolType = 0LL;
    v13.u.PoolFlags = 64LL;
    v9 = FxObjectHandleAllocCommon(m_Globals, &v13, 0xA8uLL, 0, 0LL, 0, FxObjectTypeInternal);
    if ( v9
      && (FxResourceIo::FxResourceIo((FxResourceIo *)v9, m_Globals, Descriptor), (v11 = (_LIST_ENTRY *)v10) != 0LL) )
    {
      v12 = FxObject::AssignParentObject(v10, pList);
      if ( v12 >= 0 )
      {
        result = FxResourceCollection::AddAt(pList, Index, v11);
        if ( (int)result >= 0 )
        {
          pList->m_OwningList->m_Changed = 1;
        }
      }
      else
      {
        ((void (__fastcall *)(_LIST_ENTRY *))v11->Flink[3].Flink)(v11);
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
    WPP_IFR_SF_q(m_Globals, 2u, 0xCu, 0xCu, WPP_FxResourceAPI_cpp_Traceguids, ResourceList);
    FxVerifierDbgBreakPoint(m_Globals);
    return 3221225506LL;
  }
  return result;
}
