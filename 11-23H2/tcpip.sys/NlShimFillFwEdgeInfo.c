/*
 * XREFs of NlShimFillFwEdgeInfo
 * Callers:
 *     WfpNlShimInspectForwardDatagram
 *     WfpNlShimLogShimPacketDrop
 * Callees:
 *     IppDereferenceInterface
 *     NlShimGetFwPhysicalArrivalIfInfo
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel
 */

__int64 __fastcall NlShimFillFwEdgeInfo(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax
  _DWORD *v6; // rcx
  __int64 v7; // [rsp+20h] [rbp-18h]
  PVOID Context; // [rsp+40h] [rbp+8h] BYREF

  if ( (unsigned int)NlShimGetFwPhysicalArrivalIfInfo(
                       *(_QWORD *)(a1 + 64),
                       *(_QWORD *)a1,
                       (_QWORD *)(a2 + 16),
                       (_DWORD *)(a2 + 24),
                       v7) )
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
               *(const IN6_ADDR **)(a1 + 32),
               *(_QWORD *)(a1 + 56),
               (volatile signed __int32 **)&Context,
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
