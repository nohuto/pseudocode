/*
 * XREFs of AlepSetResourceReleaseMetadata @ 0x1C0157A6C
 * Callers:
 *     AleNotifyEndpointTeardown @ 0x1C006A968 (AleNotifyEndpointTeardown.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AlepSetResourceReleaseMetadata(__int64 a1, __int64 a2)
{
  int v2; // r10d
  __int64 result; // rax

  *(_DWORD *)a2 |= 0x20u;
  v2 = *(_DWORD *)a2 | 0x10;
  *(_QWORD *)(a2 + 64) = *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL);
  *(_DWORD *)a2 = v2;
  result = *(_QWORD *)(a1 + 488);
  *(_QWORD *)(a2 + 56) = *(_QWORD *)(result + 64);
  if ( *(_DWORD *)(a1 + 680) == 1 )
    *(_DWORD *)(a2 + 4) |= 0x80000u;
  if ( *(_QWORD *)(a1 + 536) )
  {
    *(_DWORD *)a2 = v2 | 0x8000;
    result = *(_QWORD *)(a1 + 536);
    *(_QWORD *)(a2 + 112) = result;
  }
  if ( *(_DWORD *)(a1 + 40) == 6 )
  {
    result = *(unsigned int *)(a1 + 48);
    if ( (result & 0x10) == 0 )
    {
      result = *(_QWORD *)(a1 + 352);
      *(_QWORD *)(a2 + 504) = result;
    }
  }
  return result;
}
