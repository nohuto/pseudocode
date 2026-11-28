/*
 * XREFs of NtfsOplockRequest @ 0x1C00E91FC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 */

__int64 __fastcall NtfsOplockRequest(__int64 a1, _IRP *a2)
{
  __int64 v3; // r8
  int v4; // esi
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // r13
  int v8; // ecx
  __int64 v9; // r9
  int v10; // r15d
  unsigned int v11; // ecx
  int v12; // ecx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r15
  __int64 v16; // rax
  ULONG v17; // r13d
  char v18; // al
  __int64 v19; // rax
  __int64 v20; // rcx
  char v21; // r12
  __int64 v22; // r13
  __int64 v23; // rsi
  __int64 v24; // rsi
  __int64 v25; // rcx
  __int64 v26; // r15
  __int64 v27; // rcx
  __int64 v28; // rcx
  unsigned int v29; // ebx
  unsigned int v31; // r8d
  char v32; // [rsp+30h] [rbp-68h]
  int v33; // [rsp+34h] [rbp-64h]
  __int64 v34; // [rsp+38h] [rbp-60h]
  __int64 v35; // [rsp+40h] [rbp-58h]
  _IRP *Irp; // [rsp+A8h] [rbp+10h]
  unsigned __int32 Flags; // [rsp+B0h] [rbp+18h]
  ULONG OpenCount; // [rsp+B8h] [rbp+20h]

  Irp = a2;
  OpenCount = 0;
  v33 = 0;
  v34 = 0LL;
  v35 = 0LL;
  v32 = 0;
  v3 = *((_QWORD *)a2 + 23);
  v4 = *(_DWORD *)(v3 + 24);
  v5 = *(_QWORD *)(v3 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v5 + 32);
    v34 = *(_QWORD *)(v6 + 176);
    v8 = *(_DWORD *)(*(_QWORD *)(v6 + 184) + 4LL);
    if ( (v8 & 1) != 0 )
    {
      v9 = 2LL;
    }
    else if ( !v7 || *(_BYTE *)(v7 + 88) != 4 || (v9 = 2LL, (v8 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    }
    if ( !v7 )
      goto LABEL_126;
    v10 = *(unsigned __int8 *)(v7 + 88);
  }
  else
  {
    v7 = 0LL;
    v10 = 1;
    v9 = 2LL;
  }
  if ( v10 != 3 && (v10 != 2 || *(_WORD *)v6 == 1798) )
  {
LABEL_126:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x120988u);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741811, v9, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v31 = 1182089;
    goto LABEL_146;
  }
  v11 = *(_DWORD *)(v3 + 8);
  if ( v11 && v4 != 590400 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x120993u);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741811, v9, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v31 = 1182100;
    goto LABEL_146;
  }
  if ( v7 && (*(_DWORD *)(v7 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1209A0u);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741811, v9, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v31 = 1182113;
    goto LABEL_146;
  }
  if ( v4 == 590400 )
  {
    v35 = *((_QWORD *)a2 + 3);
    if ( *(_DWORD *)(v3 + 16) < 0xCu || v11 < 0x18 )
    {
      v29 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x1209B6u);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741789, v9, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x1209B7u);
      return v29;
    }
  }
  if ( v10 != 3 )
    goto LABEL_17;
  if ( v4 == 590400 && FsRtlOplockIsSharedRequest(a2) )
  {
    v9 = 2LL;
LABEL_17:
    *(_DWORD *)(a1 + 12) |= 1u;
    v12 = 273;
    if ( (unsigned int)(v4 - 589824) <= 8 && _bittest(&v12, v4 - 589824)
      || v4 == 589916
      || v4 == 590400 && (*(_DWORD *)(v35 + 8) & 1) != 0 )
    {
      NtfsAcquireExclusiveFcb(a1, v34, v6, 0);
      v33 = 1;
      v13 = *(_QWORD *)(v34 + 320);
      if ( v13 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v13 + 136), 1u);
        v32 = 1;
        if ( *(_QWORD *)(*(_QWORD *)(v34 + 320) + 24LL)
          || v10 == 3 && (v28 = *(_QWORD *)(v6 + 512)) != 0 && !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v28 + 120)) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E2, 0x1209F4u);
          Flags = -1073741598;
LABEL_49:
          v15 = v34;
