/*
 * XREFs of NtfsBuildNormalizedName2 @ 0x1C0212F30
 * Callers:
 *     NtfsBuildPathNameForEventLog @ 0x1C0213664 (NtfsBuildPathNameForEventLog.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsQueryMftRecord @ 0x1C0026770 (NtfsQueryMftRecord.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C01031F4 (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     NtfsPinMftRecord @ 0x1C0115404 (NtfsPinMftRecord.c)
 *     NtfsTeardownStructures @ 0x1C0132FC0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C0134770 (NtfsCreateFcb.c)
 *     NtfsAcquireSharedVcb @ 0x1C01367EC (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsBuildNormalizedName2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        _UNICODE_STRING *a5,
        _BYTE *a6)
{
  __int64 v8; // r13
  unsigned int v9; // ebx
  unsigned int v10; // r8d
  __int64 v11; // r9
  unsigned int v12; // r8d
  __int64 v13; // rsi
  __int64 v14; // rsi
  __int16 v15; // dx
  char v16; // al
  int v17; // ecx
  char v19; // [rsp+41h] [rbp-97h]
  char v20; // [rsp+42h] [rbp-96h]
  char v21; // [rsp+43h] [rbp-95h] BYREF
  char v22; // [rsp+44h] [rbp-94h]
  unsigned int v23; // [rsp+48h] [rbp-90h]
  __int16 v24; // [rsp+4Ch] [rbp-8Ch] BYREF
  int v25; // [rsp+50h] [rbp-88h] BYREF
  __int64 v26; // [rsp+58h] [rbp-80h]
  int v27; // [rsp+64h] [rbp-74h] BYREF
  PVOID Bcb; // [rsp+68h] [rbp-70h] BYREF
  __int64 v29; // [rsp+70h] [rbp-68h]
  PVOID v30; // [rsp+80h] [rbp-58h] BYREF
  signed __int64 v31; // [rsp+88h] [rbp-50h]
  __int64 v32; // [rsp+E8h] [rbp+10h] BYREF
  __int64 v33; // [rsp+F0h] [rbp+18h]

  v33 = a3;
  v32 = a2;
  v29 = *(_QWORD *)(a1 + 96);
  v8 = v29;
  v22 = 0;
  v20 = 0;
  v26 = 0LL;
  Bcb = 0LL;
  v19 = 0;
  v25 = 0;
  v30 = 0LL;
  v24 = 0;
  v27 = 0;
  *a6 = 0;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v8 + 2160)) )
  {
    NtfsAcquireSharedVcb(a1, v8, 1);
    v22 = 1;
  }
  if ( (*(_DWORD *)(v8 + 4) & 1) == 0 )
  {
    v9 = -1073741202;
    if ( NtfsStatusDebugFlags )
    {
      v10 = 4334831;
LABEL_43:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
      goto LABEL_44;
    }
    goto LABEL_44;
  }
  if ( !a4 && (v32 & 0xFFFFFFFFFFF0LL) == 0 && (v32 & 0xFFFFFFFFFFFFLL) != 5 )
  {
    v9 = -1073741275;
    if ( NtfsStatusDebugFlags )
    {
      v10 = 4334839;
      goto LABEL_43;
    }
LABEL_44:
    v23 = v9;
    v14 = v26;
    goto LABEL_45;
  }
  v31 = (unsigned __int64)(unsigned int)v32 << *(_BYTE *)(v8 + 492);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 176LL), 0LL, 0);
  v20 = 1;
  if ( v31 >= *(_QWORD *)(*(_QWORD *)(v8 + 48) + 32LL) || WORD2(v32) )
  {
    v9 = -1073741809;
    if ( NtfsStatusDebugFlags )
    {
      v10 = 4334859;
      goto LABEL_43;
    }
    goto LABEL_44;
  }
  NtfsQueryMftRecord(a1, v8, (int)&v32, v11, &v24, 0LL, &v27);
  if ( (v27 & 3) != 3 || HIWORD(v32) && v24 != HIWORD(v32) )
  {
    v9 = -1073741533;
    if ( NtfsStatusDebugFlags )
    {
      v12 = 4334878;
      goto LABEL_39;
    }
    goto LABEL_40;
  }
  if ( !a4 && (v27 & 4) != 0 )
  {
    v9 = -1073741275;
    if ( NtfsStatusDebugFlags )
    {
      v12 = 4334884;
LABEL_39:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v12);
      goto LABEL_40;
    }
    goto LABEL_40;
  }
  HIWORD(v32) = v24;
  v13 = NtfsCreateFcb(a1, v8, 0LL, v32, 38, &v25);
  v26 = v13;
  if ( (v25 & 2) != 0 )
  {
    *(_DWORD *)(a1 + 16) |= 0x8000000u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 4334920LL);
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 176LL), 0);
  v20 = 0;
  NtfsAcquireExclusiveFcb(a1, v13, 0LL, 4);
  v19 = 1;
  ExAcquirePushLockSharedEx(v8 + 656, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(v13 + 28));
  ExReleasePushLockEx(v8 + 656, 0LL);
  NtfsPinMftRecord(a1, v8, &v32, 1, &Bcb, &v30, 0LL);
  if ( (v25 & 2) != 0
    || (v14 = v26, (*(_DWORD *)(v26 + 4) & 1) != 0)
    || (v15 = *((_WORD *)v30 + 11), (v15 & 1) == 0)
    || *((_QWORD *)v30 + 4)
    || HIWORD(v32) && *((_WORD *)v30 + 8) != HIWORD(v32) )
  {
    v9 = -1073741533;
    if ( NtfsStatusDebugFlags )
    {
      v12 = 4334961;
      goto LABEL_39;
    }
    goto LABEL_40;
  }
  if ( !a4 && (v15 & 4) != 0 )
  {
    v9 = -1073741275;
    if ( NtfsStatusDebugFlags )
    {
      v12 = 4334967;
      goto LABEL_39;
    }
LABEL_40:
    v23 = v9;
    v14 = v26;
    goto LABEL_45;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  v9 = NtfsBuildNormalizedNameWithSystemSpecialCases(a1, v14, a5, a6, 1, v33);
  v23 = v9;
LABEL_45:
  if ( v14 )
  {
    v16 = v19;
    if ( v19 )
    {
      v17 = *(_DWORD *)(v14 + 8);
      if ( (!v17 || v17 == 6) && !*(_WORD *)(v14 + 12) )
      {
        NtfsReleaseFcbEx(a1, v14, 0);
        v16 = 0;
      }
      if ( v16 && ((*(_BYTE *)(v14 + 4) & 1) != 0 || (v25 & 1) == 0) && !*(_DWORD *)(v14 + 24) )
      {
        v21 = 0;
        NtfsTeardownStructures(a1, v14, 0LL, 1, &v21);
      }
    }
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v20 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 176LL), 0);
  if ( v22 )
    NtfsReleaseVcb(a1, v8);
  return v9;
}
