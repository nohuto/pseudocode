/*
 * XREFs of IppFindSubInterfaceOnInterfaceByIndexUnderLock @ 0x1C017F3CC
 * Callers:
 *     IppInspectInjectReceiveEx @ 0x1C00E0650 (IppInspectInjectReceiveEx.c)
 *     IppFindSubInterfaceByIndexUnderLock @ 0x1C017F374 (IppFindSubInterfaceByIndexUnderLock.c)
 * Callees:
 *     <none>
 */

volatile signed __int32 *__fastcall IppFindSubInterfaceOnInterfaceByIndexUnderLock(__int64 a1, int a2)
{
  _QWORD *v2; // r8
  _QWORD *i; // rcx
  volatile signed __int32 *result; // rax

  v2 = (_QWORD *)(a1 + 368);
  for ( i = *(_QWORD **)(a1 + 368); ; i = (_QWORD *)*i )
  {
    if ( i == v2 )
      return 0LL;
    result = (volatile signed __int32 *)(i - 8);
    if ( a2 == *((_DWORD *)i - 10) )
      break;
  }
  _InterlockedIncrement(result + 1);
  return result;
}
