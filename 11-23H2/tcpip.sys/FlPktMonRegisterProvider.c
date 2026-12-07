/*
 * XREFs of FlPktMonRegisterProvider
 * Callers:
 *     TcpipPktMonRegistrationCallback
 * Callees:
 *     FlpDestroyInterface
 *     FlpGetFirstClientInterface
 *     FlpGetNextClientInterface
 *     FlPktMonRegisterInterface
 *     memset
 *     RtlAcquireReadLock
 */

PVOID *__fastcall FlPktMonRegisterProvider(__int64 a1)
{
  __int64 v1; // rsi
  _QWORD **v2; // r14
  _QWORD *i; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY j; // rax
  PVOID *v5; // rax
  PVOID *v6; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v7; // rdi
  _QWORD *v8; // rcx
  PVOID *result; // rax
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rcx
  _EX_RUNDOWN_REF_CACHE_AWARE *v13; // rcx
  PVOID P; // [rsp+30h] [rbp-50h] BYREF
  PVOID *p_P; // [rsp+38h] [rbp-48h]
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+40h] [rbp-40h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR v17; // [rsp+50h] [rbp-30h] BYREF
  KIRQL NewIrql; // [rsp+A0h] [rbp+20h] BYREF

  NewIrql = 0;
  v1 = a1 + 440;
  p_P = &P;
  P = &P;
  v2 = (_QWORD **)(a1 + 464);
  memset(&v17, 0, sizeof(v17));
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 440), &NewIrql);
  for ( i = *v2; i != v2; i = (_QWORD *)*i )
  {
    for ( j = FlpGetFirstClientInterface((__int64)(i - 2), &v17); ; j = FlpGetNextClientInterface(
                                                                          (__int64)(i - 2),
                                                                          &v17) )
    {
      v7 = j;
      if ( !j )
      {
        break;
      }
      ExtendedParameters.Reserved2 = 0LL;
      ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
      v5 = (PVOID *)ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x18uLL, 'gnlF', &ExtendedParameters, 1u);
      if ( v5 )
      {
        _InterlockedIncrement((volatile signed __int32 *)&v7[1]);
        v5[2] = v7;
        v6 = p_P;
        if ( *p_P != &P )
        {
LABEL_20:
          __fastfail(3u);
        }
        v5[1] = p_P;
        *v5 = &P;
        *v6 = v5;
        p_P = v5;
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
    {
      return result;
    }
    if ( *((PVOID **)P + 1) != &P )
    {
      goto LABEL_20;
    }
    v10 = *(_QWORD *)P;
    if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P )
    {
      goto LABEL_20;
    }
    P = *(PVOID *)P;
    *(_QWORD *)(v10 + 8) = &P;
    v11 = v8[2];
    ExFreePoolWithTag(v8, 0);
    memset((void *)(v11 + 112), 0, 0x40uLL);
    FlPktMonRegisterInterface(v11);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 24), 0xFFFFFFFF) == 1 )
    {
      v12 = *(_QWORD *)(v11 + 48);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 56), 0xFFFFFFFF) == 1 )
      {
        FlpDestroyInterface((char *)v12);
      }
      v13 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(v11 + 32);
      if ( v13 )
      {
        ExFreeCacheAwareRundownProtection(v13);
      }
      ExFreePoolWithTag((PVOID)v11, 0);
    }
  }
}
