/*
 * XREFs of NtfsUsnTrackRanges @ 0x1C0161710
 * Callers:
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 * Callees:
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsUsnDeleteRangeTrack @ 0x1C006A878 (NtfsUsnDeleteRangeTrack.c)
 *     FsLibRangeTrackAddEntry @ 0x1C02AEFA4 (FsLibRangeTrackAddEntry.c)
 *     FsLibRangeTrackInitialize @ 0x1C02AFBD4 (FsLibRangeTrackInitialize.c)
 *     FsLibRangeTrackRemoveEntry @ 0x1C02B0578 (FsLibRangeTrackRemoveEntry.c)
 *     FsLibRangeTrackUninitialize @ 0x1C02B067C (FsLibRangeTrackUninitialize.c)
 */

void __fastcall NtfsUsnTrackRanges(__int64 a1, __int64 a2, char a3, signed __int64 a4, __int64 a5)
{
  __int64 v6; // rdx
  signed __int64 *PoolWithTag; // rdi
  int v11; // ecx
  __int64 v12; // r9
  signed __int64 v13; // rbp
  signed __int64 v14; // r14
  char v15; // r8
  signed __int64 v16; // rdx
  unsigned __int64 v17; // rbp
  __int64 v18; // rbp
  __int64 v19; // rax
  __int64 Address; // rbx
  struct _ERESOURCE *v21; // rcx
  struct _ERESOURCE *v22; // rcx
  struct _ERESOURCE *v23; // rcx
  signed __int64 SpinLock; // rbx

  v6 = *(_QWORD *)(a1 + 288);
  PoolWithTag = *(signed __int64 **)(v6 + 48);
  if ( !a5 || !a2 || *(_DWORD *)(a2 + 248) != 128 || *(_WORD *)(a2 + 256) )
    return;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 24LL) & 0x40000) != 0
    && (*(_BYTE *)(a2 + 4) & 0x20) != 0
    && (*(_BYTE *)(a2 + 6) & 0x10) != 0 )
  {
    if ( PoolWithTag )
    {
      NtfsUsnDeleteRangeTrack(PoolWithTag);
      *(_QWORD *)(*(_QWORD *)(a1 + 288) + 48LL) = 0LL;
    }
    return;
  }
  if ( !PoolWithTag )
  {
    if ( (*(_DWORD *)(v6 + 200) & 0x10) != 0 )
    {
      PoolWithTag = (signed __int64 *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x98uLL, 0x5546744Eu);
      *(_QWORD *)(*(_QWORD *)(a1 + 288) + 48LL) = PoolWithTag;
      memset(PoolWithTag, 0, 0x98uLL);
    }
    else
    {
      PoolWithTag = (signed __int64 *)(v6 + 56);
      *(_QWORD *)(v6 + 48) = v6 + 56;
    }
  }
  v11 = *((_DWORD *)PoolWithTag + 36);
  if ( (v11 & 1) == 0 && (v11 & 2) == 0 )
  {
    if ( (a3 & 3) != 0 )
    {
      v12 = *(_QWORD *)(a1 + 96);
      v13 = 0LL;
      v14 = *(_QWORD *)(a2 + 32);
      if ( v14 <= a4 + a5 )
        v14 = a4 + a5;
      v15 = *(_BYTE *)(v12 + 8088) & 1;
      if ( !v15 || a4 <= PoolWithTag[17] )
      {
        v16 = PoolWithTag[17];
        v17 = v16;
        if ( v16 <= (__int64)((a4 + a5 + 0x3FFF) & 0xFFFFFFFFFFFFC000uLL) )
          v17 = (a4 + a5 + 0x3FFF) & 0xFFFFFFFFFFFFC000uLL;
        if ( v15 )
        {
          if ( (v11 & 4) == 0 && v17 != v16 )
          {
            ExAcquireResourceSharedLite((PERESOURCE)(v12 + 8112), 1u);
            v23 = *(struct _ERESOURCE **)(a1 + 96);
            SpinLock = v23[77].SpinLock;
            ExReleaseResourceLite(v23 + 78);
            if ( v14 >= SpinLock )
              *((_DWORD *)PoolWithTag + 36) |= 4u;
          }
        }
        PoolWithTag[17] = v17;
        goto LABEL_17;
      }
      Address = 0LL;
      if ( (v11 & 4) == 0 )
      {
        ExAcquireResourceSharedLite((PERESOURCE)(v12 + 8112), 1u);
        v21 = *(struct _ERESOURCE **)(a1 + 96);
        v13 = v21[77].SpinLock;
        Address = (__int64)v21[77].Address;
        ExReleaseResourceLite(v21 + 78);
      }
      if ( (PoolWithTag[18] & 4) != 0 || v14 >= v13 )
      {
        if ( !Address )
        {
          ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 96) + 8112LL), 1u);
          v22 = *(struct _ERESOURCE **)(a1 + 96);
          Address = (__int64)v22[77].Address;
          ExReleaseResourceLite(v22 + 78);
        }
        FsLibRangeTrackInitialize(PoolWithTag, PoolWithTag + 8, Address);
        *((_DWORD *)PoolWithTag + 36) |= 1u;
        goto LABEL_17;
      }
      v19 = PoolWithTag[17];
      if ( v19 <= (-Address & (Address + a4 + a5 - 1)) )
        v19 = -Address & (Address + a4 + a5 - 1);
      goto LABEL_27;
    }
    if ( (a3 & 4) != 0 && PoolWithTag[17] )
    {
      v18 = *(_QWORD *)(a2 + 32);
      if ( v18 >= a4 + a5 )
        v18 = a4 + a5;
      if ( v18 )
      {
        if ( (v11 & 4) != 0 )
        {
          ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 96) + 8112LL), 1u);
          if ( *(_QWORD *)(*(_QWORD *)(a1 + 96) + 8104LL) > v18 )
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 288) + 48LL) + 144LL) &= ~4u;
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 96) + 8112LL));
        }
        v19 = PoolWithTag[17];
        if ( v19 >= a4 + a5 )
          v19 = a4 + a5;
LABEL_27:
        PoolWithTag[17] = v19;
        goto LABEL_17;
      }
      PoolWithTag[17] = 0LL;
      *((_DWORD *)PoolWithTag + 36) = v11 & 0xFFFFFFFB;
    }
  }
LABEL_17:
  if ( (PoolWithTag[18] & 1) != 0 )
  {
    if ( (a3 & 3) != 0 )
    {
      if ( PoolWithTag[17] )
      {
        if ( !(unsigned __int8)FsLibRangeTrackAddEntry(PoolWithTag, 0LL) )
        {
          FsLibRangeTrackUninitialize(PoolWithTag);
          *((_DWORD *)PoolWithTag + 36) = PoolWithTag[18] & 0xFFFFFFFC | 2;
        }
        *((_DWORD *)PoolWithTag + 36) &= ~4u;
        PoolWithTag[17] = 0LL;
      }
      if ( !(unsigned __int8)FsLibRangeTrackAddEntry(PoolWithTag, a4) )
      {
        FsLibRangeTrackUninitialize(PoolWithTag);
        *((_DWORD *)PoolWithTag + 36) = PoolWithTag[18] & 0xFFFFFFFC | 2;
      }
    }
    else if ( (a3 & 4) != 0 )
    {
      if ( a4 + a5 )
      {
        FsLibRangeTrackRemoveEntry(PoolWithTag, a4, a5);
      }
      else
      {
        FsLibRangeTrackUninitialize(PoolWithTag);
        *((_DWORD *)PoolWithTag + 36) &= ~1u;
      }
    }
  }
}
