/*
 * XREFs of NtfsQueryPersistentVolumeState @ 0x1C01B7C98
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsGetVolumeInformation @ 0x1C01AA0EC (NtfsGetVolumeInformation.c)
 */

__int64 __fastcall NtfsQueryPersistentVolumeState(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rbx
  __int64 v5; // r9
  unsigned int v6; // ecx
  unsigned int v7; // eax
  unsigned int *v8; // rbx
  __int64 v9; // r14
  __int64 v10; // rcx
  __int16 v11; // di
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  __int64 v26; // r9
  unsigned int v28; // ebx
  unsigned int v29; // r8d
  __int64 v30; // [rsp+48h] [rbp-40h] BYREF
  _QWORD v31[7]; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v32; // [rsp+98h] [rbp+10h] BYREF
  __int64 v33; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v34; // [rsp+A8h] [rbp+20h] BYREF

  v33 = 0LL;
  v30 = 0LL;
  v34 = 0LL;
  LOWORD(v32) = 0;
  v4 = a2[23];
  NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v33, v31, (__int64)&v30, (__int64)&v34, 0);
  v6 = *(_DWORD *)(v4 + 8);
  v7 = *(_DWORD *)(v4 + 16);
  v8 = (unsigned int *)a2[3];
  if ( v7 < 0x10 || v6 < 0x10 )
  {
    v28 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x126CDCu);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v28;
    v29 = 1207517;
    goto LABEL_63;
  }
  if ( v8[2] != 1 )
  {
    v28 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x126CE2u);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741637, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v28;
    v29 = 1207523;
LABEL_63:
    NtfsStatusTraceAndDebugInternal(0LL, v28, v29);
    return v28;
  }
  v9 = v33;
  NtfsAcquireSharedVcb(a1, v33, 1);
  if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
  {
    if ( (v8[1] & 0x1D7F) != 0 )
    {
      v11 = v8[1];
      *(_OWORD *)v8 = 0LL;
      NtfsGetVolumeInformation(a1, (struct _ERESOURCE *)v9, 0LL, &v32);
      v10 = (unsigned __int16)v32;
      if ( (v11 & 1) != 0 )
      {
        v14 = *v8;
        if ( (v32 & 0x80u) == 0 )
          v15 = v14 & 0xFFFFFFFE;
        else
          v15 = v14 | 1;
        *v8 = v15;
      }
      if ( (v11 & 2) != 0 )
      {
        v16 = *v8;
        if ( (v10 & 0x800) != 0 )
          v17 = v16 | 2;
        else
          v17 = v16 & 0xFFFFFFFD;
        *v8 = v17;
      }
      if ( (v11 & 0x10) != 0 )
      {
        v18 = *v8;
        if ( (v10 & 0x2000) != 0 )
          v19 = v18 | 0x10;
        else
          v19 = v18 & 0xFFFFFFEF;
        *v8 = v19;
      }
      if ( (v11 & 0x100) != 0 )
      {
        v20 = *v8;
        if ( (v10 & 0x400) != 0 )
          v21 = v20 | 0x100;
        else
          v21 = v20 & 0xFFFFFEFF;
        *v8 = v21;
      }
      if ( (v11 & 0x400) != 0 )
      {
        v12 = *v8;
        if ( (v10 & 0x4000) != 0 )
          v13 = v12 | 0x400;
        else
          v13 = v12 & 0xFFFFFBFF;
        *v8 = v13;
      }
      if ( (v11 & 0x800) != 0 )
      {
        v22 = *v8;
        if ( (v10 & 0x8000u) == 0LL )
          v23 = v22 & 0xFFFFF7FF;
        else
          v23 = v22 | 0x800;
        *v8 = v23;
      }
      if ( (v11 & 0x1000) != 0 )
      {
        v24 = *v8;
        if ( (v10 & 1) != 0 )
          v25 = v24 | 0x1000;
        else
          v25 = v24 & 0xFFFFEFFF;
        *v8 = v25;
      }
      a2[7] = 16LL;
      v32 = 0;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x126CFEu);
      v32 = -1073741811;
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x126CF1u);
    v32 = -1073741202;
  }
  NtfsReleaseVcb(v10, v33);
  if ( NtfsStatusDebugFlags && v32 )
    NtfsStatusTraceAndDebugInternal(a1, v32, 0x126D71u);
  LOBYTE(v26) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v32, v26, (v32 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags )
  {
    if ( v32 )
      NtfsStatusTraceAndDebugInternal(0LL, v32, 0x126D73u);
  }
  return v32;
}
