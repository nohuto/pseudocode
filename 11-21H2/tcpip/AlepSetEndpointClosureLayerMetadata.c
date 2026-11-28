/*
 * XREFs of AlepSetEndpointClosureLayerMetadata @ 0x1C00CF340
 * Callers:
 *     AleNotifyEndpointDeactivate @ 0x1C0076034 (AleNotifyEndpointDeactivate.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AlepSetEndpointClosureLayerMetadata(__int64 a1, __int64 a2)
{
  int v4; // ecx
  __int64 result; // rax
  int v6; // edx

  *(_DWORD *)a2 |= 0x20u;
  v4 = *(_DWORD *)a2 | 0x10;
  *(_QWORD *)(a2 + 64) = *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL);
  *(_DWORD *)a2 = v4;
  *(_QWORD *)(a2 + 56) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
  if ( *(_DWORD *)(a1 + 680) == 1 )
    *(_DWORD *)(a2 + 4) |= 0x80000u;
  if ( *(_QWORD *)(a1 + 536) )
  {
    v4 |= 0x8000u;
    *(_DWORD *)a2 = v4;
    *(_QWORD *)(a2 + 112) = *(_QWORD *)(a1 + 536);
  }
  result = *(_QWORD *)(a1 + 544);
  v6 = v4;
  if ( result && *(_QWORD *)(result + 536) )
  {
    v6 = v4 | 0x4000000;
    *(_DWORD *)a2 = v4 | 0x4000000;
    result = *(_QWORD *)(a1 + 544);
    *(_QWORD *)(a2 + 192) = *(_QWORD *)(result + 536);
  }
  if ( *(_DWORD *)(a1 + 40) == 6 )
  {
    result = *(unsigned int *)(a1 + 48);
    if ( (result & 0x10) == 0 )
    {
      if ( *(_QWORD *)(a1 + 96) )
      {
        *(_DWORD *)a2 = v6 | 2;
        *(_QWORD *)(a2 + 32) = *(_QWORD *)(a1 + 96);
      }
      result = *(_QWORD *)(a1 + 352);
      *(_QWORD *)(a2 + 504) = result;
    }
  }
  return result;
}
