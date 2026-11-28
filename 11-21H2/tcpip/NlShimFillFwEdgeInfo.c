/*
 * XREFs of NlShimFillFwEdgeInfo @ 0x1C0152290
 * Callers:
 *     WfpNlShimInspectForwardDatagram @ 0x1C0152FD4 (WfpNlShimInspectForwardDatagram.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1C0153D10 (WfpNlShimLogShimPacketDrop.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00D127C (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     NlShimGetFwPhysicalArrivalIfInfo @ 0x1C01525E8 (NlShimGetFwPhysicalArrivalIfInfo.c)
 */

__int64 __fastcall NlShimFillFwEdgeInfo(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax
  _DWORD *v6; // rcx
  PVOID Context; // [rsp+40h] [rbp+8h] BYREF

  if ( (unsigned int)NlShimGetFwPhysicalArrivalIfInfo(*(_QWORD *)(a1 + 64), *(_QWORD *)a1, a2 + 16, a2 + 24) )
  {
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_DWORD *)(a2 + 24) = 0;
  }
  v4 = *(_QWORD *)(a1 + 16);
  Context = 0LL;
  if ( *(_DWORD *)(*(_QWORD *)(v4 + 48) + 20LL) == 131 )
  {
    result = WfpQueryOutgoingPhysicalInterfaceForTunnel(
               v4,
               0LL,
               *(_WORD **)(a1 + 32),
               *(_QWORD *)(a1 + 56),
               &Context,
               0LL);
    if ( (_DWORD)result )
    {
      *(_QWORD *)(a2 + 32) = 0LL;
      *(_DWORD *)(a2 + 40) = 0;
    }
    else
    {
      v6 = Context;
      *(_QWORD *)(a2 + 32) = *((_QWORD *)Context + 2);
      *(_DWORD *)(a2 + 40) = v6[14];
      return IppDereferenceInterface(v6);
    }
  }
  else
  {
    *(_QWORD *)(a2 + 32) = *(_QWORD *)(v4 + 16);
    result = *(unsigned int *)(v4 + 56);
    *(_DWORD *)(a2 + 40) = result;
  }
  return result;
}
