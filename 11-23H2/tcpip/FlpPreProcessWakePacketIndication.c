/*
 * XREFs of FlpPreProcessWakePacketIndication @ 0x1C01BD540
 * Callers:
 *     FlStatus @ 0x1C009D110 (FlStatus.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0017A00 (NetioAdvanceNetBuffer.c)
 *     FlpAllocateNetBufferListForWakeIndication @ 0x1C01C2168 (FlpAllocateNetBufferListForWakeIndication.c)
 */

__int64 __fastcall FlpPreProcessWakePacketIndication(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned int *v6; // r8
  __int64 v7; // r9
  __int64 NetBufferListForWakeIndication; // rax

  v3 = 0LL;
  if ( *(_DWORD *)(a2 + 148) >= (unsigned int)*(unsigned __int8 *)(a1 + 1000) )
  {
    v6 = (unsigned int *)(a2 + 152);
    if ( *(_DWORD *)(a1 + 1020) != 8 )
    {
      v7 = a2 + *v6;
      if ( *(_WORD *)(v7 + 12) != *((_WORD *)&AddressFamilyInformation
                                  + 9 * (*(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL) & 1)) )
        return v3;
      *(_DWORD *)a3 = *(_DWORD *)(v7 + 6);
      *(_WORD *)(a3 + 4) = *(_WORD *)(v7 + 10);
      *(_DWORD *)(a3 + 6) = *(_DWORD *)v7;
      *(_WORD *)(a3 + 10) = *(_WORD *)(v7 + 4);
    }
    NetBufferListForWakeIndication = FlpAllocateNetBufferListForWakeIndication(a2 + *v6, *(unsigned int *)(a2 + 148));
    v3 = NetBufferListForWakeIndication;
    if ( NetBufferListForWakeIndication )
      NetioAdvanceNetBuffer(
        *(struct _NET_BUFFER **)(NetBufferListForWakeIndication + 8),
        *(unsigned __int8 *)(a1 + 1000));
  }
  return v3;
}
