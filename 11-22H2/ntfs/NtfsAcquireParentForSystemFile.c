/*
 * XREFs of NtfsAcquireParentForSystemFile @ 0x1C0160D78
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00DC940 (NtfsFindStartingNode.c)
 *     NtfsOpenFcbById @ 0x1C015FF78 (NtfsOpenFcbById.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000ACE0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001B590 (NtfsReleaseFcbWithPaging.c)
 *     NtfsGetNextParentLcb @ 0x1C0026954 (NtfsGetNextParentLcb.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsLookupPrimaryLink @ 0x1C00CEC10 (NtfsLookupPrimaryLink.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C0102804 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCreateLcb @ 0x1C0103890 (NtfsCreateLcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsTeardownStructures @ 0x1C0132FC0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C01346B0 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C01357A0 (NtfsCreateScb.c)
 */

__int16 *__fastcall NtfsAcquireParentForSystemFile(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 NextParentLcb; // rax
  int v6; // r8d
  int v7; // eax
  __int64 v9; // rax
  __int64 v10; // rsi
  int v11; // ecx
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  char v15; // r14
  char v16; // r15
  __int16 *Scb; // rsi
  __int64 v18; // rcx
  char v19; // [rsp+79h] [rbp-D7h]
  char v20; // [rsp+7Ah] [rbp-D6h]
  __int64 v21; // [rsp+80h] [rbp-D0h]
  __int64 v22; // [rsp+88h] [rbp-C8h]
  __int64 v23; // [rsp+90h] [rbp-C0h] BYREF
  __int128 v24; // [rsp+98h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+A8h] [rbp-A8h]
  __int64 v26; // [rsp+B0h] [rbp-A0h]
  _QWORD v27[12]; // [rsp+B8h] [rbp-98h] BYREF
  char v28; // [rsp+168h] [rbp+18h]
  int v29; // [rsp+170h] [rbp+20h] BYREF

  v4 = 0LL;
  v21 = 0LL;
  NextParentLcb = NtfsGetNextParentLcb(a1, a2, 0LL);
  v25 = NextParentLcb;
  if ( NextParentLcb )
  {
    v4 = *(_QWORD *)(NextParentLcb + 24);
  }
  else if ( *(_DWORD *)(a2 + 8) > 0xBu )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x8000) == 0 )
      goto LABEL_4;
    v4 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 96LL);
  }
  else
  {
    v4 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL);
  }
  v21 = v4;
LABEL_4:
  if ( !v4 || NtfsDebugDisableInMemorySystemFileParentLookup )
  {
    v23 = 0LL;
    v24 = 0LL;
    v20 = 0;
    v28 = 0;
    v29 = 0;
    memset(v27, 0, 0x58uLL);
    v19 = 1;
    NtfsLookupPrimaryLink(a1, a2, v27, &v23);
    v26 = *(_QWORD *)v23;
    v9 = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 96), 0LL, v26, 34, &v29);
    v10 = v9;
    v22 = v9;
    v11 = *(_DWORD *)(a2 + 4);
    if ( (v11 & 0x100) != 0 )
    {
      if ( !_bittest((const signed __int32 *)(v9 + 4), 8u) || (v12 = 0, (v11 & 0x8000) != 0) )
        v12 = 1;
    }
    else
    {
      v12 = 0;
    }
    if ( v12 )
    {
      if ( !NtfsAcquireExclusiveFcb(a1, v10, 0LL, 3) )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 28));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        v20 = 1;
        NtfsCleanupAttributeContext(v13, v27);
        v19 = 0;
        NtfsReleaseFcbWithPaging(a1, a2);
        v10 = v22;
        NtfsAcquireExclusiveFcb(a1, v22, 0LL, 5);
        NtfsAcquireFcbWithPaging(a1, a2, 0LL, 8);
      }
      v28 = 1;
    }
    else if ( !NtfsAcquireExclusiveFcb(a1, v10, 0LL, 3) )
    {
      NtfsCleanupAttributeContext(v14, v27);
      v19 = 0;
      NtfsAcquireExclusiveFcb(a1, v10, 0LL, 5);
    }
    ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 28));
    v15 = v20;
    if ( v20 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 28));
      v15 = 0;
    }
    ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
    v16 = 0;
    Scb = NtfsCreateScb(a1, v22, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
    if ( !Scb[320] )
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *((_QWORD *)Scb + 22), (__int64)Scb, 0, 0LL, 0LL, (_OWORD *)Scb + 40);
    if ( !v19 )
    {
      memset(v27, 0, 0x58uLL);
      NtfsLookupPrimaryLink(a1, a2, v27, &v23);
    }
    *((_QWORD *)&v24 + 1) = v23 + 66;
    LOWORD(v24) = 2 * *(unsigned __int8 *)(v23 + 64);
    WORD1(v24) = v24;
    NtfsCreateLcb(a1, (__int64)Scb, a2, (const void **)&v24, *(_BYTE *)(v23 + 65), 0LL);
    NtfsCleanupAttributeContext(v18, v27);
    if ( !v28 )
      NtfsReleaseFcbEx(a1, v22, 0);
    if ( v15 )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 28));
      v16 = 1;
    }
    if ( v16 )
      ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
    return Scb;
  }
  else
  {
    v6 = *(_DWORD *)(a2 + 4);
    if ( (v6 & 0x100) != 0 )
    {
      if ( !_bittest((const signed __int32 *)(*(_QWORD *)(v21 + 176) + 4LL), 8u) || (v7 = 0, (v6 & 0x8000) != 0) )
        v7 = 1;
    }
    else
    {
      v7 = 0;
    }
    if ( v7 )
    {
      if ( !NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v4 + 176), 0LL, 3) )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 28));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        NtfsReleaseFcbWithPaging(a1, a2);
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v4 + 176), 0LL, 1);
        NtfsAcquireFcbWithPaging(a1, a2, 0LL, 8);
        ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(a2 + 28));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      }
    }
    return (__int16 *)v21;
  }
}
