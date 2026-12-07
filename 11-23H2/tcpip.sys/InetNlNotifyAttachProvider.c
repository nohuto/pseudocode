/*
 * XREFs of InetNlNotifyAttachProvider
 * Callers:
 *     <none>
 * Callees:
 *     _InetDereferenceAf
 *     InetCreateAf
 */

__int64 __fastcall InetNlNotifyAttachProvider(void *a1, KSPIN_LOCK a2, __int64 a3)
{
  __int64 v3; // rdi
  __int16 v7; // ax
  KSPIN_LOCK *Pool2; // rax
  KSPIN_LOCK *v9; // rbx
  __int64 v10; // rdx
  int Af; // edi
  __int64 v12; // r8

  v3 = *(_QWORD *)(a3 + 32);
  if ( !v3 )
  {
    return 3221226169LL;
  }
  v7 = *(_WORD *)(v3 + 4);
  if ( v7 != 2 && v7 != 23 )
  {
    return 3221226169LL;
  }
  Pool2 = (KSPIN_LOCK *)ExAllocatePool2(POOL_FLAG_NON_PAGED, *(unsigned int *)(a2 + 208), 'lNnI');
  v9 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  Af = InetCreateAf(a2, *(_WORD *)(v3 + 4), a3, a1, *(void **)(a2 + 200), Pool2);
  if ( Af < 0 )
  {
    ExFreePoolWithTag(v9, 0);
  }
  else
  {
    InetDereferenceAf((__int64)v9, v10, v12);
  }
  return (unsigned int)Af;
}
