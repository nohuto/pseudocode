/*
 * XREFs of SdbInitDatabaseEx
 * Callers:
 *     SdbInitDatabase
 * Callees:
 *     __security_check_cookie
 *     AslFree
 *     AslLogCallPrintf
 *     memset_0
 *     SdbCloseDatabaseRead
 *     SdbGetMergeStubPath
 *     SdbGetPathSystemSdb
 *     SdbOpenDatabase
 *     SdbPdbIsRedirected
 *     SdbpGetBinaryRuntimePlatform
 *     SdbpGetCurrentOSKind
 *     SdbpInitializeMatchers
 *     ShimExceptionHandler
 */

__int64 __fastcall SdbInitDatabaseEx(__int64 a1, __int64 a2, __int16 a3)
{
  unsigned __int16 *Heap; // rax
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // eax
  __int64 *v11; // rsi
  __int64 v12; // rax
  int MergeStubPath; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rcx
  __int16 v18; // [rsp+38h] [rbp-250h] BYREF
  unsigned __int16 *v19[4]; // [rsp+40h] [rbp-248h] BYREF
  wchar_t v20[264]; // [rsp+60h] [rbp-228h] BYREF

  memset_0(v20, 0, 0x208uLL);
  v19[0] = 0LL;
  Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x6F8uLL);
  v6 = (__int64)Heap;
  v19[1] = Heap;
  if ( !Heap )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbInitDatabaseEx", 541LL, (__int64)"Failed to allocate sdb context");
    return 0LL;
  }
  Heap[292] = a3;
  v18 = a3;
  if ( SdbGetPathSystemSdb(v20, v5, 1, (__int64)&v18) )
  {
    v10 = 0;
  }
  else
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpResolveInitSdbPath",
      471LL,
      (__int64)"SdbGetPathSystemSdb failed to get file path for SDB_SYSTEM");
    v10 = -1073741823;
  }
  if ( v10 < 0 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbInitDatabaseEx",
      556LL,
      (__int64)"SdbpResolveInitSdbPath failed to resolve the sdb path [%x]",
      v10);
    v11 = (__int64 *)(v6 + 8);
LABEL_17:
    if ( *v11 )
    {
      SdbCloseDatabaseRead(*v11);
    }
    v17 = *(_QWORD *)(v6 + 16);
    if ( v17 )
    {
      SdbCloseDatabaseRead(v17);
    }
    AslFree(NtCurrentPeb()->ProcessHeap, (void *)v6);
    if ( v19[0] )
    {
      AslFree(NtCurrentPeb()->ProcessHeap, v19[0]);
    }
    return 0LL;
  }
  *(_QWORD *)(v6 + 8) = SdbOpenDatabase(v20, v8, v9);
  v11 = (__int64 *)(v6 + 8);
  v19[2] = (unsigned __int16 *)(v6 + 8);
  v12 = *(_QWORD *)(v6 + 8);
  if ( !v12 )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbInitDatabaseEx", 575LL, (__int64)"Unable to open main database %S", v20);
    goto LABEL_17;
  }
  *(_QWORD *)(v6 + 56) = v12;
  *(_DWORD *)(v6 + 64) = 3;
  *(_OWORD *)(v6 + 40) = *(_OWORD *)(v12 + 28);
  v19[3] = (unsigned __int16 *)(v6 + 36);
  *(_DWORD *)(v6 + 36) |= 1u;
  MergeStubPath = SdbGetMergeStubPath(v19, v20);
  if ( MergeStubPath == -1073741772 )
  {
    goto LABEL_24;
  }
  if ( MergeStubPath < 0 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbInitDatabaseEx",
      608LL,
      (__int64)"Unable to find merge stub database for %S",
      v20);
    goto LABEL_17;
  }
  if ( (unsigned int)SdbPdbIsRedirected((const wchar_t ***)*v11, v20) )
  {
LABEL_24:
    *(_QWORD *)(v6 + 16) = 0LL;
  }
  else
  {
    *(_QWORD *)(v6 + 16) = SdbOpenDatabase(v19[0], v14, v15);
    v16 = *(_QWORD *)(v6 + 16);
    if ( !v16 )
    {
      AslLogCallPrintf(1LL, (__int64)"SdbInitDatabaseEx", 637LL, (__int64)"Unable to open merge stub database %S", v20);
      goto LABEL_17;
    }
    *(_QWORD *)(v6 + 120) = v16;
    *(_DWORD *)(v6 + 128) = 3;
    *(_OWORD *)(v6 + 104) = *(_OWORD *)(v16 + 28);
    *(_DWORD *)(v6 + 36) |= 4u;
  }
  if ( v19[0] )
  {
    AslFree(NtCurrentPeb()->ProcessHeap, v19[0]);
  }
  SdbpInitializeMatchers(v6);
  *(_DWORD *)(v6 + 552) = SdbpGetBinaryRuntimePlatform(a3);
  SdbpGetCurrentOSKind((_DWORD *)(v6 + 568));
  return v6;
}
