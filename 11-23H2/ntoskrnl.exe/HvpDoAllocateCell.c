/*
 * XREFs of HvpDoAllocateCell
 * Callers:
 *     HvAllocateCell
 *     HvReallocateCell
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     HvpAddBin
 *     HvpDelistFreeCell
 *     HvpEnlistFreeCell
 *     HvpFindFreeCell
 *     HvpGetCellContextMove
 *     HvpGetCellContextReinitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvpRemoveFreeCellHint
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall HvpDoAllocateCell(
        ULONG_PTR BugCheckParameter2,
        unsigned int a2,
        int a3,
        unsigned int *a4,
        __int64 *a5,
        __int64 a6)
{
  __int64 v7; // r15
  unsigned int v9; // ebx
  _EX_RUNDOWN_REF *v10; // rdi
  __int64 *v11; // rax
  __int64 *v12; // rsi
  char v13; // r14
  unsigned int FreeCell; // r12d
  unsigned int *v15; // r14
  unsigned int v16; // r8d
  unsigned int v17; // esi
  __int64 v18; // r8
  unsigned int v19; // r8d
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  __int64 v23; // rax
  int v24; // esi
  ULONG_PTR v25; // r12
  unsigned int v27; // ebx
  ULONG_PTR v28; // rdx
  unsigned __int64 CellFlat; // rax
  int v30; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v31; // [rsp+34h] [rbp-2Ch]
  unsigned int v32; // [rsp+38h] [rbp-28h]
  unsigned int v33; // [rsp+3Ch] [rbp-24h]
  unsigned int v34; // [rsp+40h] [rbp-20h]
  __int64 v35; // [rsp+48h] [rbp-18h] BYREF
  __int64 v36; // [rsp+50h] [rbp-10h] BYREF

  v7 = a2;
  v30 = -1;
  v35 = 0LL;
  v36 = 0LL;
  HvpGetCellContextReinitialize((__int64)&v35);
  v31 = 0;
  v9 = ((unsigned int)v7 >> 3) - 1;
  if ( v9 >= 0x10 )
  {
    v27 = v9 >> 4;
    if ( v27 > 0xFF )
    {
      v9 = 23;
    }
    else
    {
      _BitScanReverse(&v27, v27);
      v31 = v27;
      v9 = v27 + 16;
    }
  }
  v10 = (_EX_RUNDOWN_REF *)(BugCheckParameter2 + 80);
  v11 = (__int64 *)KeAbPreAcquire(BugCheckParameter2 + 80, 0LL);
  v12 = v11;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter2 + 80), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(BugCheckParameter2 + 80), v11, BugCheckParameter2 + 80);
  }
  if ( v12 )
  {
    *((_BYTE *)v12 + 18) = 1;
  }
  v13 = 1;
  FreeCell = HvpFindFreeCell(BugCheckParameter2, v9, v7, a3, (unsigned __int64 *)&v36, &v35);
  if ( FreeCell == -1 )
  {
    v25 = BugCheckParameter2;
    v24 = HvpAddBin(BugCheckParameter2, v7, a3, &v30);
    if ( v24 < 0 )
    {
      goto LABEL_23;
    }
    FreeCell = v30 + 32;
    v28 = (unsigned int)(v30 + 32);
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(BugCheckParameter2, v28, &v35);
    }
    else
    {
      CellFlat = HvpGetCellPaged(BugCheckParameter2, v28, (__int64)&v35);
    }
    if ( CellFlat )
    {
      v15 = (unsigned int *)(CellFlat - 4);
    }
    else
    {
      v15 = 0LL;
    }
    v36 = (__int64)v15;
  }
  else
  {
    v15 = (unsigned int *)v36;
  }
  v16 = *v15;
  v17 = *v15 - v7;
  if ( v17 < 8 )
  {
    HvpDelistFreeCell(BugCheckParameter2, FreeCell, a3);
    *v15 = -*v15;
  }
  else
  {
    *(unsigned int *)((char *)v15 + v7) = v17;
    v34 = FreeCell + v7;
    *v15 = -(int)v7;
    if ( v30 == -1 )
    {
      v18 = (v16 >> 3) - 1;
      v32 = 0;
      if ( (unsigned int)v18 >= 0x10 )
      {
        v19 = (unsigned int)v18 >> 4;
        if ( v19 > 0xFF )
        {
          v18 = 23LL;
        }
        else
        {
          _BitScanReverse(&v20, v19);
          v32 = v20;
          v18 = v20 + 16;
        }
      }
      v33 = 0;
      v21 = (v17 >> 3) - 1;
      if ( v21 >= 0x10 )
      {
        v22 = v21 >> 4;
        if ( v22 > 0xFF )
        {
          v21 = 23;
        }
        else
        {
          _BitScanReverse(&v22, v22);
          v33 = v22;
          v21 = v22 + 16;
        }
      }
      if ( (_DWORD)v18 != v21 )
      {
        HvpRemoveFreeCellHint(BugCheckParameter2, FreeCell, v18, a3, 0);
        HvpEnlistFreeCell(BugCheckParameter2, v34, v17, a3);
      }
    }
    else
    {
      HvpEnlistFreeCell(BugCheckParameter2, FreeCell + v7, v17, a3);
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v10, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v10);
  }
  KeAbPostRelease((ULONG_PTR)v10);
  v13 = 0;
  if ( a5 )
  {
    v23 = v36 + 4;
    v36 = 0LL;
    *a5 = v23;
    HvpGetCellContextMove(a6, (__int64)&v35);
  }
  *a4 = FreeCell;
  v24 = 0;
  v25 = BugCheckParameter2;
LABEL_23:
  if ( v36 )
  {
    if ( (*(_BYTE *)(v25 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v25, (__int64)&v35);
    }
    else
    {
      HvpReleaseCellPaged(v25, (unsigned int *)&v35);
    }
  }
  if ( v13 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v10, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v10);
    }
    KeAbPostRelease((ULONG_PTR)v10);
  }
  return (unsigned int)v24;
}
