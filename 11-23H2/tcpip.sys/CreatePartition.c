/*
 * XREFs of CreatePartition
 * Callers:
 *     InitalizeClientGlobals
 * Callees:
 *     CleanupConnectionSocketContext
 *     CreateConnectionSocketContext
 *     memset
 */

__int64 __fastcall CreatePartition(_OWORD *a1, __int64 a2, __int64 a3, __int64 *a4)
{
  PVOID Pool2; // rax
  __int64 v8; // rbx
  unsigned int v9; // esi
  __int64 v10; // rdx
  int ConnectionSocketContext; // eax
  __int64 v12; // rcx

  *a4 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x490uLL, 'dPsF');
  v8 = (__int64)Pool2;
  if ( Pool2 )
  {
    memset(Pool2, 0, 0x490uLL);
    *(_OWORD *)(v8 + 24) = *a1;
    *(_QWORD *)(v8 + 48) = 0LL;
    *(_QWORD *)(v8 + 96) = CleanupPartition;
    *(_DWORD *)(v8 + 88) = 0;
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 88));
    *(_QWORD *)(v8 + 64) = 0LL;
    *(_QWORD *)(v8 + 72) = 0LL;
    *(_DWORD *)(v8 + 112) = 1;
    *(_DWORD *)(v8 + 80) = 0;
    ConnectionSocketContext = CreateConnectionSocketContext(v8, v10, a3, (_QWORD *)(v8 + 104));
    v12 = *(_QWORD *)(v8 + 104);
    v9 = ConnectionSocketContext;
    if ( ConnectionSocketContext < 0 )
    {
      if ( v12 )
      {
        CleanupConnectionSocketContext(v12 + 8);
        *(_QWORD *)(v8 + 104) = 0LL;
      }
      ExFreePoolWithTag((PVOID)v8, 'dPsF');
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
      *a4 = v8;
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v9;
}
