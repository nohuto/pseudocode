/*
 * XREFs of PfFileInfoNotify
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     _wcsupr
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExRundownCompleted
 *     ExWaitForRundownProtectionRelease
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 *     KeSetEvent
 *     memmove
 *     PfFbLogEntryComplete
 *     PfFbLogEntryReserve
 *     PfLogDeleteHelper
 *     PfLogEvent
 *     PfLogFileDataAccess
 *     PfpRpFileKeyUpdate
 *     PfSnLogFileDataAccess
 *     PfSnLogStreamCreate
 *     PfSnLogVolumeCreate
 *     PfSnNameRemoveAll
 */

__int64 __fastcall PfFileInfoNotify(__int64 a1)
{
  bool v2; // zf
  int v3; // eax
  int *v4; // rax
  int *v5; // rsi
  int v6; // eax
  __int64 v7; // rcx
  unsigned __int64 v8; // rbx
  int v9; // ebp
  int v11; // ecx
  int v12; // ecx
  __int64 v13; // rdx
  __int64 v14; // rax
  unsigned int v15; // edx
  const void *v16; // r12
  int v17; // ebx
  unsigned int v18; // r15d
  unsigned int v19; // r14d
  __int64 v20; // rdx
  unsigned int *v21; // rsi
  int v22; // edx
  int v23; // r9d
  wchar_t *v24; // rcx
  __int64 v25; // rdx
  int v26; // eax
  int *v27; // rcx
  int v28; // edx
  unsigned __int64 v29; // rdx
  int v30; // ecx
  __int64 v31; // rdx
  unsigned int v32; // r15d
  unsigned int *v33; // rsi
  int v34; // edx
  __int16 v35; // cx
  int v36; // ecx
  struct _KTHREAD *v37; // rax
  struct _KTHREAD *v38; // rax
  int v39; // ecx
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v41; // rax
  __int64 i; // rdi
  __int64 *v43; // rcx
  __int64 v44; // [rsp+20h] [rbp-68h]
  __int64 v45; // [rsp+28h] [rbp-60h]
  __int64 v46; // [rsp+30h] [rbp-58h] BYREF
  __int64 v47; // [rsp+38h] [rbp-50h]
  unsigned __int64 v48; // [rsp+40h] [rbp-48h]
  PSLIST_ENTRY ListEntry; // [rsp+90h] [rbp+8h] BYREF
  unsigned int *v50; // [rsp+98h] [rbp+10h] BYREF

  v2 = *(_DWORD *)a1 == 15;
  ListEntry = 0LL;
  v50 = 0LL;
  if ( !v2 )
  {
    v9 = -1073741811;
    v5 = (int *)(a1 + 4);
    goto LABEL_28;
  }
  v3 = *(_DWORD *)(a1 + 8);
  if ( (v3 & 8) != 0 )
  {
    v5 = (int *)(a1 + 4);
    v11 = *(_DWORD *)(a1 + 4);
    if ( v11 == 7 )
    {
      *(_DWORD *)(a1 + 16) = _InterlockedIncrement(&dword_140D0C390);
      return 0;
    }
    v36 = v11 - 10;
    if ( v36 )
    {
      v39 = v36 - 1;
      if ( v39 )
      {
        if ( v39 != 1 )
        {
LABEL_59:
          v9 = -1073741637;
          goto LABEL_28;
        }
        if ( (dword_140C6A7D0 & 2) != 0 )
        {
          v9 = -1073741431;
          goto LABEL_28;
        }
        return 0;
      }
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquirePushLockExclusiveEx(&PushLock, 0);
      if ( qword_140C65188 )
      {
        v41 = KeGetCurrentThread();
        --v41->KernelApcDisable;
        ExAcquirePushLockExclusiveEx(&qword_140C651A0, 0);
        dword_140C651B8 |= 1u;
        for ( i = qword_140C651A8; (__int64 *)i != &qword_140C651A8; i = *(_QWORD *)i )
        {
          *(_DWORD *)(i + 68) |= 4u;
          KeSetEvent((PRKEVENT)(i + 88), 0, 0);
        }
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C651A0, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((_EX_RUNDOWN_REF *)&qword_140C651A0);
        }
        KeAbPostRelease((ULONG_PTR)&qword_140C651A0);
        KeLeaveCriticalRegion();
        ExWaitForRundownProtectionRelease(&stru_140C65190);
        ExRundownCompleted(&stru_140C65190);
        qword_140C65188 = 0LL;
        v9 = 0;
      }
      else
      {
        v9 = -1073741275;
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PushLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) != 2 )
      {
LABEL_52:
        KeAbPostRelease((ULONG_PTR)&PushLock);
        KeLeaveCriticalRegion();
LABEL_12:
        if ( v9 >= 0 )
        {
          return (unsigned int)v9;
        }
        goto LABEL_28;
      }
    }
    else
    {
      v37 = KeGetCurrentThread();
      --v37->KernelApcDisable;
      ExAcquirePushLockExclusiveEx(&PushLock, 0);
      if ( qword_140C65188 )
      {
        v9 = -1073741791;
      }
      else
      {
        v38 = KeGetCurrentThread();
        --v38->KernelApcDisable;
        ExAcquirePushLockExclusiveEx(&qword_140C651A0, 0);
        dword_140C651B8 &= ~1u;
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C651A0, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((_EX_RUNDOWN_REF *)&qword_140C651A0);
        }
        KeAbPostRelease((ULONG_PTR)&qword_140C651A0);
        KeLeaveCriticalRegion();
        (*(void (__fastcall **)(__int64 (__fastcall *)(ULONG_PTR *, __int64, _QWORD *)))(*(_QWORD *)(a1 + 16) + 32LL))(PfpPrefetchSharedConflictNotifyStart);
        v9 = 0;
        qword_140C65188 = *(_QWORD *)(a1 + 16);
        _InterlockedExchange64((volatile __int64 *)&stru_140C65190, 0LL);
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PushLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) != 2 )
      {
        goto LABEL_52;
      }
    }
    ExfTryToWakePushLock((_EX_RUNDOWN_REF *)&PushLock);
    goto LABEL_52;
  }
  if ( (v3 & 4) != 0 )
  {
    v26 = *(_DWORD *)(a1 + 4);
    if ( v26 == 2 )
    {
      PfSnLogStreamCreate(*(_QWORD *)(a1 + 16));
    }
    else if ( v26 )
    {
      if ( v26 == 3 )
      {
        PfSnNameRemoveAll(*(_QWORD *)(a1 + 16));
      }
    }
    else
    {
      PfSnLogVolumeCreate(*(_QWORD *)(a1 + 16));
    }
  }
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
  {
    return 0;
  }
  if ( dword_140C65420 >= (unsigned int)dword_140C65424 )
  {
    v12 = *(_DWORD *)(a1 + 4);
    v5 = (int *)(a1 + 4);
    v4 = (int *)(a1 + 4);
    if ( v12 != 4 && v12 != 2 && v12 != 3 )
    {
      v9 = -1073741697;
      goto LABEL_28;
    }
  }
  else
  {
    v4 = (int *)(a1 + 4);
  }
  v5 = v4;
  v6 = *v4;
  if ( v6 == 4 )
  {
    v7 = *(_QWORD *)(a1 + 16);
    v8 = ((*(_DWORD *)(v7 + 8) & 0xFFF) + (unsigned __int64)*(unsigned int *)(v7 + 16) + 4095) >> 12;
    if ( PfSnNumActiveTraces )
    {
      PfSnLogFileDataAccess(*(_QWORD **)v7, *(_QWORD *)(v7 + 24), *(_QWORD *)(v7 + 32), *(_QWORD *)(v7 + 8), v8);
    }
    if ( dword_140C65420 < (unsigned int)dword_140C65424 )
    {
      v9 = PfLogFileDataAccess(
             *(_QWORD *)(*(_QWORD *)(a1 + 16) + 24LL),
             *(_QWORD *)(*(_QWORD *)(a1 + 16) + 32LL),
             *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL),
             v8,
             *(_DWORD *)(*(_QWORD *)(a1 + 16) + 20LL));
      goto LABEL_12;
    }
    v9 = -1073741697;
