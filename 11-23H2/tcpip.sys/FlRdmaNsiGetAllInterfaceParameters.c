/*
 * XREFs of FlRdmaNsiGetAllInterfaceParameters
 * Callers:
 *     <none>
 * Callees:
 *     FlpDestroyInterface
 *     FlRdmapFindInterfaceByIfIndex
 *     RtlAcquireReadLock
 */

__int64 __fastcall FlRdmaNsiGetAllInterfaceParameters(__int64 a1)
{
  int *v1; // rdx
  char v2; // di
  volatile signed __int32 *InterfaceByIfIndex; // rax
  volatile signed __int32 *v6; // rbx
  _QWORD *v7; // rcx
  char *v8; // rsi
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(int **)(a1 + 16);
  v2 = 0;
  NewIrql = 0;
  if ( *(_DWORD *)(a1 + 32) )
  {
    return 3221225485LL;
  }
  InterfaceByIfIndex = FlRdmapFindInterfaceByIfIndex(
                         (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 440LL),
                         *v1);
  v6 = InterfaceByIfIndex;
  if ( !InterfaceByIfIndex )
  {
    return 3221226021LL;
  }
  v7 = *(_QWORD **)(a1 + 72);
  if ( v7 )
  {
    *v7 = *((_QWORD *)InterfaceByIfIndex + 118);
  }
  v8 = *(char **)(a1 + 56);
  if ( v8 )
  {
    RtlAcquireReadLock(InterfaceByIfIndex + 10, &NewIrql);
    if ( (v6[40] & 2) != 0 && (v6[39] & 6) == 0 )
    {
      v2 = 1;
    }
    *v8 = v2;
    _InterlockedDecrement(v6 + 12);
    KeLowerIrql(NewIrql);
  }
  if ( _InterlockedExchangeAdd(v6 + 14, 0xFFFFFFFF) == 1 )
  {
    FlpDestroyInterface((char *)v6);
  }
  return 0LL;
}
