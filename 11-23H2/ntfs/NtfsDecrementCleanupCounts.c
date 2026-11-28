/*
 * XREFs of NtfsDecrementCleanupCounts @ 0x1C001CAB0
 * Callers:
 *     NtfsPerformDismountOnVcb @ 0x1C00E6884 (NtfsPerformDismountOnVcb.c)
 *     NtfsCommonCleanup @ 0x1C0136920 (NtfsCommonCleanup.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C0188DE4 (NtfsBackoutFailedOpensPriv.c)
 * Callees:
 *     NtfsDeleteInternalAttributeStream @ 0x1C016BDB8 (NtfsDeleteInternalAttributeStream.c)
 */

void __fastcall NtfsDecrementCleanupCounts(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v6; // rdx
  int v8; // ecx
  unsigned int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rax
  KSPIN_LOCK *v12; // rcx
  __int64 v13; // rcx
  _QWORD *v14; // rdx
  _QWORD *v15; // r8
  _QWORD *v16; // rax
  _QWORD **v17; // rsi
  _QWORD **v18; // rdi
  _QWORD *v19; // rdx
  _QWORD *v20; // rdx
  _QWORD *v21; // rsi
  _QWORD *v22; // rbp
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v6 = *(_QWORD *)(a2 + 184);
  if ( a3 )
    --*(_DWORD *)(a3 + 188);
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 200));
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 176) + 20LL));
  if ( a4 )
    --*(_DWORD *)(a2 + 196);
  if ( a5 )
    --*(_DWORD *)(*(_QWORD *)(a2 + 176) + 276LL);
  _InterlockedDecrement((volatile signed __int32 *)(v6 + 256));
  v8 = *(_DWORD *)(a2 + 200);
  if ( !v8 || *(_WORD *)a2 == 1797 && *(_QWORD *)(a2 + 624) && v8 == 1 )
  {
    v9 = *(_DWORD *)(a2 + 248);
    if ( v9 == 128 || v9 >= 0x1000 || !v9 )
    {
      v10 = *(_QWORD *)(a2 + 176);
      if ( (*(_DWORD *)(v10 + 4) & 0x20100) == 0 && *(_QWORD *)(a2 + 272) && (*(_DWORD *)(a2 + 192) & 0x400) == 0 )
      {
        LOBYTE(a3) = *(_WORD *)(v10 + 188) == 0;
        NtfsDeleteInternalAttributeStream(a1, a2, a3, 0LL);
        return;
      }
    }
    if ( !v8 && (*(_DWORD *)(a2 + 192) & 0x40000) == 0 )
    {
      v11 = *(_QWORD *)(a2 + 280);
      memset(&LockHandle, 0, sizeof(LockHandle));
      v12 = *(KSPIN_LOCK **)(v11 + 48);
      if ( v12 )
      {
        v17 = (_QWORD **)(v12 + 2);
        v18 = (_QWORD **)(v12 + 1);
        if ( v12[2] || *v18 )
        {
          KeAcquireInStackQueuedSpinLock(v12, &LockHandle);
          v19 = *v17;
          if ( *v17 )
          {
            do
            {
              v22 = (_QWORD *)*v19;
              if ( v19[1] )
              {
                v17 = (_QWORD **)v19;
              }
              else
              {
                *v17 = v22;
                ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v19);
              }
              v19 = v22;
            }
            while ( v22 );
          }
          v20 = *v18;
          if ( *v18 )
          {
            do
            {
              v21 = (_QWORD *)*v20;
              if ( v20[1] )
              {
                v18 = (_QWORD **)v20;
              }
              else
              {
                *v18 = v21;
                ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v20);
              }
              v20 = v21;
            }
            while ( v21 );
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
      }
    }
  }
  v13 = *(_QWORD *)(a2 + 176);
  if ( !*(_DWORD *)(v13 + 20) )
  {
    v14 = 0LL;
    if ( (*(_DWORD *)(v13 + 4) & 0x20100) == 0 || *(_DWORD *)(v13 + 8) == 5 )
    {
      v15 = (_QWORD *)(v13 + 64);
      while ( 1 )
      {
        v16 = (_QWORD *)(v14 ? v14[20] : *v15);
        v14 = v16 - 20;
        if ( v16 == v15 )
          v14 = 0LL;
        if ( !v14 )
          break;
        if ( *(_WORD *)v14 != 1796 && *((_DWORD *)v14 + 62) != 32 )
        {
          if ( *((_DWORD *)v14 + 50) || *(_WORD *)v14 == 1795 && (_QWORD *)v14[78] != v14 + 78 )
            return;
          if ( v14[34] && (v14[24] & 0x400) == 0 )
          {
            LOBYTE(v15) = *(_WORD *)(v13 + 188) == 0;
            NtfsDeleteInternalAttributeStream(a1, v14, v15, 0LL);
            return;
          }
        }
      }
    }
  }
}
