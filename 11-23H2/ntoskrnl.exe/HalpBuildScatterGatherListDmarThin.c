/*
 * XREFs of HalpBuildScatterGatherListDmarThin
 * Callers:
 *     HalBuildScatterGatherListDmarThin
 *     HalBuildScatterGatherListDmarThinEx
 *     HalGetScatterGatherListDmarThin
 *     HalGetScatterGatherListDmarThinEx
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalpConstructScatterGatherListDmarThin
 *     HalpGetNumberOfSGElementsDmarThin
 */

__int64 __fastcall HalpBuildScatterGatherListDmarThin(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned int a6,
        char a7,
        __int64 a8,
        __int64 a9,
        int a10,
        PVOID P,
        unsigned int a12,
        _QWORD *a13)
{
  __int64 v13; // rbx
  int v15; // ebx
  unsigned __int64 v17; // rax
  unsigned int NumberOfSGElementsDmarThin; // eax
  __int64 v19; // rdi
  SIZE_T v20; // rdx
  PVOID Pool2; // rbp
  __int64 v22; // rdi

  v13 = a4;
  if ( a4 )
  {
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
    NumberOfSGElementsDmarThin = HalpGetNumberOfSGElementsDmarThin((__int64 *)v13, a5, a6);
    v19 = 3LL * NumberOfSGElementsDmarThin;
    v20 = 24LL * NumberOfSGElementsDmarThin + 120;
    if ( P )
    {
      if ( a12 < v20 )
      {
        return (unsigned int)-1073741789;
      }
      Pool2 = P;
    }
    else
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v20, 'DlaH');
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
    }
    v22 = (__int64)Pool2 + 8 * v19 + 16;
    *(_BYTE *)(v22 + 97) = P == 0LL;
    *(_QWORD *)(v22 + 24) = a1;
    *(_QWORD *)(v22 + 32) = a2;
    *(_QWORD *)(v22 + 40) = *(_QWORD *)(a2 + 32);
    *(_QWORD *)(v22 + 64) = a8;
    *(_QWORD *)(v22 + 72) = a9;
    *(_DWORD *)(v22 + 60) = a5;
    *(_DWORD *)(v22 + 56) = a6;
    *(_QWORD *)(v22 + 48) = v13;
    *(_QWORD *)(v22 + 80) = Pool2;
    *(_BYTE *)(v22 + 96) = a7 & 1;
    *(_DWORD *)(v22 + 16) = 1;
    *(_BYTE *)(v22 + 98) = 0;
    *(_QWORD *)(v22 + 88) = 0LL;
    if ( a3 )
    {
      *(_QWORD *)(a3 + 88) = v22;
      *(_QWORD *)(v22 + 88) = a3 + 8;
    }
    v15 = HalpConstructScatterGatherListDmarThin(v22);
    if ( v15 < 0 )
    {
      if ( *(_BYTE *)(v22 + 97) )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
    }
    else if ( a13 )
    {
      *a13 = Pool2;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v15;
}
