/*
 * XREFs of IppFindInterfaceByIndexUnderLock @ 0x1C007112C
 * Callers:
 *     IppJoinPath @ 0x1C0050200 (IppJoinPath.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0070FAC (WfpGetProfileIdFromPacketInbound.c)
 *     IppFindSubInterfaceByIndexUnderLock @ 0x1C0170D70 (IppFindSubInterfaceByIndexUnderLock.c)
 *     IppCommitSetAllMfeParameters @ 0x1C018C8EC (IppCommitSetAllMfeParameters.c)
 * Callees:
 *     <none>
 */

volatile signed __int32 *__fastcall IppFindInterfaceByIndexUnderLock(__int64 a1, int a2)
{
  _QWORD *v2; // r8
  _QWORD *i; // rcx
  volatile signed __int32 *result; // rax

  v2 = (_QWORD *)(a1 + 160);
  for ( i = *(_QWORD **)(a1 + 160); ; i = (_QWORD *)*i )
  {
    if ( i == v2 )
      return 0LL;
    result = (volatile signed __int32 *)(i - 22);
    if ( *((_DWORD *)i - 42) == a2 )
      break;
  }
  _InterlockedIncrement(result + 38);
  return result;
}
