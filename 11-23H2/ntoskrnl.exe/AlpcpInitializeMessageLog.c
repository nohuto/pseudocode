/*
 * XREFs of AlpcpInitializeMessageLog
 * Callers:
 *     AlpcpInitSystem
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall AlpcpInitializeMessageLog(unsigned __int64 a1, unsigned __int64 a2)
{
  unsigned int v2; // ebx
  _QWORD *Pool2; // rax
  __int64 v7; // rcx
  char *v8; // rbp
  char *v9; // r8
  PVOID v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // rax
  char *v13; // rcx
  char **v14; // rax
  __int64 v15; // rax
  char **v16; // rcx
  char *v17; // rax

  v2 = 0;
  AlpcpMessageLogLock = 0LL;
  qword_140C40728 = (__int64)&AlpcpMessageLogListHead;
  AlpcpMessageLogListHead = (__int64)&AlpcpMessageLogListHead;
  qword_140C406F8 = (__int64)&AlpcpFreeMessageLogListHead;
  AlpcpFreeMessageLogListHead = (__int64)&AlpcpFreeMessageLogListHead;
  qword_140C40708 = (__int64)&AlpcpFreeMessageSnapshotListHead;
  AlpcpFreeMessageSnapshotListHead = (__int64)&AlpcpFreeMessageSnapshotListHead;
  if ( !a1 || !a2 )
  {
    return 0LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x4000uLL, 'lMlA');
  AlpcpMessageLogLookupTable = Pool2;
  if ( Pool2 )
  {
    v7 = 1024LL;
    do
    {
      Pool2[1] = Pool2;
      *Pool2 = Pool2;
      Pool2 += 2;
      --v7;
    }
    while ( v7 );
    v8 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, a1 << 6, 'lMlA');
    if ( !v8 )
    {
      v10 = AlpcpMessageLogLookupTable;
      goto LABEL_11;
    }
    v9 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 120 * a2, 'sMlA');
    if ( !v9 )
    {
      ExFreePoolWithTag(AlpcpMessageLogLookupTable, 0);
      v10 = v8;
LABEL_11:
      ExFreePoolWithTag(v10, 0);
      return 3221225626LL;
    }
    v11 = 0;
    if ( a1 )
    {
      v12 = 0LL;
      while ( 1 )
      {
        v13 = &v8[64 * v12];
        *((_QWORD *)v13 + 7) = v13 + 48;
        *((_QWORD *)v13 + 6) = v13 + 48;
        v14 = (char **)qword_140C406F8;
        if ( *(__int64 **)qword_140C406F8 != &AlpcpFreeMessageLogListHead )
        {
          break;
        }
        *((_QWORD *)v13 + 1) = qword_140C406F8;
        ++v11;
        *(_QWORD *)v13 = &AlpcpFreeMessageLogListHead;
        *v14 = v13;
        v12 = v11;
        qword_140C406F8 = (__int64)v13;
        if ( v11 >= a1 )
        {
          goto LABEL_17;
        }
      }
LABEL_22:
      __fastfail(3u);
    }
LABEL_17:
    if ( a2 )
    {
      v15 = 0LL;
      while ( 1 )
      {
        v16 = (char **)qword_140C40708;
        v17 = &v9[120 * v15];
        if ( *(__int64 **)qword_140C40708 != &AlpcpFreeMessageSnapshotListHead )
        {
          break;
        }
        *(_QWORD *)v17 = &AlpcpFreeMessageSnapshotListHead;
        ++v2;
        *((_QWORD *)v17 + 1) = v16;
        *v16 = v17;
        qword_140C40708 = (__int64)v17;
        v15 = v2;
        if ( v2 >= a2 )
        {
          return 0LL;
        }
      }
      goto LABEL_22;
    }
    return 0LL;
  }
  return 3221225626LL;
}
