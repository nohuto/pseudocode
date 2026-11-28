/*
 * XREFs of NtfsMarkUserLimit @ 0x1C024A890
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsLogEvent @ 0x1C0067E28 (NtfsLogEvent.c)
 *     NtOfsFindRecord @ 0x1C00CEE50 (NtOfsFindRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C0249C04 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C024A7E8 (NtfsMarkQuotaCorrupt.c)
 *     NtOfsUpdateRecord @ 0x1C02946CC (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsMarkUserLimit(_QWORD *a1, __int64 a2)
{
  __int64 v4; // r14
  unsigned __int16 *v5; // rcx
  __int64 v6; // rax
  ULONG v7; // eax
  PVOID v8; // rcx
  int v9; // [rsp+20h] [rbp-D8h]
  char v10; // [rsp+40h] [rbp-B8h]
  int Record; // [rsp+44h] [rbp-B4h]
  __int128 v12; // [rsp+48h] [rbp-B0h] BYREF
  __int64 v13; // [rsp+58h] [rbp-A0h]
  unsigned __int16 *v14; // [rsp+60h] [rbp-98h]
  __int64 v15; // [rsp+68h] [rbp-90h]
  PVOID v16; // [rsp+70h] [rbp-88h] BYREF
  __int128 v17; // [rsp+78h] [rbp-80h] BYREF
  __int64 v18; // [rsp+88h] [rbp-70h]
  int v19; // [rsp+90h] [rbp-68h]
  __int64 v20; // [rsp+98h] [rbp-60h] BYREF
  __int128 v21; // [rsp+A0h] [rbp-58h]
  PVOID Bcb; // [rsp+B0h] [rbp-48h]

  v16 = (PVOID)a2;
  v15 = a1[12];
  v4 = v15;
  v12 = 0LL;
  v13 = 0LL;
  LODWORD(v14) = 0;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0;
  v20 = 0LL;
  v21 = 0LL;
  v10 = 0;
  Bcb = 0LL;
  NtfsAcquireSharedVcb((__int64)a1, v15, 1);
  if ( (*(_DWORD *)(v15 + 4) & 0x8000823) == 1 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v15 + 136), 0);
    v10 = 1;
    LODWORD(v17) = 4;
    *((_QWORD *)&v17 + 1) = a2 + 4;
    v18 = 0LL;
    Record = NtOfsFindRecord((__int64)a1, *(_QWORD *)(v15 + 136), (__int64)&v17, (__int64)&v12, (__int64)&v20, a2 + 16);
    if ( Record >= 0 && (unsigned int)v13 >= 0x38 && (v5 = v14, 4 * *((unsigned __int8 *)v14 + 49) + 56 == (_DWORD)v13) )
    {
      *(_OWORD *)(a2 + 56) = *(_OWORD *)v14;
      *(_OWORD *)(a2 + 72) = *((_OWORD *)v5 + 1);
      *(_OWORD *)(a2 + 88) = *((_OWORD *)v5 + 2);
      v6 = MEMORY[0xFFFFF78000000014];
      *(_QWORD *)(a2 + 72) = MEMORY[0xFFFFF78000000014];
      *(_QWORD *)(a2 + 96) = v6;
      *(_DWORD *)(a2 + 60) |= 2u;
      v7 = RtlLengthSid(v14 + 24);
      if ( NtfsLogEvent((__int64)a1, v14, v7 + 48, 1, 1074004005, -1073741697) )
      {
        *((_QWORD *)&v12 + 1) = a2 + 4;
        v14 = (unsigned __int16 *)(a2 + 56);
        LODWORD(v13) = 48;
        NtOfsUpdateRecord((int)a1, *(_QWORD *)(v4 + 136), v9, a2 + 16, (__int64)&v20);
      }
    }
    else
    {
      NtfsMarkQuotaCorrupt((__int64)a1, a1[12]);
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
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v4 + 4608));
    *(_DWORD *)(a2 + 8) &= ~1u;
    NtfsDereferenceQuotaControlBlock(v4, &v16, 1);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v4 + 4608));
  }
  v8 = Bcb;
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v10 )
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v4 + 136) + 176LL), 0);
  NtfsReleaseVcb((__int64)v8, v4);
  if ( Record < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)Record < 0xFFFFFFED
      && Record != -1073741802
      && Record != -1073741807
      && (unsigned int)(Record + 2147483643) > 1
      && Record != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, Record, 0x2A0C74u);
    }
    NtfsRaiseStatusInternal((__int64)a1, Record, 0, 0, 2755700LL);
  }
}
