/*
 * XREFs of NtfsDeleteObjectId @ 0x1C0142670
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     McTemplateU0ppwwpiwdd_EtwWriteTransfer @ 0x1C0055374 (McTemplateU0ppwwpiwdd_EtwWriteTransfer.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C014291C (NtfsDeleteObjectIdInternal.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C0148EFC (NtfsUpdateFileTimestampsForChange.c)
 */

__int64 __fastcall NtfsDeleteObjectId(__int64 a1, _IRP *a2)
{
  __int64 v4; // rbx
  __int64 v5; // r9
  __int64 v6; // rdi
  __int64 v7; // rsi
  unsigned int v8; // ebx
  __int64 v9; // rdx
  unsigned int v10; // eax
  unsigned __int16 v11; // cx
  unsigned int v13; // r8d
  __int64 v14; // [rsp+78h] [rbp-70h] BYREF
  __int64 v15; // [rsp+80h] [rbp-68h] BYREF
  __int128 v16; // [rsp+90h] [rbp-58h]
  __int128 v17; // [rsp+A0h] [rbp-48h]
  __int64 v18; // [rsp+100h] [rbp+18h] BYREF
  __int64 v19; // [rsp+108h] [rbp+20h] BYREF

  v18 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v19 = 0LL;
  v4 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v18,
                       &v14,
                       (__int64)&v15,
                       (__int64)&v19,
                       1)
     - 2 > 1 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x3505EAu);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v13 = 3474923;
LABEL_35:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v13);
    return v8;
  }
  if ( (*(_DWORD *)(v18 + 4) & 0x2000000) != 0 )
  {
    v8 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x3505F4u);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v13 = 3474933;
    goto LABEL_35;
  }
  if ( !*(_QWORD *)(v18 + 160) )
  {
    v8 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000029C, 0x3505FFu);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v13 = 3474944;
    goto LABEL_35;
  }
  v6 = v19;
  if ( !v19 || (*(_DWORD *)(v19 + 4) & 0x2000) == 0 )
  {
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(v19 + 100);
    if ( (*(_WORD *)(v6 + 104) & 0x102) != 0 || *(_BYTE *)(v4 + 1) == 4 )
    {
      v7 = v14;
      v8 = NtfsDeleteObjectIdInternal(a1);
    }
    else
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
      {
        v9 = *(_QWORD *)(*(_QWORD *)(v15 + 184) + 248LL);
        v10 = *(unsigned __int16 *)(v9 + 6);
        if ( v10 > 0x40 || (v10 & 1) != 0 )
        {
          v11 = 0;
          LODWORD(v18) = 0;
        }
        else
        {
          v11 = *(_WORD *)(v9 + 6);
          LODWORD(v18) = v11;
        }
        *(_QWORD *)&v16 = v11;
        *((_QWORD *)&v16 + 1) = v9 + 32;
        v17 = v16;
        McTemplateU0ppwwpiwdd_EtwWriteTransfer(
          *(unsigned __int16 *)(v19 + 16) >> 1,
          &objidsup_c1569,
          KeGetCurrentThread());
      }
      v8 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x350631u);
      v7 = v14;
      v6 = v19;
    }
    if ( (v8 & 0x80000000) == 0 )
      NtfsUpdateFileTimestampsForChange(v7, v6, 0LL);
    if ( v8 == -1073741072 )
      v8 = 0;
    if ( NtfsStatusDebugFlags
      && v8
      && v8 != 294
      && v8 - 298 > 1
      && v8 < 0xFFFFFFED
      && v8 != -1073741608
      && v8 != -1073741802
      && v8 != -1073741807
      && v8 + 2147483643 > 1
      && v8 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v8, 0x35064Cu);
    }
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, v8, v5, (v8 & 0x80000000) == 0);
    return v8;
  }
  v8 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x35060Bu);
  LOBYTE(v5) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
  if ( NtfsStatusDebugFlags )
  {
    v13 = 3474956;
    goto LABEL_35;
  }
  return v8;
}
