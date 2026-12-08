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
  _BYTE *v14; // r9
  ULONG_PTR v15; // r15
  char v16; // si
  int BaseIoPriorityThread; // eax
  _DWORD *v18; // r10
  __int64 v19; // r9
  int v21; // edx
  char v22; // cl
  int v23; // [rsp+50h] [rbp-58h]
  int v24; // [rsp+54h] [rbp-54h] BYREF
  BOOL IoQoSPriority; // [rsp+58h] [rbp-50h]
  char v26; // [rsp+B0h] [rbp+8h]

  v7 = a1 - 96LL * *(unsigned __int8 *)(a1 + 16) - 1696;
  v26 = *(_BYTE *)(v7 + 195);
  IoPriorityThread = PsGetIoPriorityThread(v7);
  v9 = 0;
  v10 = IoPriorityThread;
  v11 = 2;
  if ( IoPriorityThread < 2 && *(_DWORD *)(v7 + 1440) )
  {
    v10 = 2;
  }
  IoQoSPriority = KiAbThreadGetIoQoSPriority(v7);
  v12 = 0;
  v23 = 0;
  *a6 = 0;
  CpuPriorityKey = KiAbEntryGetCpuPriorityKey((unsigned __int8 *)a1);
  v15 = (char)*v14;
  v16 = 1;
  if ( CpuPriorityKey < (char)v15 )
  {
    v21 = *(_DWORD *)(a1 + 88);
    LOBYTE(v23) = *v14;
    v24 = 0;
    *(_DWORD *)(a1 + 88) = v21 ^ (v21 ^ (v21 | (1 << (v15 - 1)))) & 0x3FFFFFFF;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 64), 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v24);
      }
      while ( *(_QWORD *)(v7 + 64) );
    }
    v22 = *(_BYTE *)(v15 + v7 + 824);
    if ( v22 == -1 )
    {
      KeBugCheckEx(0x157u, v7, v15, 1uLL, 0LL);
    }
    *(_BYTE *)(v15 + v7 + 824) = v22 + 1;
    *(_DWORD *)(v7 + 856) |= 1 << v15;
    if ( *(char *)(v7 + 195) < (char)v15 )
    {
      KiSetPriorityThread(v7, a3, v15);
      v12 = 1;
    }
    *(_QWORD *)(v7 + 64) = 0LL;
  }
  else
  {
    LOBYTE(v15) = 0;
  }
  BaseIoPriorityThread = PsGetBaseIoPriorityThread(v7);
  if ( BaseIoPriorityThread >= *(char *)(v19 + 1)
    || (*(_DWORD *)(a1 + 88) & 0x40000000) != 0
    || !(unsigned int)KiAbThreadBoostIoPriority(v7, a5, 0, v18) )
  {
    v11 = 0;
  }
  else
  {
    *(_DWORD *)(a1 + 88) |= 0x40000000u;
    v12 = 1;
    BYTE1(v23) = 2;
  }
  if ( (*(_DWORD *)(v7 + 1448) == 0) < *(char *)(a2 + 2)
    && *(int *)(a1 + 88) >= 0
    && (unsigned int)KiAbThreadBoostIoPriority(v7, a5, 1, a6) )
  {
    *(_DWORD *)(a1 + 88) |= 0x80000000;
    v12 = 1;
    BYTE2(v23) = 1;
  }
  else
  {
    v16 = 0;
  }
  if ( a4 && v12 && *(_BYTE *)(v7 + 793) )
  {
    KiAbThreadInsertList(v7, a4, (_QWORD *)(v7 + 808));
  }
  if ( (WORD2(PerfGlobalGroupMask[0]) & 0x200) != 0 && v23 )
  {
    EtwTraceAutoBoostSetFloor(
      v7,
      *(_QWORD *)a1 & 0x7FFFFFFFFFFFFFFCLL | 0x8000000000000000uLL,
      v15,
      v11,
      v16,
      v26,
      v10,
      IoQoSPriority,
      0,
      *a6);
  }
  LOBYTE(v9) = (_BYTE)v15 != 0;
  return v9;
}
