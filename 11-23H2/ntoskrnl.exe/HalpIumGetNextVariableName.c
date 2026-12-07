/*
 * XREFs of HalpIumGetNextVariableName
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

unsigned __int64 __fastcall HalpIumGetNextVariableName(size_t *a1, void *a2, _OWORD *a3)
{
  size_t v7; // rax
  __int64 v8; // rcx
  SIZE_T v9; // rbp
  char *Pool2; // rax
  void *v11; // rdi
  __int64 v12; // rbx

  if ( !qword_140C62630 )
  {
    return 0x8000000000000003uLL;
  }
  v7 = *a1;
  v8 = 2072544LL;
  if ( v7 < 0x1F9FE0 )
  {
    v8 = v7;
  }
  *a1 = v8;
  v9 = (v8 + 4127) & 0xFFFFFFFFFFFFF000uLL;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v9, 'wFkS');
  v11 = Pool2;
  if ( !Pool2 )
  {
    return 0x8000000000000009uLL;
  }
  *((_QWORD *)Pool2 + 1) = Pool2 + 32;
  memmove(Pool2 + 32, a2, *a1);
  *(_QWORD *)v11 = *a1;
  *((_OWORD *)v11 + 1) = *a3;
  v12 = ((__int64 (__fastcall *)(__int64, void *, SIZE_T))qword_140C62630)(4LL, v11, v9);
  *a1 = *(_QWORD *)v11;
  *a3 = *((_OWORD *)v11 + 1);
  if ( v12 )
  {
    if ( v12 == 0x8000000000000005uLL && v9 == 2072576 )
    {
      v12 = 0x8000000000000004uLL;
    }
  }
  else
  {
    memmove(a2, *((const void **)v11 + 1), *a1);
  }
  ExFreePoolWithTag(v11, 0);
  return v12;
}