LABEL_28:
    if ( *v5 <= 3 )
    {
      ++dword_140C65524;
    }
    return (unsigned int)v9;
  }
  switch ( v6 )
  {
    case 0:
      v32 = 2 * *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 30LL);
      v19 = (v32 + 65) & 0xFFFFFFF8;
      v9 = PfFbLogEntryReserve(&stru_140C652E0, &ListEntry, &v50, v19);
      if ( v9 < 0 )
      {
        goto LABEL_70;
      }
      v33 = v50;
      *v50 = (8 * v19) | *v50 & 0x80000002 | 2;
      v33[1] = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 52LL);
      v33[2] = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 56LL);
      *((_QWORD *)v33 + 3) = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL);
      v34 = v33[9] ^ ((unsigned __int8)v33[9] ^ (unsigned __int8)*(_DWORD *)(*(_QWORD *)(a1 + 16) + 48LL)) & 0xF;
      v33[9] = v34;
      v33[9] = v34 ^ (*(_DWORD *)(*(_QWORD *)(a1 + 16) + 48LL) ^ v34) & 0xF0;
      *((_QWORD *)v33 + 2) = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL);
      v33[8] = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v35 = 2 * *(_WORD *)(*(_QWORD *)(a1 + 16) + 30LL);
      *((_WORD *)v33 + 20) = v35;
      *((_WORD *)v33 + 21) = v35;
      memmove(v33 + 14, *(const void **)(*(_QWORD *)(a1 + 16) + 40LL), v32);
      v24 = (wchar_t *)(v33 + 14);
      *((_WORD *)v33 + *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 30LL) + 28) = 0;
      goto LABEL_26;
    case 1:
      PfLogDeleteHelper(2, *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL), *(_DWORD *)(*(_QWORD *)(a1 + 16) + 56LL), 0);
      return 0;
    case 2:
      v13 = *(_QWORD *)(a1 + 16);
      if ( HIWORD(*(_DWORD *)(v13 + 32)) <= (unsigned int)(unsigned __int16)*(_DWORD *)(v13 + 32) )
      {
        return 0;
      }
      PfpRpFileKeyUpdate((__int64)&unk_140C650E8, v13, 1);
      if ( dword_140C65420 >= (unsigned int)dword_140C65424 )
      {
        v9 = -1073741697;
        goto LABEL_28;
      }
      v14 = *(_QWORD *)(a1 + 16);
      v15 = *(_DWORD *)(v14 + 32);
      v16 = (const void *)(*(_QWORD *)(v14 + 24) + 2LL * (unsigned __int16)v15);
      v17 = HIWORD(v15) - (unsigned __int16)v15;
      v18 = 2 * v17;
      v19 = (2 * v17 + 53) & 0xFFFFFFF8;
      v9 = PfFbLogEntryReserve(&stru_140C652E0, &ListEntry, &v50, v19);
      if ( v9 < 0 )
      {
LABEL_70:
        if ( ListEntry )
        {
          PfFbLogEntryComplete(ListEntry, v20, 0LL);
        }
        goto LABEL_12;
      }
      v21 = v50;
      *v50 = *v50 & 0x80000000 | (8 * ((v18 + 53) & 0xFFFFFF8));
      v21[1] = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 40LL);
      v21[2] = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 44LL);
      *((_QWORD *)v21 + 3) = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL);
      v21[8] = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 48LL);
      *((_QWORD *)v21 + 2) = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL);
      v22 = v21[10] ^ ((unsigned __int8)v21[10] ^ (unsigned __int8)*(_DWORD *)(*(_QWORD *)(a1 + 16) + 36LL)) & 1;
      v21[10] = v22;
      v23 = v22 ^ ((unsigned __int8)v22 ^ (unsigned __int8)(*(_DWORD *)(*(_QWORD *)(a1 + 16) + 36LL) >> 3)) & 2;
      v21[10] = v23;
      v21[10] = v23 ^ ((unsigned __int8)v23 ^ (unsigned __int8)(2 * *(_DWORD *)(*(_QWORD *)(a1 + 16) + 36LL))) & 4;
      *((_WORD *)v21 + 21) = v17;
      memmove(v21 + 11, v16, v18);
      v24 = (wchar_t *)(v21 + 11);
      *((_WORD *)v21 + *((unsigned __int16 *)v21 + 21) + 22) = 0;
