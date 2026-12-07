/*
 * XREFs of EtwTracePool
 * Callers:
 *     ExAllocateContiguousHeapPool
 *     ExAllocateHeapPool
 *     ExAllocateHeapSpecialPool
 *     ExFreeHeapPool
 *     ExFreePoolWithTag
 *     ExInitializePoolTracker
 *     ExInsertPoolTag
 *     ExpFreeHeapSpecialPool
 *     ExpInsertPoolTrackerExpansion
 *     ExPoolCleanupExpansionTable
 *     ExpResizeBigPageTable
 *     ExRemovePoolTag
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 *     ExCheckSingleFilter
 *     MmGetSessionIdEx
 *     MmIsNonPagedPoolNx
 */

__int64 __fastcall EtwTracePool(__int16 a1, __int16 a2, int a3, unsigned __int64 a4, unsigned __int64 a5)
{
  int v5; // ebx
  __int16 v8; // si
  __int64 result; // rax
  int v10; // r15d
  int SessionId; // eax
  unsigned int v12; // ebx
  bool v13; // zf
  __int64 v14; // rcx
  __int64 v15; // rdi
  __int64 v16; // r8
  int *v17; // r9
  __int64 v18; // r9
  int v19; // r10d
  unsigned int v20; // r11d
  int v21; // [rsp+30h] [rbp-50h] BYREF
  _DWORD v22[2]; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int64 v23; // [rsp+40h] [rbp-40h]
  unsigned __int64 v24; // [rsp+48h] [rbp-38h]
  _DWORD *v25; // [rsp+50h] [rbp-30h] BYREF
  int v26; // [rsp+58h] [rbp-28h]
  int v27; // [rsp+5Ch] [rbp-24h]
  int *v28; // [rsp+60h] [rbp-20h]
  int v29; // [rsp+68h] [rbp-18h]
  int v30; // [rsp+6Ch] [rbp-14h]

  v21 = 0;
  v5 = a2 & 0x26D;
  v8 = a1;
  if ( a5 <= 0xFE0 )
  {
    result = DWORD1(PerfGlobalGroupMask);
    if ( (BYTE4(PerfGlobalGroupMask) & 0x40) == 0 )
    {
      return result;
    }
  }
  else
  {
    v5 |= 0x10000000u;
  }
  v10 = 1;
  if ( a1 == 3618 && (v5 & 1) == 0 && MmIsNonPagedPoolNx(a4) )
  {
    v5 |= 0x200u;
  }
  if ( (v5 & 0x20) != 0 )
  {
    SessionId = MmGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
    v30 = 0;
    v21 = SessionId;
    v10 = 2;
    v29 = 4;
    v28 = &v21;
    ++v8;
  }
  v27 = 0;
  v25 = v22;
  result = EtwpHostSiloState;
  v22[0] = v5;
  v22[1] = a3;
  v23 = a5;
  v24 = a4;
  v26 = 24;
  v12 = *(_DWORD *)(EtwpHostSiloState + 4248);
  v13 = !_BitScanForward((unsigned int *)&v14, v12);
  if ( !v13 )
  {
    while ( 1 )
    {
      result = v12 - 1;
      v15 = (unsigned int)v14;
      v12 &= result;
      v16 = 32 * v14 + EtwpHostSiloState + 4284;
      if ( v16 )
      {
        result = *(unsigned int *)(v16 + 4);
        if ( (result & 0x40) != 0 )
        {
          break;
        }
      }
      if ( v16 )
      {
        goto LABEL_19;
      }
LABEL_22:
      v13 = !_BitScanForward((unsigned int *)&v14, v12);
      if ( v13 )
      {
        return result;
      }
    }
    if ( EtwpPoolTagFilter[10 * (unsigned int)v14] )
    {
      v17 = (int *)&EtwpPoolTagFilter[10 * (unsigned int)v14 + 2];
      while ( !(unsigned int)ExCheckSingleFilter(a3, *v17) )
      {
        v17 = (int *)(v18 + 4);
        if ( v19 + 1 >= v20 )
        {
          goto LABEL_19;
        }
      }
    }
    else
    {
LABEL_19:
      result = *(unsigned int *)(v16 + 4);
      if ( (result & 1) == 0 || a5 <= 0xFE0 )
      {
        goto LABEL_22;
      }
    }
    result = EtwpLogKernelEvent(
               (unsigned int)&v25,
               EtwpHostSiloState,
               *(unsigned __int8 *)(EtwpHostSiloState + 2 * v15 + 4232),
               v10,
               v8,
               20978434);
    goto LABEL_22;
  }
  return result;
}
