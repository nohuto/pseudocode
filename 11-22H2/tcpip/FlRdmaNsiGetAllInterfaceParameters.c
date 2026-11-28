/*
 * XREFs of FlRdmaNsiGetAllInterfaceParameters @ 0x1C01C3C90
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0047650 (RtlAcquireReadLock.c)
 *     FlpDestroyInterface @ 0x1C01BB938 (FlpDestroyInterface.c)
 *     FlRdmapFindInterfaceByIfIndex @ 0x1C01C40DC (FlRdmapFindInterfaceByIfIndex.c)
 */

__int64 __fastcall FlRdmaNsiGetAllInterfaceParameters(__int64 a1)
{
  unsigned int *v1; // rdx
  char v2; // di
  __int64 InterfaceByIfIndex; // rax
  __int64 v6; // rbx
  _QWORD *v7; // rcx
  char *v8; // rsi
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(unsigned int **)(a1 + 16);
  v2 = 0;
  NewIrql = 0;
  if ( *(_DWORD *)(a1 + 32) )
    return 3221225485LL;
  InterfaceByIfIndex = FlRdmapFindInterfaceByIfIndex(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 440LL, *v1);
  v6 = InterfaceByIfIndex;
  if ( !InterfaceByIfIndex )
    return 3221226021LL;
  v7 = *(_QWORD **)(a1 + 72);
  if ( v7 )
    *v7 = *(_QWORD *)(InterfaceByIfIndex + 944);
  v8 = *(char **)(a1 + 56);
  if ( v8 )
  {
    RtlAcquireReadLock((volatile signed __int32 *)(InterfaceByIfIndex + 40), &NewIrql);
    if ( (*(_DWORD *)(v6 + 160) & 2) != 0 && (*(_DWORD *)(v6 + 156) & 6) == 0 )
      v2 = 1;
    *v8 = v2;
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 48));
    KeLowerIrql(NewIrql);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 56), 0xFFFFFFFF) == 1 )
    FlpDestroyInterface((char *)v6);
  return 0LL;
}
