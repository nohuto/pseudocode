/*
 * XREFs of FlPktMonRegisterProvider @ 0x1C01AFE6C
 * Callers:
 *     TcpipPktMonRegistrationCallback @ 0x1C0127CC0 (TcpipPktMonRegistrationCallback.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C006F6A8 (RtlAcquireReadLock.c)
 *     FlPktMonRegisterInterface @ 0x1C00994C8 (FlPktMonRegisterInterface.c)
 *     FlpGetFirstClientInterface @ 0x1C00A5AD8 (FlpGetFirstClientInterface.c)
 *     FlpGetNextClientInterface @ 0x1C00A5B60 (FlpGetNextClientInterface.c)
 *     FlpDestroyInterface @ 0x1C01B0FF0 (FlpDestroyInterface.c)
 */

PVOID *__fastcall FlPktMonRegisterProvider(__int64 a1)
{
  __int64 v1; // rsi
  _QWORD **v2; // r14
  _QWORD *i; // rbx
  __int64 j; // rax
  PVOID **v5; // rax
  PVOID *v6; // rcx
  __int64 v7; // rdi
  _QWORD *v8; // rcx
  PVOID *result; // rax
  __int64 v10; // rax
  __int64 v11; // rbx
  volatile signed __int32 *v12; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v13; // rcx
  PVOID P; // [rsp+30h] [rbp-50h] BYREF
  PVOID *p_P; // [rsp+38h] [rbp-48h]
  __int64 v16; // [rsp+40h] [rbp-40h] BYREF
  int v17; // [rsp+48h] [rbp-38h]
  int v18; // [rsp+4Ch] [rbp-34h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR v19; // [rsp+50h] [rbp-30h] BYREF
  KIRQL NewIrql; // [rsp+A0h] [rbp+20h] BYREF

  NewIrql = 0;
  v1 = a1 + 440;
  p_P = &P;
  P = &P;
  v2 = (_QWORD **)(a1 + 464);
  memset(&v19, 0, sizeof(v19));
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 440), &NewIrql);
  for ( i = *v2; i != v2; i = (_QWORD *)*i )
  {
    for ( j = FlpGetFirstClientInterface((__int64)(i - 2), &v19);
          ;
          j = (__int64)FlpGetNextClientInterface((__int64)(i - 2), &v19) )
    {
      v7 = j;
      if ( !j )
        break;
      v18 = 0;
      v17 = 0;
      v16 = 1LL;
      v5 = (PVOID **)ExAllocatePool3(64LL, 24LL, 1735289926LL, &v16, 1);
      if ( v5 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 24));
        v5[2] = (PVOID *)v7;
        v6 = p_P;
        if ( *p_P != &P )
LABEL_20:
          __fastfail(3u);
        v5[1] = p_P;
        *v5 = &P;
        *v6 = v5;
        p_P = (PVOID *)v5;
      }
    }
  }
  _InterlockedAdd((volatile signed __int32 *)(v1 + 8), 0xFFFFFFFF);
  KeLowerIrql(NewIrql);
  while ( 1 )
  {
    v8 = P;
    result = &P;
    if ( P == &P )
      return result;
    if ( *((PVOID **)P + 1) != &P )
      goto LABEL_20;
    v10 = *(_QWORD *)P;
    if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P )
      goto LABEL_20;
    P = *(PVOID *)P;
    *(_QWORD *)(v10 + 8) = &P;
    v11 = v8[2];
    ExFreePoolWithTag(v8, 0);
    *(_OWORD *)(v11 + 112) = 0LL;
    *(_OWORD *)(v11 + 128) = 0LL;
    *(_OWORD *)(v11 + 144) = 0LL;
    *(_QWORD *)(v11 + 160) = 0LL;
    FlPktMonRegisterInterface(v11);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 24), 0xFFFFFFFF) == 1 )
    {
      v12 = *(volatile signed __int32 **)(v11 + 48);
      if ( _InterlockedExchangeAdd(v12 + 14, 0xFFFFFFFF) == 1 )
        FlpDestroyInterface((PVOID)v12);
      v13 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v11 + 32);
      if ( v13 )
        ExFreeCacheAwareRundownProtection(v13);
      ExFreePoolWithTag((PVOID)v11, 0);
    }
  }
}
