/*
 * XREFs of KiAbSetMinimumThreadPriority
 * Callers:
 *     KiAbCpuBoostOwners
 *     KiAbIoBoostOwners
 *     KiAbProcessThreadLocks
 *     KiDispatchInterrupt
 *     KiSwapThread
 * Callees:
 *     EtwTraceAutoBoostSetFloor
 *     KeBugCheckEx
 *     KeYieldProcessorEx
 *     KiAbEntryGetCpuPriorityKey
 *     KiAbThreadBoostIoPriority
 *     KiAbThreadGetIoQoSPriority
 *     KiAbThreadInsertList
 *     KiSetPriorityThread
 *     PsGetBaseIoPriorityThread
 *     PsGetIoPriorityThread
 */

__int64 __fastcall KiAbSetMinimumThreadPriority(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        _QWORD *a4,
        _QWORD *a5,
        _DWORD *a6)
{
  __int64 v7; // rdi
  int IoPriorityThread; // eax
  unsigned int v9; // ebx
  char v10; // r12
  char v11; // r13
  int v12; // ebp
  char CpuPriorityKey; // al
  __int64 v14; // rdx
  __int64 v15; // r8
  _BYTE *v16; // r9
  ULONG_PTR v17; // r15
  char v18; // si
  int BaseIoPriorityThread; // eax
  _DWORD *v20; // r10
  __int64 v21; // r9
  char v23; // cl
  int v24; // [rsp+50h] [rbp-58h]
  int v25; // [rsp+54h] [rbp-54h] BYREF
  BOOL IoQoSPriority; // [rsp+58h] [rbp-50h]
  char v27; // [rsp+B0h] [rbp+8h]

  v7 = a1 - 96LL * *(unsigned __int8 *)(a1 + 16) - 1696;
  v27 = *(_BYTE *)(v7 + 195);
  IoPriorityThread = PsGetIoPriorityThread(v7, a2, a3, a2);
  v9 = 0;
  v10 = IoPriorityThread;
  v11 = 2;
  if ( IoPriorityThread < 2 && *(_DWORD *)(v7 + 1440) )
  {
    v10 = 2;
  }
  IoQoSPriority = KiAbThreadGetIoQoSPriority(v7);
  v12 = 0;
  v24 = 0;
  *a6 = 0;
  CpuPriorityKey = KiAbEntryGetCpuPriorityKey((unsigned __int8 *)a1);
  v17 = (char)*v16;
  v18 = 1;
  if ( CpuPriorityKey < (char)v17 )
  {
    v14 = *(unsigned int *)(a1 + 88);
    LOBYTE(v24) = *v16;
    v25 = 0;
    *(_DWORD *)(a1 + 88) = v14 ^ (v14 ^ (v14 | (1 << (v17 - 1)))) & 0x3FFFFFFF;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 64), 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v25);
      }
      while ( *(_QWORD *)(v7 + 64) );
    }
    v23 = *(_BYTE *)(v17 + v7 + 824);
    if ( v23 == -1 )
    {
      KeBugCheckEx(0x157u, v7, v17, 1uLL, 0LL);
    }
    v15 = (unsigned int)v17;
    *(_BYTE *)(v17 + v7 + 824) = v23 + 1;
    *(_DWORD *)(v7 + 856) |= 1 << v17;
    if ( *(char *)(v7 + 195) < (char)v17 )
    {
      KiSetPriorityThread(v7, a3, v17);
      v12 = 1;
    }
    *(_QWORD *)(v7 + 64) = 0LL;
  }
  else
  {
    LOBYTE(v17) = 0;
  }
  BaseIoPriorityThread = PsGetBaseIoPriorityThread(v7, v14, v15);
  if ( BaseIoPriorityThread >= *(char *)(v21 + 1)
    || (*(_DWORD *)(a1 + 88) & 0x40000000) != 0
    || !(unsigned int)KiAbThreadBoostIoPriority(v7, a5, 0, v20) )
  {
    v11 = 0;
  }
  else
  {
    *(_DWORD *)(a1 + 88) |= 0x40000000u;
    v12 = 1;
    BYTE1(v24) = 2;
  }
  if ( (*(_DWORD *)(v7 + 1448) == 0) < *(char *)(a2 + 2)
    && *(int *)(a1 + 88) >= 0
    && (unsigned int)KiAbThreadBoostIoPriority(v7, a5, 1, a6) )
  {
    *(_DWORD *)(a1 + 88) |= 0x80000000;
    v12 = 1;
    BYTE2(v24) = 1;
  }
  else
  {
    v18 = 0;
  }
  if ( a4 && v12 && *(_BYTE *)(v7 + 793) )
  {
    KiAbThreadInsertList(v7, a4, (_QWORD *)(v7 + 808));
  }
  if ( (WORD2(PerfGlobalGroupMask[0]) & 0x200) != 0 && v24 )
  {
    EtwTraceAutoBoostSetFloor(
      v7,
      *(_QWORD *)a1 & 0x7FFFFFFFFFFFFFFCLL | 0x8000000000000000uLL,
      v17,
      v11,
      v18,
      v27,
      v10,
      IoQoSPriority,
      0,
      *a6);
  }
  LOBYTE(v9) = (_BYTE)v17 != 0;
  return v9;
}
