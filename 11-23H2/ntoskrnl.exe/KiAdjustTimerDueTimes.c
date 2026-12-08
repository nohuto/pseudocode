/*
 * XREFs of KiAdjustTimerDueTimes
 * Callers:
 *     KiAdjustTimersAfterDripsExit
 *     KiSetSystemTimeDpc
 * Callees:
 *     KeYieldProcessorEx
 *     KiAdjustTimer2DueTimes
 *     KiInsertTimerTable
 *     KiRemoveEntryTimer
 *     KiTimerWaitTest
 *     KiTraceSetTimer
 */

char __fastcall KiAdjustTimerDueTimes(struct _KPRCB *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r10
  unsigned int i; // esi
  unsigned int v6; // r15d
  unsigned __int64 v7; // rbx
  _QWORD *v8; // rdi
  volatile signed __int64 *v9; // rax
  _QWORD *v10; // rax
  __int64 v11; // rdx
  char v12; // r8
  _QWORD *v13; // r14
  _QWORD *v14; // rax
  _KTIMER *v15; // rbx
  __int64 v16; // rdx
  _QWORD *v17; // rcx
  __int64 v18; // rcx
  unsigned __int64 QuadPart; // rdx
  unsigned __int64 v20; // rax
  __int64 v21; // rdi
  struct _KDPC *v22; // rdi
  char *v24; // [rsp+20h] [rbp-50h]
  int v25; // [rsp+30h] [rbp-40h] BYREF
  volatile signed __int64 *v26; // [rsp+38h] [rbp-38h] BYREF
  _QWORD *v27; // [rsp+40h] [rbp-30h] BYREF
  _QWORD **v28; // [rsp+48h] [rbp-28h]
  __int128 v29; // [rsp+50h] [rbp-20h]
  __int64 v30; // [rsp+60h] [rbp-10h]
  char v33; // [rsp+C8h] [rbp+58h] BYREF

  v28 = &v27;
  v3 = a2;
  v33 = 0;
  v27 = &v27;
  for ( i = 0; i < 2; ++i )
  {
    v6 = 0;
    v7 = ((unsigned __int64)i << 13) + v3 + 512;
    do
    {
      v25 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)v7, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v25);
        }
        while ( *(_QWORD *)v7 );
      }
      v26 = (volatile signed __int64 *)v7;
      v8 = *(_QWORD **)(v7 + 8);
      v9 = (volatile signed __int64 *)v7;
      if ( v8 != (_QWORD *)(v7 + 8) )
      {
        do
        {
          v11 = (__int64)(v8 - 4);
          v12 = *((_BYTE *)v8 - 31);
          v13 = v8;
          v8 = (_QWORD *)*v8;
          if ( (v12 & 1) != *(_BYTE *)a3 && (!*(_BYTE *)a3 || (v12 & 2) == 0) )
          {
            KiRemoveEntryTimer(a2, v11, v6, &v26);
            v14 = v28;
            if ( *v28 != &v27 )
            {
              goto LABEL_40;
            }
            v13[1] = v28;
            *v13 = &v27;
            *v14 = v13;
            v28 = (_QWORD **)v13;
          }
        }
        while ( v8 != (_QWORD *)(v7 + 8) );
        v9 = v26;
      }
      _InterlockedAnd64(v9, 0LL);
      ++v6;
      v7 += 32LL;
    }
    while ( v6 < 0x100 );
    v3 = a2;
  }
  v10 = v27;
  if ( v27 != &v27 )
  {
    while ( 1 )
    {
      v15 = (_KTIMER *)(v10 - 4);
      v16 = *v10;
      if ( *(_QWORD **)(*v10 + 8LL) != v10 )
      {
        break;
      }
      v17 = (_QWORD *)v10[1];
      if ( (_QWORD *)*v17 != v10 )
      {
        break;
      }
      *v17 = v16;
      *(_QWORD *)(v16 + 8) = v17;
      v18 = *(_QWORD *)(a3 + 24);
      QuadPart = v15->DueTime.QuadPart;
      v20 = QuadPart - v18;
      if ( v18 >= 0 )
      {
        if ( v20 > QuadPart )
        {
          v20 = 0LL;
        }
      }
      else if ( v20 < QuadPart )
      {
        v20 = -1LL;
      }
      v21 = __ROL8__(KiWaitNever ^ (__int64)v15->Dpc, KiWaitNever);
      v29 = 0LL;
      v22 = (struct _KDPC *)(KiWaitAlways ^ _byteswap_uint64((unsigned __int64)v15 ^ v21));
      v15->Header.LockNV |= 0x80u;
      v15->DueTime.QuadPart = v20;
      v30 = 0LL;
      LODWORD(v29) = v15->Header.LockNV;
      BYTE2(v29) = v20 >> 18;
      v15->Header.LockNV = v29;
      if ( *(_BYTE *)(a3 + 32) )
      {
        v24 = &v33;
      }
      else
      {
        v24 = 0LL;
      }
      if ( KiInsertTimerTable(a1, v15, v22, (unsigned __int8)(v20 >> 18), v24) )
      {
        if ( _bittest((_DWORD *)PerfGlobalGroupMask + 2, 0x11u) )
        {
          KiTraceSetTimer(v15, (__int64)v22, 0);
        }
        else
        {
          _InterlockedAnd(&v15->Header.Lock, 0xFFFFFF7F);
        }
      }
      else
      {
        KiTimerWaitTest(a1, v15, 0LL);
      }
      v10 = v27;
      if ( v27 == &v27 )
      {
        goto LABEL_9;
      }
    }
LABEL_40:
    __fastfail(3u);
  }
LABEL_9:
  if ( a1->ClockOwner || *(_BYTE *)(a3 + 32) )
  {
    LOBYTE(v10) = KiAdjustTimer2DueTimes(a3);
  }
  return (char)v10;
}
