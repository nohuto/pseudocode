/*
 * XREFs of imp_WdfIoResourceListRemoveByDescriptor
 * Callers:
 *     <none>
 * Callees:
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     ?Lock@FxNonPagedObject@@QEAAXPEAE@Z
 *     ?RemoveEntry@FxCollectionInternal@@QEAAJPEAVFxCollectionEntry@@@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_q
 */

void __fastcall imp_WdfIoResourceListRemoveByDescriptor(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFIORESLIST__ *ResourceList,
        _IO_RESOURCE_DESCRIPTOR *Descriptor)
{
  unsigned __int8 v5; // r8
  unsigned __int8 v6; // r8
  _LIST_ENTRY *Flink; // rbx
  FxCollectionInternal *v8; // rsi
  FxCollectionEntry *p_Blink; // rbx
  FxObject *m_Object; // rdi
  ULONG_PTR retaddr; // [rsp+58h] [rbp+28h]
  unsigned __int8 irql; // [rsp+60h] [rbp+30h] BYREF
  FxIoResList *pList; // [rsp+70h] [rbp+40h] BYREF
  _FX_DRIVER_GLOBALS *pFxDriverGlobals; // [rsp+78h] [rbp+48h] BYREF

  pFxDriverGlobals = 0LL;
  pList = 0LL;
  irql = 0;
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
  if ( (pList->m_AccessFlags & 2) != 0 )
  {
    FxNonPagedObject::Lock(pList, &irql, v5);
    Flink = pList->m_ListHead.Flink;
    v8 = &pList->FxCollectionInternal;
    while ( 1 )
    {
      p_Blink = (FxCollectionEntry *)&Flink[-1].Blink;
      m_Object = 0LL;
      if ( p_Blink == (FxCollectionEntry *)v8 )
      {
        break;
      }
      m_Object = p_Blink->m_Object;
      if ( RtlCompareMemory(&p_Blink->m_Object[1], Descriptor, 0x20uLL) == 32 )
      {
        pList->m_Changed = 1;
        pList->m_OwningList->m_Changed = 1;
        FxCollectionInternal::RemoveEntry(&pList->FxCollectionInternal, p_Blink);
        break;
      }
      Flink = p_Blink->m_ListEntry.Flink;
    }
    FxNonPagedObject::Unlock(pList, irql, v6);
    if ( m_Object )
    {
      m_Object->DeleteObject(m_Object);
    }
  }
  else
  {
    WPP_IFR_SF_q(pFxDriverGlobals, 2u, 0xCu, 0xFu, (_GUID *)WPP_FxResourceAPI_cpp_Traceguids, ResourceList);
    FxVerifierDbgBreakPoint(pFxDriverGlobals);
  }
}
