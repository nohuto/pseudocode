/*
 * XREFs of NtfsQueryLxMetadataEa @ 0x1C0224C8C
 * Callers:
 *     NtfsFillStatLxInfo @ 0x1C01DBA16 (NtfsFillStatLxInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsPrepareQueryEa @ 0x1C00F4CC0 (NtfsPrepareQueryEa.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsLocateEaByName @ 0x1C0148E54 (NtfsLocateEaByName.c)
 *     NtfsLookupEasOnFile @ 0x1C0224AB8 (NtfsLookupEasOnFile.c)
 */

__int64 __fastcall NtfsQueryLxMetadataEa(__int64 a1, __int64 a2, __int64 a3, int a4, _DWORD *a5)
{
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rdx
  unsigned int Ea; // [rsp+34h] [rbp-94h]
  unsigned int v22; // [rsp+34h] [rbp-94h]
  PVOID Bcb; // [rsp+38h] [rbp-90h] BYREF
  _STRING DestinationString; // [rsp+40h] [rbp-88h] BYREF
  __int64 v25; // [rsp+50h] [rbp-78h] BYREF
  __int64 v26; // [rsp+58h] [rbp-70h] BYREF
  _QWORD v27[12]; // [rsp+60h] [rbp-68h] BYREF
  unsigned int v28; // [rsp+E0h] [rbp+18h] BYREF

  v26 = 0LL;
  Bcb = 0LL;
  memset(v27, 0, 0x58uLL);
  v25 = 0LL;
  DestinationString = 0LL;
  v28 = 0;
  if ( a3 && (Ea = NtfsPrepareQueryEa(a3, a4), (Ea & 0x80000000) != 0) )
  {
    if ( NtfsStatusDebugFlags
      && Ea < 0xFFFFFFED
      && Ea != -1073741802
      && Ea != -1073741807
      && Ea + 2147483643 > 1
      && Ea != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, Ea, 0xE042Du);
    }
    return Ea;
  }
  else
  {
    if ( NtfsLookupEasOnFile(a1, a2, (unsigned __int64)v27, &v25, &v26, (__int64)&Bcb) )
    {
      RtlInitString(&DestinationString, "$LXUID");
      v11 = v25;
      v12 = v26;
      if ( NtfsLocateEaByName(v26, *(_DWORD *)(v25 + 4), &DestinationString, &v28) )
      {
        v13 = v12 + v28;
        if ( *(_WORD *)(v13 + 6) == 4 )
        {
          v14 = (__int64)a5;
          a5[19] = *(_DWORD *)(*(unsigned __int8 *)(v13 + 5) + v13 + 9);
          *(_DWORD *)(v14 + 72) |= 1u;
        }
      }
      RtlInitString(&DestinationString, "$LXGID");
      if ( NtfsLocateEaByName(v12, *(_DWORD *)(v11 + 4), &DestinationString, &v28) )
      {
        v15 = v12 + v28;
        if ( *(_WORD *)(v15 + 6) == 4 )
        {
          v16 = (__int64)a5;
          a5[20] = *(_DWORD *)(*(unsigned __int8 *)(v15 + 5) + v15 + 9);
          *(_DWORD *)(v16 + 72) |= 2u;
        }
      }
      RtlInitString(&DestinationString, "$LXMOD");
      if ( NtfsLocateEaByName(v12, *(_DWORD *)(v11 + 4), &DestinationString, &v28) )
      {
        v17 = v12 + v28;
        if ( *(_WORD *)(v17 + 6) == 4 )
        {
          v18 = (__int64)a5;
          a5[21] = *(_DWORD *)(*(unsigned __int8 *)(v17 + 5) + v17 + 9);
          *(_DWORD *)(v18 + 72) |= 4u;
        }
      }
      RtlInitString(&DestinationString, "$LXDEV");
      if ( NtfsLocateEaByName(v12, *(_DWORD *)(v11 + 4), &DestinationString, &v28) )
      {
        v19 = v12 + v28;
        if ( *(_WORD *)(v19 + 6) == 8 )
        {
          v20 = (__int64)a5;
          a5[22] = *(_DWORD *)(*(unsigned __int8 *)(v19 + 5) + v19 + 9);
          v10 = *(unsigned int *)(*(unsigned __int8 *)(v19 + 5) + v19 + 13);
          *(_DWORD *)(v20 + 92) = v10;
          *(_DWORD *)(v20 + 72) |= 8u;
        }
      }
      v22 = 0;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, 0xE0448u);
      v22 = -1073741275;
    }
    NtfsCleanupAttributeContext(v10, v27);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( NtfsStatusDebugFlags && v22 )
      NtfsStatusTraceAndDebugInternal(0LL, v22, 0xE04A9u);
    return v22;
  }
}
