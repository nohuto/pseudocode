/*
 * XREFs of IppDeleteAdaptiveTableEntry
 * Callers:
 *     IppDereferenceLocalMulticastAddress
 *     IppDereferenceLocalMulticastAddressUnderLock
 *     IppEnumerateInterfaceAddresses
 *     IppFreePacket
 *     IppRemoveLocalAddressUnderLock
 *     IppRemoveLocalEphemeralAddressUnderLock
 *     Ipv4EnumerateAllPaths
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
    {
      __fastfail(3u);
    }
    *result = v3;
    *(_QWORD *)(v3 + 8) = result;
  }
  else
  {
    result = (_QWORD *)RtlDeleteElementGenericTableBasicAvl(*(_QWORD *)a1, (__int64)a2);
  }
  --*(_DWORD *)(a1 + 16);
  return result;
}
