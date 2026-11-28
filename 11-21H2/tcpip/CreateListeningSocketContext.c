/*
 * XREFs of CreateListeningSocketContext @ 0x1C01C6890
 * Callers:
 *     InitalizeClientGlobals @ 0x1C01C3AAC (InitalizeClientGlobals.c)
 * Callees:
 *     memset @ 0x1C00C9500 (memset.c)
 *     FseAllocateSocketOpContext @ 0x1C01C69D0 (FseAllocateSocketOpContext.c)
 *     FseFreePreAllocatedSocketOpContext @ 0x1C01C6C3C (FseFreePreAllocatedSocketOpContext.c)
 */

__int64 __fastcall CreateListeningSocketContext(__int64 a1, _QWORD *a2)
{
  char *PoolWithTag; // rax
  char *v5; // rbx
  int SocketOpContext; // edi
  int v7; // edx
  int v8; // r9d
  int v9; // ebp
  PVOID *v10; // rsi
  __int64 *v11; // r15
  __int64 v12; // r14
  __int64 v13; // rcx

  *a2 = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x1B0uLL, 0x63537346u);
  v5 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag + 1, 0, 0x1AFuLL);
    *v5 = 1;
    v5[40] = 0;
    *((_QWORD *)v5 + 2) = CleanupListeningSocketContext;
    v5[41] = 0;
    *((_DWORD *)v5 + 2) = 0;
    _InterlockedIncrement((volatile signed __int32 *)v5 + 2);
    *((_QWORD *)v5 + 6) = a1;
    KeInitializeEvent((PRKEVENT)(v5 + 56), NotificationEvent, 0);
    v9 = 0;
    v10 = (PVOID *)(v5 + 80);
    v11 = (__int64 *)(v5 + 80);
    v12 = 2LL;
    while ( 1 )
    {
      LOBYTE(v8) = 1;
      SocketOpContext = FseAllocateSocketOpContext((_DWORD)v5, v7, 0, v8, (__int64)&v5[8 * v9 + 80]);
      if ( SocketOpContext < 0 )
        break;
      v13 = *v11;
      ++v9;
      ++v11;
      *(_BYTE *)(v13 + 16) = 1;
      if ( v9 >= 2 )
      {
        *((_DWORD *)v5 + 11) = 0;
        *a2 = v5;
        return (unsigned int)SocketOpContext;
      }
    }
    do
    {
      if ( *v10 )
        FseFreePreAllocatedSocketOpContext(*v10);
      ++v10;
      --v12;
    }
    while ( v12 );
    ExFreePoolWithTag(v5, 0x63537346u);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)SocketOpContext;
}
