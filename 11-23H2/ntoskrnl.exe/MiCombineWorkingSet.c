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
  __int64 v8; // rax
  SIZE_T v9; // rdi
  int v11; // [rsp+28h] [rbp-E0h]
  __int128 v12; // [rsp+30h] [rbp-D8h] BYREF
  __int128 v13; // [rsp+40h] [rbp-C8h]
  unsigned __int64 *v14; // [rsp+50h] [rbp-B8h]
  _QWORD v15[22]; // [rsp+58h] [rbp-B0h] BYREF

  v14 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  memset(v15, 0, sizeof(v15));
  v2 = *(_QWORD *)(a1 + 112);
  v3 = 0;
  CurrentThread = KeGetCurrentThread();
  Pool = 0LL;
  v11 = *(_DWORD *)(a1 + 140);
  v6 = v2 - 1664;
  v7 = 4;
  if ( (*(_BYTE *)(v2 + 184) & 7) != 0 )
  {
    v6 = 0LL;
  }
  HIBYTE(v15[0]) = MiLockWorkingSetShared((_KPROCESS *)v2);
  if ( !v6 || MiProcessSuitableForCombining(v6) )
  {
    v8 = *(_QWORD *)(v2 + 152);
    if ( v8 )
    {
      v9 = (40 * v8 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      while ( 1 )
      {
        Pool = (unsigned __int64 *)MiAllocatePool(64LL, v9, 0x6D75534Du);
        if ( Pool )
        {
          break;
        }
        v9 >>= 1;
        if ( v9 < 0x10000 )
        {
          goto LABEL_11;
        }
      }
      v15[5] = -1LL;
      *((_QWORD *)&v13 + 1) = a1;
      LODWORD(v12) = v11;
      v15[21] = &v12;
      v15[19] = MiCombinePte;
      *(_QWORD *)&v13 = v9 / 0x28;
      v14 = Pool;
      v15[3] = v2;
      v15[20] = MiCombineWorkingSetTail;
      LODWORD(v15[0]) = 6;
      BYTE6(v15[0]) = 7;
      v7 = MiWalkPageTables((__int64)v15);
    }
  }
LABEL_11:
  MiUnlockWorkingSetShared(v2, HIBYTE(v15[0]));
  if ( Pool )
  {
    if ( *((_QWORD *)&v12 + 1) )
    {
      MiProcessCrcList(
        *((__int64 *)&v13 + 1),
        Pool,
        *((size_t *)&v12 + 1),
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
