/*
 * XREFs of privateCreateSpatialCrossProcessEndpoint
 * Callers:
 *     CreateSpatialCrossProcessEndpointRT
 * Callees:
 *     ??0?$CComObject@VCSpatialCrossProcessClientOutputEndpoint@@@ATL@@QEAA@PEAX@Z
 *     ??0?$CComObject@VCSpatialCrossProcessServerInputEndpoint@@@ATL@@QEAA@PEAX@Z
 *     ?AERTAllocate@@YAPEAX_KPEAX@Z
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 *     ?IsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     ?SpatialCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall privateCreateSpatialCrossProcessEndpoint(struct _GUID *a1, _OWORD *a2, __int64 a3, _QWORD *a4)
{
  unsigned int v6; // ebx
  CSpatialCrossProcessClientOutputEndpoint *v7; // rdi
  const struct _GUID *v8; // r8
  void *v9; // rax
  __int64 v10; // r8
  CSpatialCrossProcessServerInputEndpoint *v11; // rax
  __int64 v12; // r9
  CSpatialCrossProcessServerInputEndpoint *v13; // rcx
  void *v14; // rax
  __int64 v15; // r8
  CSpatialCrossProcessClientOutputEndpoint *v16; // rax

  v6 = 0;
  v7 = 0LL;
  if ( IsEqualGUID(&GUID_6b78656b_c0e1_4190_83ee_ef91c2908926, a1) )
  {
    v9 = (void *)AERTGetDLLRTHeap();
    v11 = (CSpatialCrossProcessServerInputEndpoint *)AERTAllocate(0x5F0uLL, v9, v10);
    if ( v11 )
    {
      v13 = ATL::CComObject<CSpatialCrossProcessServerInputEndpoint>::CComObject<CSpatialCrossProcessServerInputEndpoint>(v11);
    }
    else
    {
      v13 = 0LL;
    }
    if ( v13 )
    {
      v7 = v13;
      (*(void (__fastcall **)(CSpatialCrossProcessServerInputEndpoint *))(*(_QWORD *)v13 + 8LL))(v13);
    }
    if ( !v7 )
    {
      goto LABEL_8;
    }
  }
  else
  {
    if ( !IsEqualGUID(&GUID_9371e7ff_df2d_4962_9585_40424d054550, v8) )
    {
      v6 = -2147024846;
      goto LABEL_17;
    }
    v14 = (void *)AERTGetDLLRTHeap();
    v16 = (CSpatialCrossProcessClientOutputEndpoint *)AERTAllocate(0x5D0uLL, v14, v15);
    if ( v16 )
    {
      v7 = ATL::CComObject<CSpatialCrossProcessClientOutputEndpoint>::CComObject<CSpatialCrossProcessClientOutputEndpoint>(v16);
    }
    else
    {
      v7 = 0LL;
    }
    if ( !v7 )
    {
LABEL_8:
      v6 = -2147024882;
LABEL_17:
      SpatialCPTraceLoggingErrorHelper("privateCreateSpatialCrossProcessEndpoint", 102, v6, v12);
      return v6;
    }
    (*(void (__fastcall **)(CSpatialCrossProcessClientOutputEndpoint *))(*(_QWORD *)v7 + 8LL))(v7);
  }
  *(_OWORD *)((char *)v7 + 792) = *a2;
  *a4 = (char *)v7 + 8;
  return v6;
}
