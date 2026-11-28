/*
 * XREFs of NlShimCacheMatchedFwLayerFilterList @ 0x1C0152044
 * Callers:
 *     WfpNlShimInspectForwardDatagram @ 0x1C0152FD4 (WfpNlShimInspectForwardDatagram.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x1C015353C (WfpNlShimInspectvSwitchForwardDatagram.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 */

__int64 __fastcall NlShimCacheMatchedFwLayerFilterList(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  __int64 v11; // rdi
  _DWORD *v12; // rbx
  int v13; // eax
  __int64 v14; // rcx
  _DWORD *v16; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v17[4]; // [rsp+28h] [rbp-20h] BYREF

  v16 = 0LL;
  v17[0] = 0LL;
  v11 = WfpPoolAllocNonPaged(96LL, 0x63667349u, (__int64 *)&v16);
  if ( v11 || a7 && (v11 = FeCopyIncomingValues(a6, 0LL, v17)) != 0 )
  {
    v12 = v16;
  }
  else
  {
    v12 = v16;
    v16[22] = a2;
    if ( a3 )
    {
      *((_QWORD *)v12 + 3) = *(_QWORD *)(**(_QWORD **)(a3 + 8) + 16LL);
      v12[8] = *(_DWORD *)(**(_QWORD **)(a3 + 8) + 8LL);
      v12[9] = *(_DWORD *)(*(_QWORD *)(a3 + 8) + 8LL);
      *((_QWORD *)v12 + 5) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 16LL) + 16LL);
      v12[12] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 16LL) + 8LL);
      v12[13] = *(_DWORD *)(*(_QWORD *)(a3 + 8) + 24LL);
      *((_QWORD *)v12 + 7) = *(_QWORD *)(a3 + 16);
      v12[16] = *(_DWORD *)(a3 + 24);
      *((_QWORD *)v12 + 9) = *(_QWORD *)(a3 + 32);
      v12[20] = *(_DWORD *)(a3 + 40);
      v12[21] = *(_DWORD *)(a3 + 44);
    }
    else
    {
      v12[6] = a4;
    }
    *((_QWORD *)v12 + 2) = v17[0];
    if ( *(_QWORD *)a5 == a5 )
    {
      *((_QWORD *)v12 + 1) = v12;
      *(_QWORD *)v12 = v12;
    }
    else
    {
      *(_OWORD *)v12 = *(_OWORD *)a5;
      *(_QWORD *)(*(_QWORD *)v12 + 8LL) = v12;
      **((_QWORD **)v12 + 1) = v12;
      *(_QWORD *)(a5 + 8) = a5;
      *(_QWORD *)a5 = a5;
    }
    v12[23] = 2;
    v13 = NetioFlowAssociateContext(a1, a3 == 0, NlShimForwardFlowEventCallback, v12);
    if ( v13 )
    {
      LODWORD(v11) = WfpReportSysErrorAsNtStatus(v14, (int)"NetioFlowAssociateContext", v13);
    }
    else
    {
      v12 = 0LL;
      v16 = 0LL;
    }
  }
  if ( v12 )
    WfpPoolFree((void **)&v16);
  return (unsigned int)v11;
}
