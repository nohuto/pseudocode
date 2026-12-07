/*
 * XREFs of KiSuspendThread
 * Callers:
 *     KeSuspendThread
 *     KiAdjustThreadTimer
 *     KiFreezeSingleThread
 * Callees:
 *     KeYieldProcessorEx
 *     KiAcquireKobjectLockSafe
 *     KiCancelTimer
 *     KiDecrementProcessStackCount
 *     KiInsertQueueApc
 *     KiSignalThread
 *     KiSignalThreadForApc
 */

char __fastcall KiSuspendThread(__int64 a1, __int64 a2)
{
  char v3; // si
  __int64 v5; // r11
  char v6; // di
  char result; // al
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // r14
  volatile signed __int32 *v12; // rbp
  __int64 v13; // rcx
  _QWORD *v14; // rax
  char v15; // al
  unsigned __int64 v16; // rcx
  int v17; // [rsp+50h] [rbp+8h] BYREF
  int v18; // [rsp+60h] [rbp+18h] BYREF

  v3 = 0;
  v17 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v17);
    }
    while ( *(_QWORD *)(a1 + 64) );
  }
  if ( (*(_DWORD *)(a1 + 116) & 0x4000) != 0 )
  {
    v3 = 1;
    if ( *(_DWORD *)(a1 + 740) )
    {
      v5 = a1 + 648;
      *(_DWORD *)(a1 + 740) = 0;
      v6 = 0;
      if ( !*(_BYTE *)(a1 + 730) )
      {
        *(_BYTE *)(a1 + 730) = 1;
        v6 = 1;
        KiInsertQueueApc(a1 + 648);
      }
      if ( KiDisableLightWeightSuspend
        || *(_BYTE *)(a1 + 388) != 5
        || (*(_BYTE *)(a1 + 112) & 7) != 1
        || *(_DWORD *)(a1 + 484)
        || *(_BYTE *)(a1 + 390)
        || *(_BYTE *)(a1 + 192)
        || *(_BYTE *)(a1 + 586)
        || *(_BYTE *)(*(_QWORD *)(a1 + 208) + 17LL) != 5 && *(_BYTE *)(*(_QWORD *)(a1 + 208) + 16LL) != 1 )
      {
        if ( v6 )
        {
          KiSignalThreadForApc(a2, v5, 2);
        }
      }
      else
      {
        v8 = (*(_DWORD *)(a1 + 116) ^ (*(char *)(a1 + 391) << 18)) & 0x40000;
        *(_BYTE *)(a1 + 112) = 3;
        *(_DWORD *)(a1 + 116) ^= v8;
        *(_BYTE *)(a1 + 193) = 1;
        *(_QWORD *)(a1 + 64) = 0LL;
        v9 = *(_QWORD *)(a1 + 208);
        v10 = v9 + 17;
        v11 = v9 + 48LL * *(unsigned __int8 *)(a1 + 587);
        do
        {
          if ( *(_BYTE *)v10 < 5u )
          {
            v12 = *(volatile signed __int32 **)(v10 + 15);
            KiAcquireKobjectLockSafe(v12);
            if ( *(_BYTE *)v10 == 4 )
            {
              v13 = *(_QWORD *)(v10 - 17);
              if ( *(_QWORD *)(v13 + 8) != v10 - 17 || (v14 = *(_QWORD **)(v10 - 9), *v14 != v10 - 17) )
              {
                __fastfail(3u);
              }
              *v14 = v13;
              *(_QWORD *)(v13 + 8) = v14;
            }
            _InterlockedAnd(v12, 0xFFFFFF7F);
            *(_BYTE *)v10 = 6;
          }
          v10 += 48LL;
        }
        while ( v10 - 17 != v11 );
        if ( (*(_DWORD *)(a1 + 116) & 0x200) != 0 )
        {
          if ( (unsigned __int8)KiCancelTimer(a1 + 256, 1) )
          {
            v16 = *(_QWORD *)(a1 + 280);
            if ( v16 <= *(_QWORD *)&SharedUserData.InterruptTime.LowPart )
            {
              *(_QWORD *)(a1 + 280) = 0LL;
            }
            else if ( (*(_BYTE *)(a1 + 257) & 1) != 0 )
            {
              *(_QWORD *)(a1 + 280) += *(_QWORD *)&SharedUserData.SystemTime.LowPart
                                     - *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
            }
            else
            {
              *(_QWORD *)(a1 + 280) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - v16;
            }
          }
          else
          {
            *(_QWORD *)(a1 + 280) = 0LL;
            *(_BYTE *)(a1 + 481) = 4;
            *(_QWORD *)(a1 + 264) = a1 + 464;
            *(_QWORD *)(a1 + 272) = a1 + 464;
          }
        }
        if ( (*(_DWORD *)(a1 + 120) & 0x4000) != 0
          && !_interlockedbittestandset((volatile signed __int32 *)(a1 + 120), 0x14u) )
        {
          KiDecrementProcessStackCount(*(_QWORD *)(a1 + 184));
        }
        v18 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
        {
          do
          {
            KeYieldProcessorEx(&v18);
          }
          while ( *(_QWORD *)(a1 + 64) );
        }
        v15 = *(_BYTE *)(a1 + 112) & 0xFC;
        *(_DWORD *)(a1 + 116) = *(_DWORD *)(a1 + 116) & 0xFFFDFDFF | ((*(_DWORD *)(a1 + 116) & 0x200) << 8);
        v15 |= 4u;
        *(_BYTE *)(a1 + 112) = v15;
        if ( (v15 & 0x20) != 0 )
        {
          KiSignalThread(a2, a1, 256LL, 0LL);
        }
      }
    }
  }
  result = v3;
  *(_QWORD *)(a1 + 64) = 0LL;
  return result;
}
