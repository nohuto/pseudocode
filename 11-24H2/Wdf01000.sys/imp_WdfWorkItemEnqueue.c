/*
 * XREFs of imp_WdfWorkItemEnqueue
 * Callers:
 *     <none>
 * Callees:
 *     ?Enqueue@FxWorkItem@@QEAAXXZ
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_qDqD
 */

void __fastcall imp_WdfWorkItemEnqueue(_WDF_DRIVER_GLOBALS *DriverGlobals, __int64 WorkItem, unsigned int a3)
{
  __int64 v4; // rcx
  FxWorkItem *flags; // rbx
  FxWorkItem_vtbl *v6; // rax
  unsigned __int16 v7; // r9
  const _GUID *v8; // [rsp+20h] [rbp-48h]
  FxWorkItem **p_pFxWorkItem; // [rsp+50h] [rbp-18h] BYREF
  __int16 v10; // [rsp+58h] [rbp-10h]
  __int16 v11; // [rsp+5Ah] [rbp-Eh]
  int v12; // [rsp+5Ch] [rbp-Ch]
  FxWorkItem *pFxWorkItem; // [rsp+78h] [rbp+10h] BYREF

  if ( !WorkItem )
  {
    FxVerifierBugCheckWorker((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], WDF_INVALID_HANDLE, 0LL, 0x1025uLL);
  }
  LOWORD(v4) = 0;
  flags = (FxWorkItem *)(~WorkItem & 0xFFFFFFFFFFFFFFF8uLL);
  if ( (WorkItem & 1) != 0 )
  {
    v4 = LOWORD(flags->__vftable);
    flags = (FxWorkItem *)((char *)flags - v4);
  }
  if ( flags->m_Type == 4133 )
  {
    pFxWorkItem = flags;
  }
  else
  {
    pFxWorkItem = 0LL;
    p_pFxWorkItem = &pFxWorkItem;
    v11 = v4;
    v12 = 0;
    v6 = flags->__vftable;
    v10 = 4133;
    if ( v6->QueryInterface(flags, (FxQueryInterfaceParams *)&p_pFxWorkItem) < 0 )
    {
      WPP_IFR_SF_qDqD(flags->m_Globals, WorkItem, a3, v7, v8, (const void *)WorkItem, 0x1025u, flags, flags->m_Type);
      FxVerifierBugCheckWorker(flags->m_Globals, WDF_INVALID_HANDLE, WorkItem, 0x1025uLL);
    }
    flags = pFxWorkItem;
  }
  FxWorkItem::Enqueue(flags, WorkItem, a3);
}
