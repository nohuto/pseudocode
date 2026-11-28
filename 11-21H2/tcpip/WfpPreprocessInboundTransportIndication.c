/*
 * XREFs of WfpPreprocessInboundTransportIndication @ 0x1C00A7578
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0009C80 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     WfpGetTLInfoForReceiveOnRawEndpoint @ 0x1C00A76C0 (WfpGetTLInfoForReceiveOnRawEndpoint.c)
 *     WfpShimCopyNblFlags @ 0x1C00A77AC (WfpShimCopyNblFlags.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 */

__int64 __fastcall WfpPreprocessInboundTransportIndication(
        __int64 a1,
        int a2,
        unsigned int a3,
        __int64 a4,
        _DWORD *a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int v7; // ebx
  unsigned int v8; // ebp
  unsigned int v10; // r12d
  __int64 v12; // r9
  __int64 v13; // rdi
  int v14; // ebx
  struct _NET_BUFFER *v16; // rcx
  __int64 Storage; // [rsp+38h] [rbp-50h] BYREF

  v7 = 0;
  LODWORD(Storage) = 0;
  v8 = a3;
  if ( !a3 )
    v7 = a4;
  v10 = a4;
  NetioRetreatNetBufferList(a1, v7, 0LL, a4);
  LOBYTE(v12) = 1;
  v13 = NetioAllocateAndReferenceCloneNetBufferListEx(a1, WfpShimCloneNblComplete, 0LL, v12);
  NetioAdvanceNetBufferList(a1, v7);
  v14 = 0;
  if ( v13 )
  {
    WfpShimCopyNblFlags(a1, v13);
    *(_DWORD *)(v13 + 136) |= 0x800000u;
    if ( !v8 )
      v8 = v10;
    if ( v8 )
      NetioAdvanceNetBufferList(v13, v8);
    if ( a2 == 17 || a2 == 6 )
    {
      WfpGetTLInfoForReceiveOnRawEndpoint(v13, a2, (unsigned int)&Storage, a6, a7);
      v14 = Storage;
      if ( (_DWORD)Storage )
        NetioAdvanceNetBufferList(v13, (unsigned int)Storage);
    }
    else
    {
      if ( a2 != 1 && a2 != 58 )
        return v13;
      v16 = *(struct _NET_BUFFER **)(v13 + 8);
      Storage = 0LL;
      if ( v16->DataLength >= 8 && NdisGetDataBuffer(v16, 8u, &Storage, 1u, 0) )
      {
        *a5 = 8;
        NetioAdvanceNetBufferList(v13, 8LL);
        return v13;
      }
    }
    *a5 = v14;
    return v13;
  }
  return 0LL;
}