LABEL_26:
      wcsupr(v24);
      PfFbLogEntryComplete(ListEntry, v25, v19);
      return 0;
    case 3:
      v31 = *(_QWORD *)(a1 + 16);
      if ( HIWORD(*(_DWORD *)(v31 + 32)) <= (unsigned int)(unsigned __int16)*(_DWORD *)(v31 + 32) )
      {
        return 0;
      }
      PfpRpFileKeyUpdate((__int64)&unk_140C650E8, v31, 0);
      if ( dword_140C65420 < (unsigned int)dword_140C65424 )
      {
        PfLogDeleteHelper(
          0,
          *(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL),
          *(_DWORD *)(*(_QWORD *)(a1 + 16) + 44LL),
          (*(_DWORD *)(*(_QWORD *)(a1 + 16) + 36LL) >> 3) & 1);
        return 0;
      }
      v9 = -1073741697;
      goto LABEL_28;
    case 8:
      v27 = *(int **)(a1 + 16);
      HIDWORD(v46) = 0;
      v28 = *v27;
      LODWORD(v46) = v27[1];
      v47 = *((_QWORD *)v27 + 1);
      v48 = (*((_QWORD *)v27 + 2) + 4095LL) & 0xFFFFFFFFFFFFF000uLL | (2LL * (v28 & 3));
      v29 = ((SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.ReservedTickCountOverlay[1]) << 8)
          + ((SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.TickCount.LowPart) >> 24);
      v30 = 24;
      goto LABEL_34;
    case 13:
      v43 = *(__int64 **)(a1 + 16);
      if ( !v43[1] )
      {
        v9 = -1073741747;
        goto LABEL_28;
      }
      v47 = v43[1];
      v48 = (unsigned int)dword_140D0C390;
      v46 = *v43;
      v29 = ((SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.ReservedTickCountOverlay[1]) << 8)
          + ((SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.TickCount.LowPart) >> 24);
      v30 = 31;
LABEL_34:
      PfLogEvent(v30, dword_140C6506C + (v29 >> 10), &v46, 0x18u, v44, v45);
      v9 = 0;
      break;
    default:
      goto LABEL_59;
  }
  return (unsigned int)v9;
}
