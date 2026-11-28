/*
 * XREFs of FlGetAllInterfaceRemoteAddressParameters @ 0x1C01C0560
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0047650 (RtlAcquireReadLock.c)
 *     FlpFindInterface @ 0x1C00A2DFC (FlpFindInterface.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     FlpDestroyInterface @ 0x1C01BB938 (FlpDestroyInterface.c)
 */

__int64 __fastcall FlGetAllInterfaceRemoteAddressParameters(__int64 a1)
{
  bool v1; // zf
  __int64 *v3; // rdx
  volatile signed __int32 *Interface; // rax
  volatile signed __int32 *v6; // rdi
  __int64 v7; // rax
  void *v8; // rsi
  __int64 v9; // rbp
  unsigned __int8 v10; // bl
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
  v7 = *((unsigned __int8 *)Interface + 1002);
  v8 = *(void **)(a1 + 40);
  v9 = v7 + 1316;
  if ( v8 )
  {
    v10 = v7;
    if ( (unsigned __int8)v7 > 0x20u )
      v10 = 32;
    RtlAcquireReadLock(v6 + 10, &NewIrql);
    memmove(v8, (char *)v6 + v9, v10);
    _InterlockedDecrement(v6 + 12);
    KeLowerIrql(NewIrql);
  }
  if ( _InterlockedExchangeAdd(v6 + 14, 0xFFFFFFFF) == 1 )
    FlpDestroyInterface((char *)v6);
  return 0LL;
}
