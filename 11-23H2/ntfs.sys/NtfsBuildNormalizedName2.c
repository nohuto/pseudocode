/*
 * XREFs of NtfsBuildNormalizedName2
 * Callers:
 *     NtfsBuildPathNameForEventLog
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireSharedFcb
 *     NtfsAcquireSharedVcb
 *     NtfsBuildNormalizedNameWithSystemSpecialCases
 *     NtfsCreateFcb
 *     NtfsPinMftRecord
 *     NtfsQueryMftRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 */

__int64 __fastcall NtfsBuildNormalizedName2(__int64 a1, __int64 a2, __int64 a3, char a4, UNICODE_STRING *a5, _BYTE *a6)
{
  __int64 v8; // r13
  unsigned int v9; // ebx
  unsigned int v10; // r8d
  __int64 v11; // r9
  unsigned int v12; // r8d
  __int64 v13; // rsi
  __int64 v14; // r9
  __int64 v15; // rsi
  __int16 v16; // dx
  char v17; // al
  int v18; // ecx
  char v20; // [rsp+41h] [rbp-97h]
  char v21; // [rsp+42h] [rbp-96h]
  char v22; // [rsp+43h] [rbp-95h] BYREF
  char v23; // [rsp+44h] [rbp-94h]
  unsigned int v24; // [rsp+48h] [rbp-90h]
  __int16 v25; // [rsp+4Ch] [rbp-8Ch] BYREF
  int v26; // [rsp+50h] [rbp-88h] BYREF
  __int64 v27; // [rsp+58h] [rbp-80h]
  int v28; // [rsp+64h] [rbp-74h] BYREF
  PVOID Bcb; // [rsp+68h] [rbp-70h] BYREF
  __int64 v30; // [rsp+70h] [rbp-68h]
  PVOID v31; // [rsp+80h] [rbp-58h] BYREF
  signed __int64 v32; // [rsp+88h] [rbp-50h]
  __int64 v33; // [rsp+E8h] [rbp+10h] BYREF
  __int64 v34; // [rsp+F0h] [rbp+18h]

  v34 = a3;
  v33 = a2;
  v30 = *(_QWORD *)(a1 + 96);
  v8 = v30;
  v23 = 0;
  v21 = 0;
  v27 = 0LL;
  Bcb = 0LL;
  v20 = 0;
  v26 = 0;
  v31 = 0LL;
  v25 = 0;
  v28 = 0;
  *a6 = 0;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v8 + 2160)) )
  {
    NtfsAcquireSharedVcb(a1, v8, 1);
    v23 = 1;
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
  if ( !a4 && (v33 & 0xFFFFFFFFFFF0LL) == 0 && (v33 & 0xFFFFFFFFFFFFLL) != 5 )
  {
    v9 = -1073741275;
    if ( NtfsStatusDebugFlags )
    {
      v10 = 4334839;
      goto LABEL_43;
    }
LABEL_44:
    v24 = v9;
    v15 = v27;
    goto LABEL_45;
  }
  v32 = (unsigned __int64)(unsigned int)v33 << *(_BYTE *)(v8 + 492);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 176LL), 0LL, 0);
  v21 = 1;
  if ( v32 >= *(_QWORD *)(*(_QWORD *)(v8 + 48) + 32LL) || WORD2(v33) )
  {
    v9 = -1073741809;
    if ( NtfsStatusDebugFlags )
    {
      v10 = 4334859;
      goto LABEL_43;
    }
    goto LABEL_44;
  }
  NtfsQueryMftRecord(a1, v8, &v33, v11, &v25, 0LL, &v28);
  if ( (v28 & 3) != 3 || HIWORD(v33) && v25 != HIWORD(v33) )
  {
    v9 = -1073741533;
    if ( NtfsStatusDebugFlags )
    {
      v12 = 4334878;
      goto LABEL_39;
    }
    goto LABEL_40;
  }
  if ( !a4 && (v28 & 4) != 0 )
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
  HIWORD(v33) = v25;
  v13 = NtfsCreateFcb((_LIST_ENTRY *)a1, v8, 0LL, v33, 38, &v26);
  v27 = v13;
  if ( (v26 & 2) != 0 )
  {
    *(_DWORD *)(a1 + 16) |= 0x8000000u;
    NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 4334920LL);
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 176LL), 0);
  v21 = 0;
  NtfsAcquireExclusiveFcb(a1, v13, 0LL, 4);
  v20 = 1;
  ExAcquirePushLockSharedEx((PULONG_PTR)(v8 + 656), 0);
  _InterlockedDecrement((volatile signed __int32 *)(v13 + 28));
  ExReleasePushLockEx(v8 + 656, 0LL);
  LOBYTE(v14) = 1;
  NtfsPinMftRecord(a1, v8, (unsigned int *)&v33, v14, &Bcb, &v31, 0LL);
  if ( (v26 & 2) != 0
    || (v15 = v27, (*(_DWORD *)(v27 + 4) & 1) != 0)
    || (v16 = *((_WORD *)v31 + 11), (v16 & 1) == 0)
    || *((_QWORD *)v31 + 4)
    || HIWORD(v33) && *((_WORD *)v31 + 8) != HIWORD(v33) )
  {
    v9 = -1073741533;
    if ( NtfsStatusDebugFlags )
    {
      v12 = 4334961;
      goto LABEL_39;
    }
    goto LABEL_40;
  }
  if ( !a4 && (v16 & 4) != 0 )
  {
    v9 = -1073741275;
    if ( NtfsStatusDebugFlags )
    {
      v12 = 4334967;
      goto LABEL_39;
    }
LABEL_40:
    v24 = v9;
    v15 = v27;
    goto LABEL_45;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  v9 = NtfsBuildNormalizedNameWithSystemSpecialCases(a1, v15, a5, a6, 1, v34);
  v24 = v9;
LABEL_45:
  if ( v15 )
  {
    v17 = v20;
    if ( v20 )
    {
      v18 = *(_DWORD *)(v15 + 8);
      if ( (!v18 || v18 == 6) && !*(_WORD *)(v15 + 12) )
      {
        NtfsReleaseFcbEx(a1, v15, 0);
        v17 = 0;
      }
      if ( v17 && ((*(_BYTE *)(v15 + 4) & 1) != 0 || (v26 & 1) == 0) && !*(_DWORD *)(v15 + 24) )
      {
        v22 = 0;
        NtfsTeardownStructures(a1, v15, 0LL, 1, &v22);
      }
    }
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v21 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 176LL), 0);
  }
  if ( v23 )
  {
    NtfsReleaseVcb(a1, v8);
  }
  return v9;
}
