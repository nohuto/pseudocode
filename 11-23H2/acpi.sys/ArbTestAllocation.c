/*
 * XREFs of ArbTestAllocation
 * Callers:
 *     IrqArbTestAllocation
 * Callees:
 *     _guard_dispatch_icall_nop
 *     ArbpBuildAllocationStack
 *     RtlFreeRangeList_0
 */

__int64 __fastcall ArbTestAllocation(__int64 a1, __int64 **a2)
{
  __int64 *v2; // r8
  NTSTATUS v5; // eax
  int v6; // ebx
  __int64 *v7; // r8
  int v8; // ebp
  __int64 v9; // r15
  __int64 v10; // rsi
  unsigned __int64 v11; // rbx
  unsigned __int64 i; // rax
  int v13; // eax
  __int64 *v14; // rdx
  char v15; // cl
  __int64 *v16; // r9
  __int64 **v17; // rcx
  __int64 v18; // rax
  __int64 result; // rax

  v2 = a2[2];
  if ( v2 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, _QWORD))(a1 + 280))(
           a1,
           *((unsigned int *)a2 + 2),
           v2,
           *(_QWORD *)(a1 + 48));
  }
  else
  {
    v5 = RtlCopyRangeList(*(PRTL_RANGE_LIST *)(a1 + 48), *(PRTL_RANGE_LIST *)(a1 + 40));
  }
  v6 = v5;
  if ( v5 < 0 )
  {
    goto LABEL_24;
  }
  v7 = *a2;
  v8 = 0;
  v9 = 0LL;
  v10 = **a2;
  while ( v7 != (__int64 *)v10 )
  {
    ++v8;
    if ( !a2[2] && v9 != *(_QWORD *)(v10 + 32) )
    {
      v9 = *(_QWORD *)(v10 + 32);
      v6 = (*(__int64 (__fastcall **)(__int64))(a1 + 288))(a1);
      if ( v6 < 0 )
      {
        goto LABEL_24;
      }
    }
    *(_QWORD *)(v10 + 48) = 0LL;
    if ( *(_QWORD *)(a1 + 144) )
    {
      v11 = *(_QWORD *)(v10 + 24);
      for ( i = v11 + 32LL * *(unsigned int *)(v10 + 16);
            v11 < i;
            i = *(_QWORD *)(v10 + 24) + 32LL * *(unsigned int *)(v10 + 16) )
      {
        v13 = (*(__int64 (__fastcall **)(unsigned __int64))(a1 + 144))(v11);
        if ( v13 < 0 )
        {
          v6 = -1073741438;
          goto LABEL_24;
        }
        v11 += 32LL;
        *(_QWORD *)(v10 + 48) += v13;
      }
    }
    v10 = *(_QWORD *)v10;
    v7 = *a2;
  }
  do
  {
    v14 = (__int64 *)*v7;
    v15 = 1;
    if ( (__int64 *)*v7 == v7 )
    {
      break;
    }
    do
    {
      v16 = (__int64 *)*v14;
      if ( (__int64 *)*v14 == v7 )
      {
        break;
      }
      if ( v14[6] > v16[6] )
      {
        v17 = (__int64 **)v14[1];
        v18 = *v16;
        *v17 = v16;
        *(_QWORD *)(v18 + 8) = v14;
        *v14 = v18;
        v14[1] = (__int64)v16;
        v16[1] = (__int64)v17;
        v15 = 0;
        *v16 = (__int64)v14;
      }
      v14 = (__int64 *)*v14;
    }
    while ( v14 != v7 );
  }
  while ( !v15 );
  v6 = ArbpBuildAllocationStack(a1, *a2, v8);
  if ( v6 < 0
    || (result = (*(__int64 (__fastcall **)(__int64, _QWORD))(a1 + 232))(a1, *(_QWORD *)(a1 + 112)),
        v6 = result,
        (int)result < 0) )
  {
LABEL_24:
    RtlFreeRangeList_0(*(PRTL_RANGE_LIST *)(a1 + 48));
    return (unsigned int)v6;
  }
  return result;
}
