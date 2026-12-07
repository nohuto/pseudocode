/*
 * XREFs of ACPIAddInitializationDependencies
 * Callers:
 *     ACPIBuildFilter
 *     ACPIBuildPdo
 * Callees:
 *     ACPIConvertDependenciesToPnpReservations
 *     ACPIQueryDeviceBiosName
 *     ACPIReserveDependencies
 */

__int64 __fastcall ACPIAddInitializationDependencies(__int64 a1)
{
  int v2; // edi
  char v3; // cl
  __int64 v4; // r8
  __int64 *v5; // rsi
  unsigned int v6; // ebp
  __int64 v7; // r14
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 *v13; // rdx
  UNICODE_STRING v15; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v3 = 0;
  v15 = 0LL;
  if ( _bittest64((const signed __int64 *)(a1 + 8), 0x33u) )
  {
    return (unsigned int)v2;
  }
  v4 = *(_QWORD *)(a1 + 648);
  v5 = (__int64 *)(a1 + 784);
  if ( v4 )
  {
    v2 = ACPIConvertDependenciesToPnpReservations(*v5, *(__int64 **)(a1 + 760), v4);
    if ( v2 < 0 )
    {
      return (unsigned int)v2;
    }
    if ( (*(_BYTE *)(a1 + 8) & 0x40) == 0 )
    {
      ExFreePoolWithTag(*(PVOID *)(a1 + 648), 'OpcA');
      *(_QWORD *)(a1 + 648) = 0LL;
    }
    v3 = 1;
  }
  v6 = 0;
  v7 = a1 + 408;
  do
  {
    if ( *(_QWORD *)v7 )
    {
      v8 = *(_QWORD *)(*(_QWORD *)v7 + 8LL);
      v9 = *(_QWORD *)(v8 + 96);
      if ( v9 )
      {
        v2 = ACPIConvertDependenciesToPnpReservations(*v5, *(__int64 **)(v8 + 32), v9);
        if ( v2 < 0 )
        {
          return (unsigned int)v2;
        }
        v3 = 1;
      }
    }
    ++v6;
    v7 += 8LL;
  }
  while ( v6 <= 4 );
  v10 = *(_QWORD *)(a1 + 448);
  if ( v10 )
  {
    v11 = *(_QWORD *)(v10 + 8);
    v12 = *(_QWORD *)(v11 + 96);
    if ( v12 )
    {
      v2 = ACPIConvertDependenciesToPnpReservations(*v5, *(__int64 **)(v11 + 32), v12);
      if ( v2 < 0 )
      {
        return (unsigned int)v2;
      }
      v3 = 1;
    }
  }
  if ( _bittest64((const signed __int64 *)(a1 + 1008), 0x26u) )
  {
    v13 = *(__int64 **)(a1 + 968);
    if ( v13 )
    {
      v2 = ACPIReserveDependencies(*v5, v13);
      if ( v2 < 0 )
      {
        return (unsigned int)v2;
      }
      goto LABEL_22;
    }
  }
  if ( v3 )
  {
LABEL_22:
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1008), 0x40uLL);
  }
  v2 = ACPIQueryDeviceBiosName(*(_QWORD *)(a1 + 768), &v15);
  if ( v2 >= 0 )
  {
    v2 = IoResolveDependency((__int64)&v15, *v5);
  }
  if ( v15.Buffer )
  {
    ExFreePoolWithTag(v15.Buffer, 'SpcA');
  }
  return (unsigned int)v2;
}
