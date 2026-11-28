/*
 * XREFs of FlGetAllInterfaceParameters @ 0x1C01C1330
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0047B20 (RtlAcquireReadLock.c)
 *     FlpFindInterface @ 0x1C00A357C (FlpFindInterface.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     FlpDestroyInterface @ 0x1C01BC7E8 (FlpDestroyInterface.c)
 */

__int64 __fastcall FlGetAllInterfaceParameters(__int64 a1)
{
  bool v1; // zf
  __int64 *v3; // rdx
  volatile signed __int32 *Interface; // rax
  volatile signed __int32 *v6; // rsi
  void *v7; // rbp
  unsigned __int8 v8; // bl
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 32) == 0;
  v3 = *(__int64 **)(a1 + 16);
  NewIrql = 0;
  if ( !v1 )
    return 3221225485LL;
  Interface = FlpFindInterface(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 440LL, *v3, 0);
  v6 = Interface;
  if ( !Interface )
    return 3221226021LL;
  v7 = *(void **)(a1 + 40);
  if ( v7 )
  {
    v8 = *((_BYTE *)Interface + 1002);
    if ( v8 > 0x20u )
      v8 = 32;
    RtlAcquireReadLock(Interface + 10, &NewIrql);
    memmove(v7, (const void *)(v6 + 329), v8);
    _InterlockedDecrement(v6 + 12);
    KeLowerIrql(NewIrql);
  }
  if ( _InterlockedExchangeAdd(v6 + 14, 0xFFFFFFFF) == 1 )
    FlpDestroyInterface((char *)v6);
  return 0LL;
}
