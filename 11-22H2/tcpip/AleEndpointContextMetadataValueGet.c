/*
 * XREFs of AleEndpointContextMetadataValueGet @ 0x1C0163C48
 * Callers:
 *     AleProxiedEndpointMetadataValueGet @ 0x1C01647E0 (AleProxiedEndpointMetadataValueGet.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleEndpointContextMetadataValueGet(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // rax

  switch ( a2 )
  {
    case 8LL:
      *(_DWORD *)a3 = 17;
      v3 = *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL);
LABEL_13:
      *(_QWORD *)(a3 + 8) = v3;
      return 0LL;
    case 16LL:
      *(_DWORD *)a3 = 4;
      v4 = *(_QWORD *)(a1 + 488) + 208LL;
LABEL_11:
      *(_QWORD *)(a3 + 8) = v4;
      return 0LL;
    case 32LL:
      *(_DWORD *)a3 = 4;
      v3 = *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL);
      goto LABEL_13;
  }
  if ( a2 != 0x200000000LL )
  {
    *(_DWORD *)a3 = 4;
    if ( a2 != 0x80000000LL )
    {
      v3 = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 136LL);
      goto LABEL_13;
    }
    v4 = *(_QWORD *)(a1 + 696);
    goto LABEL_11;
  }
  *(_DWORD *)a3 = 3;
  *(_DWORD *)(a3 + 8) = *(unsigned __int16 *)(a1 + 60);
  return 0LL;
}
