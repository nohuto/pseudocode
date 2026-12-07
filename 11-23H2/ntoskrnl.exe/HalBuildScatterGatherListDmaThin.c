/*
 * XREFs of HalBuildScatterGatherListDmaThin
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalpConstructScatterGatherListDmaThin
 *     HalpGetNumberOfSGElementsDmaThin
 */

__int64 __fastcall HalBuildScatterGatherListDmaThin(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        int a8,
        unsigned int *P,
        unsigned int a10)
{
  __int64 v10; // r15
  __int64 v11; // rax
  unsigned __int64 v12; // rdi
  __int64 v13; // rsi
  unsigned __int64 v16; // rax
  unsigned int v17; // r15d
  unsigned int v18; // ebx
  unsigned int *v19; // r14
  __int64 v20; // rbp
  SIZE_T v21; // rdx
  char v22; // al
  __int64 v23; // rbx
  __int64 result; // rax
  unsigned int v25; // edi
  unsigned int *Pool2; // rax
  __int64 v27; // [rsp+20h] [rbp-28h]
  unsigned int v28; // [rsp+60h] [rbp+18h] BYREF

  v11 = *(unsigned int *)(a3 + 44);
  v28 = 0;
  v12 = a4 - v11 - *(_QWORD *)(a3 + 32);
  v13 = a3;
  while ( 1 )
  {
    v16 = *(unsigned int *)(v13 + 40);
    if ( v12 < v16 )
    {
      break;
    }
    v13 = *(_QWORD *)v13;
    v12 -= v16;
    if ( !v13 )
    {
      return 3221225485LL;
    }
  }
  v27 = v10;
  v17 = a5;
  HalpGetNumberOfSGElementsDmaThin((__int64 *)v13, v12, a5, &v28, v27);
  v18 = v28;
  v19 = P;
  v20 = 24LL * v28 + 16;
  v21 = 24LL * v28 + 120;
  if ( P )
  {
    if ( a10 < v21 )
    {
      return 3221225507LL;
    }
    *P = v28;
    v22 = 0;
    v23 = (__int64)v19 + v20;
  }
  else
  {
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v21, 'DlaH');
    v19 = Pool2;
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    *Pool2 = v18;
    v23 = (__int64)Pool2 + v20;
    v22 = 1;
  }
  *(_BYTE *)(v23 + 97) = v22;
  *(_QWORD *)(v23 + 24) = a1;
  *(_QWORD *)(v23 + 32) = a2;
  *(_QWORD *)(v23 + 40) = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(v23 + 64) = a6;
  *(_QWORD *)(v23 + 72) = a7;
  *(_DWORD *)(v23 + 56) = v17;
  *(_QWORD *)(v23 + 48) = v13;
  *(_DWORD *)(v23 + 60) = v12;
  *(_QWORD *)(v23 + 80) = v19;
  *(_BYTE *)(v23 + 96) = 0;
  *(_DWORD *)(v23 + 16) = 2;
  *(_BYTE *)(v23 + 98) = 0;
  *(_QWORD *)(v23 + 88) = 0LL;
  result = HalpConstructScatterGatherListDmaThin(v23);
  v25 = result;
  if ( (int)result < 0 )
  {
    if ( *(_BYTE *)(v23 + 97) )
    {
      ExFreePoolWithTag(v19, 0);
      return v25;
    }
  }
  return result;
}
