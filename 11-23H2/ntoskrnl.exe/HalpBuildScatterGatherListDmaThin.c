/*
 * XREFs of HalpBuildScatterGatherListDmaThin
 * Callers:
 *     HalBuildScatterGatherListDmaThinEx
 *     HalGetScatterGatherListDmaThin
 *     HalGetScatterGatherListDmaThinEx
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalpConstructScatterGatherListDmaThin
 *     HalpGetNumberOfSGElementsDmaThin
 */

__int64 __fastcall HalpBuildScatterGatherListDmaThin(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned int a6,
        char a7,
        __int64 a8,
        __int64 a9,
        unsigned int a10,
        _DWORD *a11,
        unsigned int a12,
        _QWORD *a13)
{
  __int64 v13; // rbx
  _QWORD *v15; // rsi
  unsigned __int64 v17; // rax
  unsigned int v18; // edi
  SIZE_T v19; // rdx
  _DWORD *Pool2; // r14
  __int64 v21; // rdi
  int v22; // ebx
  signed __int32 v24; // eax
  signed __int32 v25; // ett
  __int64 v26; // [rsp+20h] [rbp-38h]
  __int64 v29; // [rsp+78h] [rbp+20h]

  a10 = 0;
  v13 = a4;
  if ( !a4 )
  {
    return (unsigned int)-1073741811;
  }
  v15 = a13;
  if ( a13 )
  {
    *a13 = 0LL;
  }
  while ( 1 )
  {
    v17 = *(unsigned int *)(v13 + 40);
    if ( a5 < v17 )
    {
      break;
    }
    v13 = *(_QWORD *)v13;
    a5 -= v17;
    if ( !v13 )
    {
      return (unsigned int)-1073741811;
    }
  }
  HalpGetNumberOfSGElementsDmaThin((__int64 *)v13, a5, a6, &a10, v26);
  v18 = a10;
  v29 = 3LL * a10;
  v19 = 24LL * a10 + 120;
  if ( a11 )
  {
    if ( a12 < v19 )
    {
      return (unsigned int)-1073741789;
    }
    Pool2 = a11;
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v19, 'DlaH');
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
  }
  *Pool2 = v18;
  v21 = (__int64)&Pool2[2 * v29 + 4];
  *(_BYTE *)(v21 + 97) = a11 == 0LL;
  *(_QWORD *)(v21 + 24) = a1;
  *(_QWORD *)(v21 + 32) = a2;
  *(_QWORD *)(v21 + 40) = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(v21 + 64) = a8;
  *(_QWORD *)(v21 + 72) = a9;
  *(_DWORD *)(v21 + 60) = a5;
  *(_DWORD *)(v21 + 56) = a6;
  *(_QWORD *)(v21 + 48) = v13;
  *(_QWORD *)(v21 + 80) = Pool2;
  *(_BYTE *)(v21 + 96) = a7 & 1;
  *(_DWORD *)(v21 + 16) = 2;
  *(_BYTE *)(v21 + 98) = 0;
  *(_QWORD *)(v21 + 88) = 0LL;
  if ( a3 )
  {
    *(_QWORD *)(a3 + 88) = v21;
    *(_QWORD *)(v21 + 88) = a3 + 8;
    _m_prefetchw((const void *)(a3 + 8));
    v24 = *(_DWORD *)(a3 + 8);
    do
    {
      v25 = v24;
      v24 = _InterlockedCompareExchange((volatile signed __int32 *)(a3 + 8), v24 | 4, v24);
    }
    while ( v25 != v24 );
    if ( (v24 & 2) != 0 )
    {
      v22 = -1073741536;
LABEL_22:
      if ( *(_BYTE *)(v21 + 97) )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
      return (unsigned int)v22;
    }
  }
  v22 = HalpConstructScatterGatherListDmaThin(v21);
  if ( v22 < 0 )
  {
    goto LABEL_22;
  }
  if ( v15 )
  {
    *v15 = Pool2;
  }
  return (unsigned int)v22;
}
