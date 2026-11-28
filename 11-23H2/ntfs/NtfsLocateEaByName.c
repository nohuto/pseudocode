/*
 * XREFs of NtfsLocateEaByName @ 0x1C0148F14
 * Callers:
 *     NtfsBuildEaList @ 0x1C01497A4 (NtfsBuildEaList.c)
 *     NtfsQueryLxMetadataEa @ 0x1C0224A8C (NtfsQueryLxMetadataEa.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsLocateEaByName(__int64 a1, unsigned int a2, const STRING *a3, _DWORD *a4)
{
  unsigned int v8; // eax
  __int64 v9; // rbx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  _STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0LL;
  if ( !a1 )
    return 0;
  *a4 = 0;
  v8 = 0;
  while ( 1 )
  {
    v9 = a1 + v8;
    RtlInitString(&DestinationString, (PCSZ)(v9 + 8));
    if ( !RtlCompareString(a3, &DestinationString, 1u) )
      break;
    v10 = *(_DWORD *)v9;
    if ( !*(_DWORD *)v9 )
      v10 = (*(unsigned __int8 *)(v9 + 5) + *(unsigned __int16 *)(v9 + 6) + 12) & 0xFFFFFFFC;
    v11 = *a4 + v10;
    *a4 = v11;
    v8 = v11;
    if ( v11 >= a2 )
      return 0;
  }
  return 1;
}
