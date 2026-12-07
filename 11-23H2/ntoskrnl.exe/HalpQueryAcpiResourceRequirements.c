/*
 * XREFs of HalpQueryAcpiResourceRequirements
 * Callers:
 *     HalpDispatchPnp
 *     HalpQueryResources
 * Callees:
 *     ExAllocatePool2
 *     HalpInterruptGetIrtInfo
 *     HalpInterruptModel
 *     HalQueryMaximumProcessorCount
 */

__int64 __fastcall HalpQueryAcpiResourceRequirements(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // eax
  __int64 result; // rax
  int v7; // ebp
  unsigned int v8; // ebx
  unsigned int v9; // r14d
  unsigned int v10; // esi
  unsigned int v11; // edi
  unsigned int v12; // ebp
  _DWORD *Pool2; // rax
  char *v14; // rcx
  __int64 v15; // rdx
  int v16; // eax
  int v17; // eax
  int v18; // eax
  __int64 v19; // [rsp+20h] [rbp-28h] BYREF
  int v20; // [rsp+28h] [rbp-20h]

  v19 = 0LL;
  v20 = 0;
  v5 = HalpInterruptModel(a1, a2, a3, a4) - 1;
  if ( v5 && (v16 = v5 - 1) != 0 && (v17 = v16 - 1) != 0 && (v18 = v17 - 1) != 0 && v18 != 4092 )
  {
    v8 = 0;
    v7 = 0;
  }
  else
  {
    result = HalpInterruptGetIrtInfo((int *)&v19);
    if ( (int)result < 0 )
    {
      return result;
    }
    v7 = 205;
    v8 = 205 - HIDWORD(v19) / (unsigned int)HalQueryMaximumProcessorCount();
  }
  if ( SecondaryIcServicesEnabled )
  {
    v9 = v7;
    v10 = 256;
  }
  else
  {
    v9 = -1;
    v10 = 0;
  }
  v11 = v7 + v10 - v8;
  v12 = 32 * (v11 - 1) + 72;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v12, 'AlaH');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  Pool2[2] = -1;
  *Pool2 = v12;
  Pool2[7] = 1;
  Pool2[1] = 15;
  Pool2[8] = 65537;
  Pool2[9] = v11;
  if ( v11 )
  {
    v14 = (char *)Pool2 + 42;
    v15 = v11;
    do
    {
      if ( v8 >= v9 && v8 < v10 )
      {
        v8 = v10;
      }
      *(_DWORD *)(v14 + 6) = v8;
      *(_DWORD *)(v14 + 10) = v8++;
      *(_WORD *)(v14 - 1) = 258;
      v14 += 32;
      --v15;
    }
    while ( v15 );
  }
  *a1 = Pool2;
  return 0LL;
}