LABEL_108:
          if ( v32 )
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v15 + 320) + 136LL));
          if ( v33 )
            NtfsReleaseFcbEx(a1, v15, 0);
          v29 = Flags;
          if ( NtfsStatusDebugFlags
            && Flags
            && Flags != 294
            && Flags != 259
            && Flags - 298 > 1
            && Flags < 0xFFFFFFED
            && Flags != -1073741802
            && Flags != -1073741807
            && Flags + 2147483643 > 1
            && Flags != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, Flags, 0x120AB6u);
          }
          LOBYTE(v9) = Irp != 0LL;
          NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, Flags, v9, (Flags & 0x80000000) == 0);
          return v29;
        }
      }
      if ( FsRtlOplockIsSharedRequest(Irp) )
      {
        if ( v10 == 2 )
        {
          v14 = *(_QWORD *)(v6 + 568);
          if ( v14 )
            OpenCount = (unsigned __int8)FsRtlCheckLockForOplockRequest(v14, v6 + 24) == 0;
        }
      }
      else
      {
        OpenCount = *(_DWORD *)(v6 + 200);
      }
      v15 = v34;
    }
    else
    {
      if ( ((unsigned int)(v4 - 589836) > 8 || !_bittest(&v12, v4 - 589836))
        && v4 != 589904
        && (v4 != 590400 || (*(_DWORD *)(v35 + 8) & 2) == 0) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x120A2Au);
        Flags = -1073741811;
        goto LABEL_49;
      }
      v15 = v34;
      NtfsAcquireSharedFcb(a1, v34, v6, 0);
      v33 = 1;
    }
    if ( v4 == 589832 || v4 == 589916 )
      goto LABEL_34;
    if ( v4 != 590400 )
      goto LABEL_37;
    if ( (*(_DWORD *)(v35 + 4) & 2) != 0 )
    {
LABEL_34:
      if ( !*(_WORD *)(v15 + 188) || (v16 = *(_QWORD *)(v7 + 72)) != 0 && (*(_DWORD *)(v16 + 4) & 1) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0x120A3Cu);
        Flags = -1073741738;
        goto LABEL_108;
      }
    }
    if ( v4 == 590400 && !FsRtlOplockIsSharedRequest(Irp) && *(_DWORD *)(v6 + 200) > 1u )
    {
      v21 = 1;
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 104LL) + 8LL));
      v22 = v6 + 464;
      v23 = *(_QWORD *)(v6 + 464);
      if ( v23 == v6 + 464 )
        v24 = 0LL;
      else
        v24 = v23 - 40;
      while ( v24 )
      {
        if ( (*(_DWORD *)(v24 + 4) & 0x88000) == 0 && (*(_DWORD *)(v24 + 8) & 0x40) != 0 )
        {
          v26 = v24;
          while ( 1 )
          {
            v27 = *(_QWORD *)(v26 + 40);
            v26 = 0LL;
            if ( v22 != v27 )
              v26 = v27 - 40;
            if ( !v26 )
              goto LABEL_74;
            if ( (*(_DWORD *)(v26 + 4) & 0x88000) == 0
              && (*(_DWORD *)(v26 + 8) & 0x40) != 0
              && !FsRtlOplockKeysEqual(*(PFILE_OBJECT *)(v24 + 112), *(PFILE_OBJECT *)(v26 + 112)) )
            {
              v21 = 0;
              goto LABEL_74;
            }
          }
        }
        v25 = *(_QWORD *)(v24 + 40);
        v24 = 0LL;
        if ( v22 != v25 )
          v24 = v25 - 40;
      }
LABEL_74:
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 104LL) + 8LL));
      v17 = v21 != 0;
      goto LABEL_38;
    }
LABEL_37:
    v17 = 0;
LABEL_38:
    if ( IoGetRequestorProcess(Irp) )
      IoIs32bitProcess(Irp);
    Flags = FsRtlOplockFsctrlEx((POPLOCK)(v6 + 88), Irp, OpenCount, v17);
    if ( NtfsStatusDebugFlags
      && Flags
      && Flags != 294
      && Flags != 259
      && Flags - 298 > 1
      && Flags < 0xFFFFFFED
      && Flags != -1073741802
      && Flags != -1073741807
      && Flags + 2147483643 > 1
      && Flags != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, Flags, 0x120A96u);
    }
    Irp = 0LL;
    if ( (*(_DWORD *)(*(_QWORD *)(v6 + 184) + 4LL) & 0x4000005) == 1
      && *(_WORD *)v6 == 1797
      && FsRtlOplockIsFastIoPossible((POPLOCK)(v6 + 88)) )
    {
      if ( *(_DWORD *)(v6 + 436)
        || (v19 = *(_QWORD *)(v6 + 568)) != 0 && *(_BYTE *)(v19 + 16)
        || (v20 = *(_QWORD *)(v6 + 184), (*(_DWORD *)(v20 + 4) & 0x2000000) != 0)
        || (*(_DWORD *)(v6 + 496) & 0x4000000) != 0
        || *(_QWORD *)(v6 + 512)
        || *(_QWORD *)(v20 + 40) )
      {
        v18 = 2;
      }
      else
      {
        v18 = 1;
      }
    }
    else
    {
      v18 = 0;
    }
    *(_BYTE *)(v6 + 5) = v18;
    goto LABEL_49;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1209C3u);
  LOBYTE(v9) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741811, v9, 0);
  if ( NtfsStatusDebugFlags )
  {
    v31 = 1182148;
LABEL_146:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v31);
  }
  return 3221225485LL;
}
