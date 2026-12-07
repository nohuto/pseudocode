/*
 * XREFs of NtfsQueryLxMetadataEa
 * Callers:
 *     NtfsFillStatLxInfo
 * Callees:
 *     memset
 *     NtfsCleanupAttributeContext
 *     NtfsLocateEaByName
 *     NtfsLookupEasOnFile
 *     NtfsPrepareQueryEa
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsQueryLxMetadataEa(_LIST_ENTRY *a1, __int64 a2, __int64 a3, int a4, _DWORD *a5)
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
  __int64 v21; // [rsp+30h] [rbp-98h]
  unsigned int v22; // [rsp+34h] [rbp-94h]
  PVOID Bcb; // [rsp+38h] [rbp-90h] BYREF
  STRING DestinationString; // [rsp+40h] [rbp-88h] BYREF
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
  if ( a3 && (HIDWORD(v21) = NtfsPrepareQueryEa(a3, a4), v21 < 0) )
  {
    if ( NtfsStatusDebugFlags
      && HIDWORD(v21) < 0xFFFFFFED
      && HIDWORD(v21) != -1073741802
      && HIDWORD(v21) != -1073741807
      && (unsigned int)(HIDWORD(v21) + 2147483643) > 1
      && HIDWORD(v21) != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, HIDWORD(v21), 0xE042Du);
    }
    return HIDWORD(v21);
  }
  else
  {
    LOBYTE(v21) = 1;
    if ( NtfsLookupEasOnFile(a1, a2, (unsigned __int64)v27, &v25, &v26, &Bcb, v21) )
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
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, 0xE0448u);
      }
      v22 = -1073741275;
    }
    NtfsCleanupAttributeContext(v10, v27);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( NtfsStatusDebugFlags && v22 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v22, 0xE04A9u);
    }
    return v22;
  }
}
