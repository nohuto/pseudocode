/*
 * XREFs of NtfsSparseOverAllocate @ 0x1C02466AC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     McTemplateU0ppwwiwd_EtwWriteTransfer @ 0x1C0054F34 (McTemplateU0ppwwiwd_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsSparseOverAllocate(__int64 a1, _IRP *a2)
{
  __int64 v4; // r14
  __int64 v5; // r9
  unsigned int v6; // r8d
  int v7; // ebx
  unsigned int v8; // ebx
  unsigned int v9; // r8d
  int v10; // r14d
  unsigned __int16 *v12; // rbx
  __int64 v13; // rax
  unsigned __int16 v14; // dx
  int v15; // ecx
  signed int v16; // eax
  _DWORD *v17; // r8
  int v18; // eax
  __int64 v19; // r9
  signed int v20; // [rsp+64h] [rbp-44h]
  _QWORD v21[8]; // [rsp+68h] [rbp-40h] BYREF
  __int64 v22; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v23; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v24; // [rsp+C8h] [rbp+20h] BYREF

  v23 = 0LL;
  v21[0] = 0LL;
  v22 = 0LL;
  v24 = 0LL;
  v4 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v23, v21, (__int64)&v22, (__int64)&v24, 1) == 2 )
  {
    v7 = *(_DWORD *)(v4 + 16);
    if ( (unsigned int)(v7 - 1) <= 2 )
    {
      v8 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12A78Au);
      LOBYTE(v5) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v5, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 1222539;
LABEL_16:
      NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
      return v8;
    }
    v10 = *(_DWORD *)(v4 + 8);
    if ( (unsigned int)(v10 - 1) <= 2 )
    {
      v8 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12A797u);
      LOBYTE(v5) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v5, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 1222552;
      goto LABEL_16;
    }
    if ( v7 )
    {
      if ( !v24 || (*(_BYTE *)(v24 + 104) & 2) == 0 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
        {
          v12 = (unsigned __int16 *)(v24 + 16);
          if ( !v24 )
            v12 = 0LL;
          v13 = *(_QWORD *)(v23 + 248);
          v14 = *(_WORD *)(v13 + 6);
          if ( v14 > 0x40u || (v14 & 1) != 0 )
            v14 = 0;
          v21[2] = v13 + 32;
          McTemplateU0ppwwiwd_EtwWriteTransfer(*v12 >> 1, v14 >> 1, KeGetCurrentThread());
        }
        v8 = -1073741790;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12A7BAu);
        LOBYTE(v5) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v5, 0);
        if ( !NtfsStatusDebugFlags )
          return v8;
        v9 = 1222587;
        goto LABEL_16;
      }
    }
    else if ( !v10 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12A7A2u);
      LOBYTE(v5) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v6 = 1222563;
      goto LABEL_24;
    }
    if ( v7 )
      NtfsAcquireExclusiveScbEx(a1, v22, 0);
    else
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v22 + 176), v22, 0);
    v15 = *(_DWORD *)(v22 + 496);
    if ( (v15 & 0x10000) != 0 )
      v16 = -1073741202;
    else
      v16 = (v15 & 0x1000000) != 0 ? 0xC0000008 : 0;
    v20 = v16;
    if ( v16 >= 0 )
    {
      if ( (v15 & 0x4000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x12A7D9u);
        v20 = -1073741431;
      }
      else if ( (v15 & 0x40) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x12A7DFu);
        v20 = -1073741533;
      }
      else if ( *(__int16 *)(v22 + 444) < 0 )
      {
        v17 = (_DWORD *)*((_QWORD *)a2 + 3);
        if ( v7 )
        {
          v18 = 0x400000;
          if ( (-*(_DWORD *)(v22 + 436) & (unsigned int)(*(_DWORD *)(v22 + 436) + *v17 - 1)) < 0x400000 )
            v18 = -*(_DWORD *)(v22 + 436) & (*(_DWORD *)(v22 + 436) + *v17 - 1);
          *(_DWORD *)(v22 + 440) = v18;
        }
        if ( v10 )
        {
          *v17 = *(_DWORD *)(v22 + 440);
          *((_QWORD *)a2 + 7) = 4LL;
        }
        else
        {
          *((_QWORD *)a2 + 7) = 0LL;
        }
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x12A7E9u);
        v20 = -1073741811;
      }
    }
    else if ( NtfsStatusDebugFlags && (unsigned int)(v16 + 2147483643) > 1 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v16, 0x12A7D3u);
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v22 + 176), 0);
    v8 = v20;
    if ( NtfsStatusDebugFlags
      && v20
      && v20 != 294
      && (unsigned int)(v20 - 298) > 1
      && (unsigned int)(v20 + 2147483643) > 1
      && v20 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v20, 0x12A813u);
    }
    LOBYTE(v19) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, v20, v19, v20 >= 0);
    return v8;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12A77Du);
  LOBYTE(v5) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
  if ( !NtfsStatusDebugFlags )
    return 3221225485LL;
  v6 = 1222526;
LABEL_24:
  NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v6);
  return 3221225485LL;
}
