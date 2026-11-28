/*
 * XREFs of PmGrowPartition @ 0x1C000F088
 * Callers:
 *     PmIoctlGrowPartition @ 0x1C0025944 (PmIoctlGrowPartition.c)
 * Callees:
 *     PartitionOffset @ 0x1C00027C4 (PartitionOffset.c)
 *     PmGetDriveLayoutEx @ 0x1C0002D8C (PmGetDriveLayoutEx.c)
 *     PmWakeupNotificationWorkItem @ 0x1C0003090 (PmWakeupNotificationWorkItem.c)
 *     PmInvalidatePartitionTableCache @ 0x1C0006014 (PmInvalidatePartitionTableCache.c)
 *     PmWritePartitionTable @ 0x1C001F39C (PmWritePartitionTable.c)
 */

__int64 __fastcall PmGrowPartition(KSPIN_LOCK *a1, __int64 a2, int *a3, __int64 a4)
{
  __int64 v5; // rsi
  unsigned int v6; // edx
  int v9; // r8d
  int v10; // ebx
  __int64 v12; // r15
  __int64 v13; // rdi
  KSPIN_LOCK *v14; // r12
  KSPIN_LOCK *v15; // rdx
  bool i; // zf
  __int64 v17; // r13
  __int64 v18; // rax
  _QWORD *v19; // r9
  _QWORD *v20; // r10
  __int64 v21; // r11
  __int64 v22; // rcx
  __int64 v23; // rdi
  __int64 v24; // rax
  __int64 v25; // rbp
  __int64 v26; // rax
  __int64 v27; // rax
  unsigned int v28; // edx
  __int64 j; // rsi
  char v30; // cl
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // r9
  __int64 k; // r15
  char v36; // al
  __int64 v37; // r8
  KIRQL v38; // al
  KIRQL v39; // bl
  __int64 v40; // [rsp+20h] [rbp-48h]
  KIRQL NewIrql; // [rsp+78h] [rbp+10h]

  v5 = 0LL;
  v6 = *(_DWORD *)(a2 + 4);
  if ( v6 )
  {
    v9 = *a3;
    while ( *(_DWORD *)(a2 + 144 * v5 + 72) != v9 )
    {
      v5 = (unsigned int)(v5 + 1);
      if ( (unsigned int)v5 >= v6 )
        return (unsigned int)-1073741810;
    }
    v40 = *((_QWORD *)a3 + 1);
    v12 = (unsigned int)v5;
    if ( *(_DWORD *)a2 != 1 || (v13 = *(_QWORD *)(a2 + 24) + *(_QWORD *)(a2 + 32), a4 < v13) )
      v13 = a4;
    v14 = a1 + 14;
    NewIrql = KeAcquireSpinLockRaiseToDpc(a1 + 14);
    v15 = (KSPIN_LOCK *)a1[112];
    for ( i = v15 == a1 + 112; ; i = v15 == a1 + 112 )
    {
      if ( i )
      {
        v10 = -1073741810;
        goto LABEL_53;
      }
      v17 = (__int64)(v15 - 18);
      if ( (*(_DWORD *)(v15 - 13) & 4) == 0 && *(_DWORD *)(v17 + 192) == *a3 )
        break;
      v15 = (KSPIN_LOCK *)*v15;
    }
    v18 = PartitionOffset(v17, 1);
    if ( v18 != v21 )
    {
      v10 = -1073741637;
LABEL_53:
      KeReleaseSpinLock(v14, NewIrql);
      return (unsigned int)v10;
    }
    v22 = *(_QWORD *)(v17 + 184);
    v23 = v13 - v22 - v21;
    if ( v40 != 0x7FFFFFFFFFFFFFFFLL && *((_QWORD *)a3 + 1) > v23
      || (v24 = *((_QWORD *)a3 + 1), v25 = v22 + v24, v24 < 0) && v25 <= 0 )
    {
LABEL_19:
      v10 = -1073741811;
      goto LABEL_53;
    }
    if ( v40 == 0x7FFFFFFFFFFFFFFFLL )
      v25 = v22 + v23;
    while ( 1 )
    {
      if ( (*(_DWORD *)(v19 - 13) & 4) == 0 )
      {
        v26 = v19[4];
        if ( v26 > v21 )
          break;
      }
      v19 = (_QWORD *)*v19;
      if ( v19 == v20 )
        goto LABEL_32;
    }
    v27 = v26 - v21;
    if ( v40 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v25 >= v27 )
        v25 = v27;
    }
    else if ( v25 > v27 )
    {
      goto LABEL_19;
    }
LABEL_32:
    if ( !*(_DWORD *)a2 )
    {
      v28 = *(_DWORD *)(a2 + 4);
      for ( j = (unsigned int)v5 & 0xFFFFFFFC; (unsigned int)j < v28; j = (unsigned int)(j + 1) )
      {
        v30 = *(_BYTE *)(a2 + 144 * j + 80);
        if ( v30 == 5 || v30 == 15 )
        {
          v31 = *(_QWORD *)(a2 + 144 * j + 56);
          if ( v31 > v21 )
          {
            v32 = v31 - v21;
            if ( v40 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v25 >= v32 )
                v25 = v32;
            }
            else if ( v25 > v32 )
            {
              goto LABEL_19;
            }
          }
        }
      }
    }
    v33 = 18 * v12;
    *(_QWORD *)(a2 + 8 * v33 + 64) = v25;
    *(_BYTE *)(a2 + 8 * v33 + 76) = 1;
    if ( !*(_DWORD *)a2 && (unsigned int)v12 > 3 )
    {
      v34 = *(_QWORD *)(v17 + 176) + v25 - 1;
      for ( k = ((unsigned int)v12 & 0xFFFFFFFC) - 1; (int)k >= 0; k = (unsigned int)(k - 1) )
      {
        v36 = *(_BYTE *)(a2 + 144 * k + 80);
        if ( v36 == 5 || v36 == 15 )
        {
          v37 = *(_QWORD *)(a2 + 144 * k + 56);
          if ( v37 + *(_QWORD *)(a2 + 144 * k + 64) - 1LL > v34 )
            break;
          *(_BYTE *)(a2 + 144 * k + 76) = 1;
          *(_QWORD *)(a2 + 144 * k + 64) = v34 - v37 + 1;
        }
      }
    }
    KeReleaseSpinLock(v14, NewIrql);
    v10 = PmWritePartitionTable(a1[1], a2);
    if ( v10 >= 0 )
    {
      PmInvalidatePartitionTableCache((__int64)a1);
      v38 = KeAcquireSpinLockRaiseToDpc(v14);
      *(_DWORD *)(v17 + 40) |= 0x10u;
      v39 = v38;
      *(_QWORD *)(v17 + 184) = v25;
      PmWakeupNotificationWorkItem((__int64)a1);
      KeReleaseSpinLock(v14, v39);
      return (unsigned int)PmGetDriveLayoutEx(a1, 0LL);
    }
  }
  else
  {
    return (unsigned int)-1073741810;
  }
  return (unsigned int)v10;
}
