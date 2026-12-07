/*
 * XREFs of MiCombineWorkingSet
 * Callers:
 *     MiCombineIdenticalPages
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     memset
 *     MiAllocatePool
 *     MiLockWorkingSetShared
 *     MiProcessCrcList
 *     MiProcessSuitableForCombining
 *     MiUnlockWorkingSetShared
 *     MiWalkPageTables
 */

__int64 __fastcall MiCombineWorkingSet(__int64 a1)
{
  __int64 v2; // r14
  unsigned int v3; // ebx
  struct _KTHREAD *CurrentThread; // r12
  unsigned __int64 *Pool; // rsi
  __int64 v6; // rdi
  int v7; // r15d
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rax
  SIZE_T v12; // rdi
  int v14; // [rsp+28h] [rbp-E0h]
  __int128 v15; // [rsp+30h] [rbp-D8h] BYREF
  __int128 v16; // [rsp+40h] [rbp-C8h]
  unsigned __int64 *v17; // [rsp+50h] [rbp-B8h]
  _QWORD v18[22]; // [rsp+58h] [rbp-B0h] BYREF

  v17 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  memset(v18, 0, sizeof(v18));
  v2 = *(_QWORD *)(a1 + 112);
  v3 = 0;
  CurrentThread = KeGetCurrentThread();
  Pool = 0LL;
  v14 = *(_DWORD *)(a1 + 140);
  v6 = v2 - 1664;
  v7 = 4;
  if ( (*(_BYTE *)(v2 + 184) & 7) != 0 )
  {
    v6 = 0LL;
  }
  HIBYTE(v18[0]) = MiLockWorkingSetShared(v2);
  if ( !v6 || MiProcessSuitableForCombining(v6, v8, v9, v10) )
  {
    v11 = *(_QWORD *)(v2 + 152);
    if ( v11 )
    {
      v12 = (40 * v11 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      while ( 1 )
      {
        Pool = (unsigned __int64 *)MiAllocatePool(64LL, v12, 0x6D75534Du);
        if ( Pool )
        {
          break;
        }
        v12 >>= 1;
        if ( v12 < 0x10000 )
        {
          goto LABEL_11;
        }
      }
      v18[5] = -1LL;
      *((_QWORD *)&v16 + 1) = a1;
      LODWORD(v15) = v14;
      v18[21] = &v15;
      v18[19] = MiCombinePte;
      *(_QWORD *)&v16 = v12 / 0x28;
      v17 = Pool;
      v18[3] = v2;
      v18[20] = MiCombineWorkingSetTail;
      LODWORD(v18[0]) = 6;
      BYTE6(v18[0]) = 7;
      v7 = MiWalkPageTables((__int64)v18);
    }
  }
LABEL_11:
  MiUnlockWorkingSetShared(v2, HIBYTE(v18[0]));
  if ( Pool )
  {
    if ( *((_QWORD *)&v15 + 1) )
    {
      MiProcessCrcList(
        *((__int64 *)&v16 + 1),
        Pool,
        *((size_t *)&v15 + 1),
        *(unsigned __int16 *)(*(_QWORD *)(KiProcessorBlock[CurrentThread->IdealProcessor] + 192) + 138LL));
    }
    ExFreePoolWithTag(Pool, 0);
  }
  if ( v7 == 5 )
  {
    return (unsigned int)-1073741248;
  }
  return v3;
}
