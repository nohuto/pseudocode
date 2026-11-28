/*
 * XREFs of NtfsDeleteStorageReserveWorker @ 0x1C02642E0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsDeleteStorageReserveWorker(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  __int64 v4; // rbx
  signed int v5; // edx
  unsigned int v6; // r8d
  unsigned int v7; // ecx
  int v8; // eax
  char v10; // [rsp+20h] [rbp-18h]

  v3 = 0;
  v10 = 0;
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
      goto LABEL_20;
    }
    v6 = 4523808;
    goto LABEL_19;
  }
  v7 = *(unsigned __int8 *)(a2 + 38);
  v8 = *(unsigned __int16 *)(v4 + 11348);
  if ( !_bittest(&v8, v7) )
    goto LABEL_21;
  ExAcquireResourceExclusiveLite((PERESOURCE)(v4 + 10512), 1u);
  v10 = 1;
  v5 = *(_DWORD *)(v4 + 11344);
  if ( v5 >= 0 )
  {
    v5 = -1073740624;
    *(_DWORD *)(v4 + 11344) = -1073740624;
  }
  if ( NtfsStatusDebugFlags
    && (unsigned int)v5 < 0xFFFFFFED
    && v5 != -1073741802
    && v5 != -1073741807
    && (unsigned int)(v5 + 2147483643) > 1
    && v5 != -1073741608 )
  {
    v6 = 4523828;
LABEL_19:
    NtfsStatusTraceAndDebugInternal(0LL, v5, v6);
  }
LABEL_20:
  v3 = *(_DWORD *)(v4 + 11344);
LABEL_21:
  if ( v10 )
    ExReleaseResourceLite((PERESOURCE)(v4 + 10512));
  return v3;
}
