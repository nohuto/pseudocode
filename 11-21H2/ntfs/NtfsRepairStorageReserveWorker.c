/*
 * XREFs of NtfsRepairStorageReserveWorker @ 0x1C02651C0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsRepairStorageReserveWorker(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  __int64 v4; // rbx
  signed int v5; // edx
  unsigned int v6; // r8d
  int v7; // eax
  char v9; // [rsp+20h] [rbp-18h]

  v3 = 0;
  v9 = 0;
  v4 = *(_QWORD *)(a2 + 96);
  v5 = *(_DWORD *)(v4 + 11344);
  if ( v5 < 0 )
  {
    if ( !NtfsStatusDebugFlags
      || (unsigned int)v5 >= 0xFFFFFFED
      || v5 == -1073741802
      || v5 == -1073741807
      || (unsigned int)(v5 + 2147483643) <= 1
      || v5 == -1073741608 )
    {
      goto LABEL_24;
    }
    v6 = 4524364;
    goto LABEL_23;
  }
  v7 = *(unsigned __int16 *)(v4 + 11348);
  if ( !_bittest(&v7, *(unsigned __int8 *)(a2 + 38)) )
    goto LABEL_25;
  ExAcquireResourceExclusiveLite((PERESOURCE)(v4 + 10616), 1u);
  v9 = 1;
  v5 = *(_DWORD *)(v4 + 11344);
  if ( v5 >= 0 )
  {
    *(_QWORD *)(v4 + 8LL * *(unsigned __int8 *)(a2 + 38) + 11360) += *(_QWORD *)(a2 + 40);
    v5 = *(_DWORD *)(v4 + 11344);
  }
  if ( NtfsStatusDebugFlags
    && v5 != 294
    && v5
    && (unsigned int)(v5 - 298) > 1
    && (unsigned int)v5 < 0xFFFFFFED
    && v5 != -1073741608
    && v5 != -1073741802
    && v5 != -1073741807
    && (unsigned int)(v5 + 2147483643) > 1
    && v5 != 259 )
  {
    v6 = 4524387;
LABEL_23:
    NtfsStatusTraceAndDebugInternal(0LL, v5, v6);
  }
LABEL_24:
  v3 = *(_DWORD *)(v4 + 11344);
LABEL_25:
  if ( v9 )
    ExReleaseResourceLite((PERESOURCE)(v4 + 10616));
  return v3;
}
