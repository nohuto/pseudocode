/*
 * XREFs of imp_WdfIoResourceListRemoveByDescriptor
 * Callers:
 *     <none>
 * Callees:
 *     ?FxObjectHandleGetPtr@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAX@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     ?Lock@FxNonPagedObject@@QEAAXPEAE@Z
 *     ?RemoveEntry@FxCollectionInternal@@QEAAJPEAVFxCollectionEntry@@@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     _guard_dispatch_icall_nop
 *     WPP_IFR_SF_q
 */

void __fastcall imp_WdfIoResourceListRemoveByDescriptor(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFIORESLIST__ *ResourceList,
        _IO_RESOURCE_DESCRIPTOR *Descriptor)
{
  unsigned __int8 v5; // r8
  _FX_DRIVER_GLOBALS *m_Globals; // rbx
  unsigned __int8 v7; // r8
  FxIoResList *v8; // rcx
  _LIST_ENTRY *Flink; // rdi
  FxCollectionInternal *v10; // rsi
  FX_POOL_TRACKER *p_Blink; // rbx
  ULONG_PTR retaddr; // [rsp+48h] [rbp+18h]
  unsigned __int8 irql; // [rsp+50h] [rbp+20h] BYREF
  FxIoResList *pList; // [rsp+60h] [rbp+30h] BYREF

  pList = 0LL;
  irql = 0;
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
  if ( (pList->m_AccessFlags & 2) != 0 )
  {
    FxNonPagedObject::Lock(pList, &irql, v5);
    v8 = pList;
    Flink = 0LL;
    v10 = &pList->FxCollectionInternal;
    p_Blink = (FX_POOL_TRACKER *)&pList->m_ListHead.Flink[-1].Blink;
    if ( p_Blink != (FX_POOL_TRACKER *)&pList->FxCollectionInternal )
    {
      while ( 1 )
      {
        Flink = p_Blink->Link.Flink;
        if ( RtlCompareMemory(&p_Blink->Link.Flink[6].Blink, Descriptor, 0x20uLL) == 32 )
        {
          break;
        }
        Flink = 0LL;
        p_Blink = (FX_POOL_TRACKER *)&p_Blink->Link.Blink[-1].Blink;
        if ( p_Blink == (FX_POOL_TRACKER *)v10 )
        {
          goto LABEL_9;
        }
      }
      pList->m_Changed = 1;
      pList->m_OwningList->m_Changed = 1;
      FxCollectionInternal::RemoveEntry(&pList->FxCollectionInternal, p_Blink);
LABEL_9:
      v8 = pList;
    }
    FxNonPagedObject::Unlock(v8, irql, v7);
    if ( Flink )
    {
      ((void (__fastcall *)(_LIST_ENTRY *))Flink->Flink[3].Flink)(Flink);
    }
  }
  else
  {
    WPP_IFR_SF_q(m_Globals, 2u, 0xCu, 0xFu, WPP_FxResourceAPI_cpp_Traceguids, ResourceList);
    FxVerifierDbgBreakPoint(m_Globals);
  }
}
