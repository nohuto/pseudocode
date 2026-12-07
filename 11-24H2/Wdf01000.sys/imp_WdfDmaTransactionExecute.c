/*
 * XREFs of imp_WdfDmaTransactionExecute
 * Callers:
 *     <none>
 * Callees:
 *     ?AddIrpReference@FxRequest@@QEAAXXZ
 *     ?AddRef@FxObject@@QEAAKPEAXJPEBD@Z
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     ?ReleaseIrpReference@FxRequest@@QEAAXXZ
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_qDqD
 *     WPP_IFR_SF_ql
 */

__int64 __fastcall imp_WdfDmaTransactionExecute(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        unsigned __int64 DmaTransaction,
        void *Context)
{
  __int64 v5; // rcx
  unsigned __int64 flags; // rbx
  __int64 v7; // rdx
  _FX_DRIVER_GLOBALS *v8; // rdi
  FxRequest *v9; // rcx
  FxObject **v10; // rdi
  __int64 v11; // rax
  int v12; // esi
  __int64 v14; // rax
  unsigned __int8 v15; // dl
  unsigned __int16 v16; // r9
  const void *v17; // rcx
  __int16 v18; // ax
  ULONG_PTR v19; // r9
  ULONG_PTR v20; // rbx
  FxObject *v21; // rcx
  FxRequest *v22; // rcx
  _GUID *traceGuid; // [rsp+20h] [rbp-58h]
  FxDmaTransactionBase **p_pDmaTrans; // [rsp+50h] [rbp-28h] BYREF
  __int16 v25; // [rsp+58h] [rbp-20h]
  __int16 v26; // [rsp+5Ah] [rbp-1Eh]
  int v27; // [rsp+5Ch] [rbp-1Ch]
  FxDmaTransactionBase *pDmaTrans; // [rsp+88h] [rbp+10h] BYREF

  if ( !DmaTransaction )
  {
    FxVerifierBugCheckWorker((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], WDF_INVALID_HANDLE, 0LL, 0x1401uLL);
  }
  LOWORD(v5) = 0;
  flags = ~DmaTransaction & 0xFFFFFFFFFFFFFFF8uLL;
  if ( (DmaTransaction & 1) != 0 )
  {
    v5 = *(unsigned __int16 *)flags;
    flags -= v5;
  }
  if ( *(_WORD *)(flags + 8) == 5121 )
  {
    pDmaTrans = (FxDmaTransactionBase *)flags;
  }
  else
  {
    pDmaTrans = 0LL;
    p_pDmaTrans = &pDmaTrans;
    v26 = v5;
    v27 = 0;
    v14 = *(_QWORD *)flags;
    v25 = 5121;
    if ( (*(int (__fastcall **)(unsigned __int64, FxDmaTransactionBase ***))(v14 + 40))(flags, &p_pDmaTrans) < 0 )
    {
      WPP_IFR_SF_qDqD(
        *(_FX_DRIVER_GLOBALS **)(flags + 16),
        v15,
        (unsigned int)Context,
        v16,
        traceGuid,
        (const void *)DmaTransaction,
        0x1401u,
        (const void *)flags,
        *(unsigned __int16 *)(flags + 8));
      FxVerifierBugCheckWorker(*(_FX_DRIVER_GLOBALS **)(flags + 16), WDF_INVALID_HANDLE, DmaTransaction, 0x1401uLL);
    }
    flags = (unsigned __int64)pDmaTrans;
  }
  v7 = *(unsigned int *)(flags + 120);
  v8 = *(_FX_DRIVER_GLOBALS **)(flags + 16);
  if ( (_DWORD)v7 != 3 )
  {
    v17 = (const void *)(flags ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !*(_WORD *)(flags + 10) )
    {
      v17 = 0LL;
    }
    WPP_IFR_SF_ql(v8, 2u, 0xFu, 0x15u, (_GUID *)WPP_FxDmaTransactionBase_cpp_Traceguids, v17, v7);
    v18 = *(_WORD *)(flags + 10);
    v19 = *(int *)(flags + 120);
    v20 = flags ^ 0xFFFFFFFFFFFFFFF8uLL;
    if ( !v18 )
    {
      v20 = 0LL;
    }
    FxVerifierBugCheckWorker(v8, WDF_DMA_FATAL_ERROR, v20, v19);
  }
  v9 = *(FxRequest **)(flags + 144);
  v10 = (FxObject **)(flags + 144);
  if ( v9 )
  {
    FxRequest::AddIrpReference(v9, v7, (unsigned __int8)Context);
    FxObject::AddRef(
      *v10,
      (void *)flags,
      274,
      "minkernel\\wdf\\framework\\kmdf\\inc\\private\\FxDmaTransactionBase.hpp");
    *v10 = (FxObject *)((unsigned __int64)*v10 | 1);
  }
  v11 = *(_QWORD *)flags;
  *(_DWORD *)(flags + 120) = 4;
  *(_QWORD *)(flags + 160) = Context;
  v12 = (*(__int64 (__fastcall **)(unsigned __int64))(v11 + 72))(flags);
  if ( v12 < 0 )
  {
    v21 = *v10;
    *(_DWORD *)(flags + 120) = 6;
    *(_QWORD *)(flags + 160) = 0LL;
    if ( v21 )
    {
      v22 = (FxRequest *)((unsigned __int64)v21 & 0xFFFFFFFFFFFFFFFEuLL);
      *v10 = v22;
      FxRequest::ReleaseIrpReference(v22);
      (*v10)->Release(
        *v10,
        (void *)flags,
        302,
        "minkernel\\wdf\\framework\\kmdf\\inc\\private\\FxDmaTransactionBase.hpp");
    }
  }
  return (unsigned int)v12;
}
