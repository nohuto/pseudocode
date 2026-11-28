/*
 * XREFs of IppEnqueuePacketToMfeUnderLock @ 0x1C019B2AC
 * Callers:
 *     IppCreateMfeForPacket @ 0x1C019B0B4 (IppCreateMfeForPacket.c)
 *     IppForwardMulticastPackets @ 0x1C019B434 (IppForwardMulticastPackets.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppEnqueuePacketToMfeUnderLock(__int64 a1, __int64 a2)
{
  if ( *(_QWORD *)a1 == a1 )
    return 3221225473LL;
  **(_QWORD **)(a1 + 128) = a2;
  ++*(_DWORD *)(a1 + 112);
  *(_QWORD *)(a1 + 128) = a2;
  *(_DWORD *)(a1 + 136) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 24LL);
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 48) + 712LL) + 44LL) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL)
                                                                             + 24LL);
  return 0LL;
}
