/*
 * XREFs of NtfsSparseOverAllocate @ 0x1C023D604
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     McTemplateU0ppwwiwd_EtwWriteTransfer @ 0x1C0052484 (McTemplateU0ppwwiwd_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsSparseOverAllocate(__int64 a1, _QWORD *a2)
{
  int v4; // edi
  __int64 v5; // r15
  __int64 v6; // r9
  unsigned int v7; // r8d
  int v8; // ebx
  unsigned int v9; // ebx
  unsigned int v10; // r8d
  int v11; // r15d
  unsigned __int16 *v13; // r15
  unsigned __int16 v14; // dx
  int v15; // ecx
  signed int v16; // eax
  _DWORD *v17; // r8
  int v18; // eax
  __int64 v19; // r9
  bool v20; // sf
  int v21; // [rsp+64h] [rbp-44h]
  _QWORD v22[8]; // [rsp+68h] [rbp-40h] BYREF
  __int64 v23; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v24; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v25; // [rsp+C8h] [rbp+20h] BYREF

  v4 = 0;
  v24 = 0LL;
  v22[0] = 0LL;
  v23 = 0LL;
  v25 = 0LL;
  v5 = a2[23];
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v24, v22, (__int64)&v23, (__int64)&v25, 1) == 2 )
  {
    v8 = *(_DWORD *)(v5 + 16);
    if ( (unsigned int)(v8 - 1) <= 2 )
    {
      v9 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12A7D7u);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1222616;
      goto LABEL_16;
    }
    v11 = *(_DWORD *)(v5 + 8);
    if ( (unsigned int)(v11 - 1) <= 2 )
    {
      v9 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12A7E4u);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1222629;
      goto LABEL_16;
    }
    if ( v8 )
    {
      if ( !v25 || (*(_BYTE *)(v25 + 104) & 2) == 0 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
        {
          v13 = (unsigned __int16 *)(v25 + 16);
          if ( !v25 )
            v13 = 0LL;
          v14 = *(_WORD *)(*(_QWORD *)(v24 + 248) + 6LL);
          if ( v14 > 0x40u || (v14 & 1) != 0 )
            v14 = 0;
          McTemplateU0ppwwiwd_EtwWriteTransfer(*v13 >> 1, v14 >> 1, KeGetCurrentThread());
        }
        v9 = -1073741790;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12A807u);
        LOBYTE(v6) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, v6, 0);
        if ( !NtfsStatusDebugFlags )
          return v9;
        v10 = 1222664;
LABEL_16:
        NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
        return v9;
      }
    }
    else if ( !v11 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12A7EFu);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v7 = 1222640;
      goto LABEL_24;
    }
    if ( v8 )
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v23, 0);
    else
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v23 + 176), v23, 0);
    v15 = *(_DWORD *)(v23 + 496);
    if ( (v15 & 0x10000) != 0 )
      v16 = -1073741202;
    else
      v16 = (v15 & 0x1000000) != 0 ? 0xC0000008 : 0;
    v21 = v16;
    if ( v16 >= 0 )
    {
      if ( (v15 & 0x4000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x12A826u);
        v21 = -1073741431;
      }
      else if ( (v15 & 0x40) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x12A82Cu);
        v21 = -1073741533;
      }
      else if ( *(__int16 *)(v23 + 444) < 0 )
      {
        v17 = (_DWORD *)a2[3];
        if ( v8 )
        {
          v18 = 0x400000;
          if ( (-*(_DWORD *)(v23 + 436) & (unsigned int)(*(_DWORD *)(v23 + 436) + *v17 - 1)) < 0x400000 )
            v18 = -*(_DWORD *)(v23 + 436) & (*(_DWORD *)(v23 + 436) + *v17 - 1);
          *(_DWORD *)(v23 + 440) = v18;
        }
        if ( v11 )
        {
          *v17 = *(_DWORD *)(v23 + 440);
          a2[7] = 4LL;
        }
        else
        {
          a2[7] = 0LL;
        }
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x12A836u);
        v21 = -1073741811;
      }
    }
    else if ( NtfsStatusDebugFlags && (unsigned int)(v16 + 2147483643) > 1 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v16, 0x12A820u);
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v23 + 176), 0);
    v9 = v21;
    if ( NtfsStatusDebugFlags )
    {
      v20 = v21 < 0;
      if ( !v21 )
      {
LABEL_79:
        LOBYTE(v4) = !v20;
        LOBYTE(v19) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v21, v19, v4);
        return v9;
      }
      if ( v21 != 294 && (unsigned int)(v21 - 298) > 1 && (unsigned int)(v21 + 2147483643) > 1 && v21 != 259 )
        NtfsStatusTraceAndDebugInternal(a1, v21, 0x12A860u);
    }
    v20 = v21 < 0;
    goto LABEL_79;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12A7CAu);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v6, 0);
  if ( !NtfsStatusDebugFlags )
    return 3221225485LL;
  v7 = 1222603;
LABEL_24:
  NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v7);
  return 3221225485LL;
}
