/*
 * XREFs of IppDeleteAdaptiveTableEntry @ 0x1C0093990
 * Callers:
 *     Ipv4EnumerateAllPaths @ 0x1C0030240 (Ipv4EnumerateAllPaths.c)
 *     IppFreePacket @ 0x1C0042FE0 (IppFreePacket.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C004CBE8 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C004CD94 (IppDereferenceLocalMulticastAddress.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C004CF20 (IppEnumerateInterfaceAddresses.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0090CF0 (IppRemoveLocalAddressUnderLock.c)
 *     IppRemoveLocalEphemeralAddressUnderLock @ 0x1C018C178 (IppRemoveLocalEphemeralAddressUnderLock.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall IppDeleteAdaptiveTableEntry(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rcx
  _QWORD *result; // rax

  if ( *(_QWORD *)(a1 + 8) )
  {
    v3 = *a2;
    if ( *(_QWORD **)(*a2 + 8LL) != a2 || (result = (_QWORD *)a2[1], (_QWORD *)*result != a2) )
      __fastfail(3u);
    *result = v3;
    *(_QWORD *)(v3 + 8) = result;
  }
  else
  {
    result = (_QWORD *)RtlDeleteElementGenericTableBasicAvl(*(_QWORD *)a1, a2);
  }
  --*(_DWORD *)(a1 + 16);
  return result;
}
