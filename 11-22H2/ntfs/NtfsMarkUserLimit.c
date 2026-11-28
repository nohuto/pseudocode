/*
 * XREFs of NtfsMarkUserLimit @ 0x1C02538D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsLogEvent @ 0x1C006B070 (NtfsLogEvent.c)
 *     NtfsAcquireSharedVcb @ 0x1C013672C (NtfsAcquireSharedVcb.c)
 *     NtOfsFindRecord @ 0x1C01473FC (NtOfsFindRecord.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01DF300 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C0253824 (NtfsMarkQuotaCorrupt.c)
 *     NtOfsUpdateRecord @ 0x1C02A2194 (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsMarkUserLimit(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  unsigned __int16 *v5; // rcx
  __int64 v6; // rax
  ULONG v7; // eax
  int v8; // [rsp+20h] [rbp-D8h]
  char v9; // [rsp+40h] [rbp-B8h]
  int Record; // [rsp+44h] [rbp-B4h]
  __int128 v11; // [rsp+48h] [rbp-B0h] BYREF
  __int64 v12; // [rsp+58h] [rbp-A0h]
  unsigned __int16 *v13; // [rsp+60h] [rbp-98h]
  __int64 v14; // [rsp+68h] [rbp-90h]
  PVOID v15; // [rsp+70h] [rbp-88h] BYREF
  __int128 v16; // [rsp+78h] [rbp-80h] BYREF
  __int64 v17; // [rsp+88h] [rbp-70h]
  int v18; // [rsp+90h] [rbp-68h]
  __int64 v19; // [rsp+98h] [rbp-60h] BYREF
  __int128 v20; // [rsp+A0h] [rbp-58h]
  PVOID Bcb; // [rsp+B0h] [rbp-48h]

  v15 = (PVOID)a2;
  v14 = *(_QWORD *)(a1 + 96);
  v4 = v14;
  v11 = 0LL;
  v12 = 0LL;
  LODWORD(v13) = 0;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0;
  v19 = 0LL;
  v20 = 0LL;
  v9 = 0;
  Bcb = 0LL;
  NtfsAcquireSharedVcb(a1, v14, 1);
  if ( (*(_DWORD *)(v14 + 4) & 0x8000823) == 1 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v14 + 136), 0);
    v9 = 1;
    LODWORD(v16) = 4;
    *((_QWORD *)&v16 + 1) = a2 + 4;
    v17 = 0LL;
    Record = NtOfsFindRecord((_DWORD *)a1, *(_QWORD *)(v14 + 136), (__int64)&v16, (__int64)&v11, (__int64)&v19, a2 + 16);
    if ( Record >= 0 && (unsigned int)v12 >= 0x38 && (v5 = v13, 4 * *((unsigned __int8 *)v13 + 49) + 56 == (_DWORD)v12) )
    {
      *(_OWORD *)(a2 + 56) = *(_OWORD *)v13;
      *(_OWORD *)(a2 + 72) = *((_OWORD *)v5 + 1);
      *(_OWORD *)(a2 + 88) = *((_OWORD *)v5 + 2);
      v6 = MEMORY[0xFFFFF78000000014];
      *(_QWORD *)(a2 + 72) = MEMORY[0xFFFFF78000000014];
      *(_QWORD *)(a2 + 96) = v6;
      *(_DWORD *)(a2 + 60) |= 2u;
      v7 = RtlLengthSid(v13 + 24);
      if ( NtfsLogEvent(a1, v13, v7 + 48, 1, 1074004005, -1073741697) )
      {
        *((_QWORD *)&v11 + 1) = a2 + 4;
        v13 = (unsigned __int16 *)(a2 + 56);
        LODWORD(v12) = 48;
        NtOfsUpdateRecord(a1, *(_QWORD *)(v4 + 136), v8, a2 + 16, (__int64)&v19);
      }
    }
    else
    {
      NtfsMarkQuotaCorrupt(a1, *(_QWORD *)(a1 + 96));
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2A0BF3u);
    Record = -1073741202;
  }
  if ( Record != -1073741608 && Record != -1073741432 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v4 + 4624));
    *(_DWORD *)(a2 + 8) &= ~1u;
    NtfsDereferenceQuotaControlBlock(v4, &v15, 1);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v4 + 4624));
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v9 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v4 + 136) + 176LL), 0);
  NtfsReleaseVcb(a1, v4);
  if ( Record < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)Record < 0xFFFFFFED
      && Record != -1073741802
      && Record != -1073741807
      && (unsigned int)(Record + 2147483643) > 1
      && Record != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, Record, 0x2A0C74u);
    }
    NtfsRaiseStatusInternal(a1, Record, 0, 0, 2755700LL);
  }
}
