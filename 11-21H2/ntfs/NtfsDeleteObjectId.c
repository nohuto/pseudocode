/*
 * XREFs of NtfsDeleteObjectId @ 0x1C00CC4D8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     McTemplateU0ppwwpiwdd_EtwWriteTransfer @ 0x1C0052904 (McTemplateU0ppwwpiwdd_EtwWriteTransfer.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C00CC8D8 (NtfsDeleteObjectIdInternal.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C00CDDFC (NtfsUpdateFileTimestampsForChange.c)
 */

__int64 __fastcall NtfsDeleteObjectId(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  int v4; // r12d
  __int64 v5; // rbx
  __int64 v6; // r9
  __int64 v7; // rdi
  __int64 v8; // r14
  unsigned int v9; // ebx
  __int64 v10; // r15
  unsigned int v11; // eax
  bool v12; // sf
  unsigned int v14; // r8d
  __int64 v15; // [rsp+E0h] [rbp-70h] BYREF
  __int64 v16; // [rsp+E8h] [rbp-68h] BYREF
  __int128 v17; // [rsp+F8h] [rbp-58h]
  __int128 v18; // [rsp+108h] [rbp-48h]
  __int64 v20; // [rsp+168h] [rbp+18h] BYREF
  __int64 v21; // [rsp+170h] [rbp+20h] BYREF

  v2 = a2;
  v4 = 0;
  v20 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v21 = 0LL;
  v5 = *(_QWORD *)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v5 + 48),
                       (__int64)&v20,
                       &v15,
                       (__int64)&v16,
                       (__int64)&v21,
                       1)
     - 2 > 1 )
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x3505EAu);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v14 = 3474923;
LABEL_35:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v14);
    return v9;
  }
  if ( (*(_DWORD *)(v20 + 4) & 0x2000000) != 0 )
  {
    v9 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x3505F4u);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741662, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v14 = 3474933;
    goto LABEL_35;
  }
  if ( !*(_QWORD *)(v20 + 160) )
  {
    v9 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000029C, 0x3505FFu);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741156, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v14 = 3474944;
    goto LABEL_35;
  }
  v7 = v21;
  if ( !v21 || (*(_DWORD *)(v21 + 4) & 0x2000) == 0 )
  {
    *(_DWORD *)(a1 + 280) = *(_DWORD *)(v21 + 100);
    if ( (*(_WORD *)(v7 + 104) & 0x102) != 0 || *(_BYTE *)(v5 + 1) == 4 )
    {
      v8 = v15;
      v9 = NtfsDeleteObjectIdInternal(a1, v15);
    }
    else
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
      {
        v10 = *(_QWORD *)(*(_QWORD *)(v16 + 184) + 248LL);
        v11 = *(unsigned __int16 *)(v10 + 6);
        if ( v11 > 0x40 || (v11 & 1) != 0 )
          v11 = 0;
        LODWORD(v20) = v11;
        *(_QWORD *)&v17 = (unsigned __int16)v11;
        *((_QWORD *)&v17 + 1) = v10 + 32;
        v18 = v17;
        McTemplateU0ppwwpiwdd_EtwWriteTransfer(
          *(unsigned __int16 *)(v21 + 16) >> 1,
          &objidsup_c1569,
          KeGetCurrentThread());
        v2 = a2;
      }
      v9 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x350631u);
      v8 = v15;
      v7 = v21;
    }
    if ( (v9 & 0x80000000) == 0 )
      NtfsUpdateFileTimestampsForChange(v8, v7, 0LL);
    if ( v9 == -1073741072 )
      v9 = 0;
    if ( NtfsStatusDebugFlags )
    {
      v12 = (v9 & 0x80000000) != 0;
      if ( !v9 )
      {
LABEL_24:
        LOBYTE(v4) = !v12;
        LOBYTE(v6) = 1;
        NtfsExtendedCompleteRequestInternal(a1, v2, v9, v6, v4);
        return v9;
      }
      if ( v9 != 294
        && v9 - 298 > 1
        && v9 < 0xFFFFFFED
        && v9 != -1073741608
        && v9 != -1073741802
        && v9 != -1073741807
        && v9 + 2147483643 > 1
        && v9 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v9, 0x35064Cu);
      }
    }
    v12 = (v9 & 0x80000000) != 0;
    goto LABEL_24;
  }
  v9 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x35060Bu);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v6, 0);
  if ( NtfsStatusDebugFlags )
  {
    v14 = 3474956;
    goto LABEL_35;
  }
  return v9;
}
