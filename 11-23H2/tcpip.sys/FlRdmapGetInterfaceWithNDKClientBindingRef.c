/*
 * XREFs of FlRdmapGetInterfaceWithNDKClientBindingRef
 * Callers:
 *     TlRdmaProviderOpenNDKAdapter
 * Callees:
 *     RtlAcquireReadLock
 */

_EX_RUNDOWN_REF *__fastcall FlRdmapGetInterfaceWithNDKClientBindingRef(__int64 a1, int a2)
{
  _QWORD *i; // rax
  _EX_RUNDOWN_REF *v5; // rbx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  NewIrql = 0;
  RtlAcquireReadLock((volatile signed __int32 *)a1, &NewIrql);
  for ( i = *(_QWORD **)(a1 + 24); i != (_QWORD *)(a1 + 24); i = (_QWORD *)*i )
  {
    v5 = (_EX_RUNDOWN_REF *)(i - 2);
    if ( *((_DWORD *)i + 234) == a2 )
    {
      if ( ExAcquireRundownProtectionEx(v5 + 8, 1u) )
      {
        goto LABEL_8;
      }
      break;
    }
  }
  v5 = 0LL;
LABEL_8:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  KeLowerIrql(NewIrql);
  return v5;
}
