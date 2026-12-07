/*
 * XREFs of CreateListeningSocketContext
 * Callers:
 *     InitalizeClientGlobals
 * Callees:
 *     FseAllocateSocketOpContext
 *     FseFreePreAllocatedSocketOpContext
 *     memset
 */

__int64 __fastcall CreateListeningSocketContext(__int64 a1, _QWORD *a2)
{
  char *Pool2; // rax
  char *v5; // rbx
  int SocketOpContext; // edi
  __int64 v7; // rdx
  int v8; // ebp
  PVOID *v9; // rsi
  __int64 *v10; // r15
  __int64 v11; // r14
  __int64 v12; // rcx

  *a2 = 0LL;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1B0uLL, 'cSsF');
  v5 = Pool2;
  if ( Pool2 )
  {
    memset(Pool2 + 1, 0, 0x1AFuLL);
    *v5 = 1;
    v5[40] = 0;
    *((_QWORD *)v5 + 2) = CleanupListeningSocketContext;
    v5[41] = 0;
    *((_DWORD *)v5 + 2) = 0;
    _InterlockedIncrement((volatile signed __int32 *)v5 + 2);
    *((_QWORD *)v5 + 6) = a1;
    KeInitializeEvent((PRKEVENT)(v5 + 56), NotificationEvent, 0);
    v8 = 0;
    v9 = (PVOID *)(v5 + 80);
    v10 = (__int64 *)(v5 + 80);
    v11 = 2LL;
    while ( 1 )
    {
      SocketOpContext = FseAllocateSocketOpContext((__int64)v5, v7, 0, 1, (char **)&v5[8 * v8 + 80]);
      if ( SocketOpContext < 0 )
      {
        break;
      }
      v12 = *v10;
      ++v8;
      ++v10;
      *(_BYTE *)(v12 + 16) = 1;
      if ( v8 >= 2 )
      {
        *((_DWORD *)v5 + 11) = 0;
        *a2 = v5;
        return (unsigned int)SocketOpContext;
      }
    }
    do
    {
      if ( *v9 )
      {
        FseFreePreAllocatedSocketOpContext(*v9);
      }
      ++v9;
      --v11;
    }
    while ( v11 );
    ExFreePoolWithTag(v5, 'cSsF');
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)SocketOpContext;
}
