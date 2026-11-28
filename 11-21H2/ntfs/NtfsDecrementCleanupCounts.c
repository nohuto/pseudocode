/*
 * XREFs of NtfsDecrementCleanupCounts @ 0x1C001BA70
 * Callers:
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0158264 (NtfsPerformDismountOnVcb.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C018662C (NtfsBackoutFailedOpensPriv.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C015A008 (NtfsDeleteInternalAttributeStream.c)
 */

void __fastcall NtfsDecrementCleanupCounts(__int64 a1, __int64 a2, _DWORD *a3, int a4, int a5)
{
  __int64 v6; // rdx
  int v8; // ecx
  unsigned int v9; // eax
  __int64 v10; // rdx
  bool v11; // zf
  _QWORD *v12; // rdx
  __int64 v13; // rax
  KSPIN_LOCK *v14; // rbp
  _QWORD **v15; // rsi
  _QWORD *v16; // rdx
  _QWORD *v17; // rbx
  _QWORD *v18; // rdx
  _QWORD *v19; // rsi
  _QWORD *v20; // rbx
  _QWORD *v21; // rcx
  _QWORD *v22; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v6 = *(_QWORD *)(a2 + 184);
  if ( a3 )
    --a3[47];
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
        v11 = *(_WORD *)(v10 + 188) == 0;
        v12 = (_QWORD *)a2;
LABEL_52:
        LOBYTE(a3) = v11;
        NtfsDeleteInternalAttributeStream(a1, v12, a3, 0LL);
        return;
      }
    }
    if ( !v8 && (*(_DWORD *)(a2 + 192) & 0x40000) == 0 )
    {
      v13 = *(_QWORD *)(a2 + 280);
      memset(&LockHandle, 0, sizeof(LockHandle));
      v14 = *(KSPIN_LOCK **)(v13 + 48);
      if ( v14 )
      {
        v15 = (_QWORD **)(v14 + 2);
        if ( v14[2] || v14[1] )
        {
          KeAcquireInStackQueuedSpinLock(v14, &LockHandle);
          v16 = *v15;
          if ( *v15 )
          {
            do
            {
              v17 = (_QWORD *)*v16;
              if ( v16[1] )
              {
                v15 = (_QWORD **)v16;
              }
              else
              {
                *v15 = v17;
                ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v16);
              }
              v16 = v17;
            }
            while ( v17 );
          }
          v18 = (_QWORD *)v14[1];
          v19 = v14 + 1;
          if ( v18 )
          {
            do
            {
              v20 = (_QWORD *)*v18;
              if ( v18[1] )
              {
                v19 = v18;
              }
              else
              {
                *v19 = v20;
                ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v18);
              }
              v18 = v20;
            }
            while ( v20 );
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
      }
    }
  }
  a3 = *(_DWORD **)(a2 + 176);
  if ( !a3[5] )
  {
    v12 = 0LL;
    if ( (a3[1] & 0x20100) == 0 || a3[2] == 5 )
    {
      v21 = a3 + 16;
      while ( 1 )
      {
        v22 = (_QWORD *)(v12 ? v12[20] : *v21);
        v12 = v22 - 20;
        if ( v22 == v21 )
          v12 = 0LL;
        if ( !v12 )
          break;
        if ( *(_WORD *)v12 != 1796 && *((_DWORD *)v12 + 62) != 32 )
        {
          if ( *((_DWORD *)v12 + 50) || *(_WORD *)v12 == 1795 && (_QWORD *)v12[78] != v12 + 78 )
            return;
          if ( v12[34] && (v12[24] & 0x400) == 0 )
          {
            v11 = *((_WORD *)a3 + 94) == 0;
            goto LABEL_52;
          }
        }
      }
    }
  }
}
