/*
 * XREFs of HeapAlloc
 * Callers:
 *     AcquireASLMutex
 *     AMLIInitialize
 *     BankField
 *     Buffer
 *     Concat
 *     ConcatenateResTemplate
 *     ConvertToBuffer
 *     ConvertToString
 *     CreateXField
 *     Field
 *     FindNSObj
 *     Index
 *     IndexField
 *     InitEvent
 *     InitMutex
 *     LoadFieldUnitDDB
 *     Method
 *     MidString
 *     NewNameSpaceObject
 *     NewObjData
 *     NewObjOwner
 *     OpRegion
 *     Package
 *     ParseField
 *     ParseFieldConnection
 *     ParseObjName
 *     ParseString
 *     PowerRes
 *     Processor
 *     PushCall
 *     PushFrame
 *     PushTerm
 *     RawFieldAccess
 *     ReadField
 *     Simulator_Copy_Arguments
 *     Simulator_NotifyTablesAreLoaded
 *     ToDecStr
 *     ToHexStr
 * Callees:
 *     HeapInsertFreeList
 *     memset
 *     NewGlobalHeap
 *     NewLocalHeap
 */

LPVOID HeapAlloc(HANDLE hHeap, DWORD dwFlags, SIZE_T dwBytes)
{
  char *v3; // rbx
  _QWORD *v4; // r15
  int v7; // esi
  unsigned int v8; // esi
  KIRQL v9; // al
  _QWORD *v10; // rdi
  _QWORD *v11; // rcx
  _QWORD *v12; // rax
  char *v13; // rcx
  char *i; // rax
  char *v15; // rdx
  char **v16; // rcx
  __int64 v17; // r14
  char *v18; // rdx
  unsigned int v19; // eax
  int v20; // eax
  _QWORD *v22; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0LL;
  v4 = 0LL;
  if ( (int)dwBytes + 16 < (unsigned int)dwBytes )
  {
    return (LPVOID)((unsigned __int64)(v3 + 16) & -(__int64)(v3 != 0LL));
  }
  if ( (unsigned int)(dwBytes + 16) >= 0x20 )
  {
    v7 = dwBytes + 23;
    if ( (int)dwBytes + 23 < (unsigned int)(dwBytes + 16) )
    {
      return (LPVOID)((unsigned __int64)(v3 + 16) & -(__int64)(v3 != 0LL));
    }
  }
  else
  {
    v7 = 39;
  }
  v8 = v7 & 0xFFFFFFF8;
  v9 = KeAcquireSpinLockRaiseToDpc(&gmutHeap);
  v22 = hHeap;
  v10 = hHeap;
  byte_1C00702F0 = v9;
  if ( hHeap )
  {
    v11 = hHeap;
    v12 = hHeap;
    while ( 2 )
    {
      v4 = v11;
      v13 = (char *)(v12 + 5);
      for ( i = (char *)v12[5]; ; i = *(char **)i )
      {
        v3 = i - 16;
        if ( v13 == i )
        {
          v3 = 0LL;
          goto LABEL_12;
        }
        if ( v8 <= *((_DWORD *)v3 + 1) )
        {
          break;
        }
      }
      if ( i != (char *)16 )
      {
        v15 = *(char **)i;
        if ( *(char **)(*(_QWORD *)i + 8LL) != i || (v16 = (char **)*((_QWORD *)v3 + 3), *v16 != i) )
        {
          __fastfail(3u);
        }
        *v16 = v15;
        *((_QWORD *)v15 + 1) = v16;
        v17 = v8;
        if ( *((unsigned int *)v3 + 1) >= (unsigned __int64)v8 + 32 )
        {
          v18 = &v3[v8];
          *(_DWORD *)v18 = 0;
          v19 = *((_DWORD *)v3 + 1) - v8;
          *((_QWORD *)v18 + 1) = v10;
          *((_DWORD *)v18 + 1) = v19;
          *((_DWORD *)v3 + 1) = v8;
          HeapInsertFreeList((__int64)v10, (unsigned int *)v18);
        }
        goto LABEL_36;
      }
LABEL_12:
      if ( v8 <= *((_DWORD *)v10 + 2) - *((_DWORD *)v10 + 8) )
      {
        v3 = (char *)v10[4];
        v17 = v8;
        v10[4] = &v3[v8];
        *((_DWORD *)v3 + 1) = v8;
        if ( v3 )
        {
          goto LABEL_36;
        }
      }
      else
      {
        v10 = (_QWORD *)v10[3];
        v22 = v10;
        v12 = v10;
        v11 = v10;
        if ( v10 )
        {
          continue;
        }
      }
      break;
    }
  }
  if ( hHeap != gpheapGlobal )
  {
    v20 = NewLocalHeap(&v22);
    goto LABEL_31;
  }
  if ( v8 + 56 <= (unsigned int)gdwGlobalHeapBlkSize )
  {
LABEL_24:
    v20 = NewGlobalHeap(&v22);
LABEL_31:
    v10 = v22;
    goto LABEL_32;
  }
  if ( (unsigned int)gdwGlobalHeapBlkSize * (v8 / (unsigned int)gdwGlobalHeapBlkSize + 1) <= 0x800000 )
  {
    LODWORD(gdwGlobalHeapBlkSize) = gdwGlobalHeapBlkSize * (v8 / (unsigned int)gdwGlobalHeapBlkSize + 1);
    goto LABEL_24;
  }
  if ( v8 <= 0x800000 )
  {
    LODWORD(gdwGlobalHeapBlkSize) = v8;
    goto LABEL_24;
  }
  v10 = 0LL;
  v20 = -1073741670;
LABEL_32:
  v17 = v8;
  if ( v20 )
  {
    v10 = 0LL;
  }
  else
  {
    v10[2] = hHeap;
    v4[3] = v10;
    v3 = (char *)v10[4];
    v10[4] = &v3[v8];
    *((_DWORD *)v3 + 1) = v8;
  }
  if ( v3 )
  {
LABEL_36:
    *(_DWORD *)v3 = dwFlags;
    *((_QWORD *)v3 + 1) = v10;
    memset(v3 + 16, 0, v17 - 16);
  }
  KeReleaseSpinLock(&gmutHeap, byte_1C00702F0);
  return (LPVOID)((unsigned __int64)(v3 + 16) & -(__int64)(v3 != 0LL));
}
