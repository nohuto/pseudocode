/*
 * XREFs of Ipv4pGetSolicitationSource @ 0x1C01AD870
 * Callers:
 *     <none>
 * Callees:
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0076BF0 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 */

__int64 __fastcall Ipv4pGetSolicitationSource(__int64 a1)
{
  return IppFindBestSourceAddressOnInterfaceUnderLock(
           *(_QWORD **)(*(_QWORD *)(a1 + 16) + 8LL),
           (unsigned __int8 *)(a1 + 136),
           0LL);
}
