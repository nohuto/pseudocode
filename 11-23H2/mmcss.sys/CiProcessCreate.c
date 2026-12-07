/*
 * XREFs of CiProcessCreate
 * Callers:
 *     CiDispatchCreateNotificationClient
 *     CiThreadCreate
 * Callees:
 *     CiProcessComparer
 *     memset
 */

__int64 __fastcall CiProcessCreate(volatile signed __int64 **a1)
{
  volatile signed __int64 *Pool2; // rax
  volatile signed __int64 *v3; // rsi
  __int64 v4; // rcx
  BOOLEAN v5; // r8
  PRTL_BALANCED_NODE Root; // rbx
  unsigned __int64 v7; // rdi
  int v8; // eax
  _RTL_BALANCED_NODE *v9; // rax
  volatile signed __int64 *v10; // rbx
  __int64 result; // rax

  Pool2 = (volatile signed __int64 *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, 0x60uLL, 'PscM');
  v3 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  memset((void *)Pool2, 0, 0x60uLL);
  *(_DWORD *)v3 = 1;
  *((_QWORD *)v3 + 4) = 1LL;
  *((_QWORD *)v3 + 10) = PsGetCurrentProcess(v4);
  *((_QWORD *)v3 + 9) = v3 + 8;
  *((_QWORD *)v3 + 8) = v3 + 8;
  ObfReferenceObject(*((PVOID *)v3 + 10));
  ExAcquirePushLockExclusiveEx(&CiProcessTreeLock, 0);
  v5 = 0;
  Root = CiProcessTree.Root;
  unk_1C0007178 = KeGetCurrentThread();
  v7 = *((_QWORD *)v3 + 10);
  if ( !CiProcessTree.Root )
  {
LABEL_10:
    RtlRbInsertNodeEx(&CiProcessTree, Root, v5, (PRTL_BALANCED_NODE)(v3 + 5));
    unk_1C0007178 = 0LL;
    ExReleasePushLockExclusiveEx(&CiProcessTreeLock, 0);
    goto LABEL_14;
  }
  while ( 1 )
  {
    v8 = CiProcessComparer(v7, (__int64)Root);
    if ( v8 <= 0 )
    {
      break;
    }
    v9 = Root->Children[1];
    if ( !v9 )
    {
      v5 = 1;
      goto LABEL_10;
    }
LABEL_5:
    Root = v9;
  }
  if ( v8 < 0 )
  {
    v9 = Root->Children[0];
    if ( !Root->Children[0] )
    {
      v5 = 0;
      goto LABEL_10;
    }
    goto LABEL_5;
  }
  v10 = (volatile signed __int64 *)&Root[-2].Children[1];
  if ( _InterlockedIncrement64(v10 + 4) <= 1 )
  {
    __fastfail(0xEu);
  }
  unk_1C0007178 = 0LL;
  ExReleasePushLockExclusiveEx(&CiProcessTreeLock, 0);
  if ( v10 )
  {
    ObfDereferenceObject(*((PVOID *)v3 + 10));
    ExFreePoolWithTag((PVOID)v3, 'PscM');
    v3 = v10;
  }
LABEL_14:
  result = 0LL;
  *a1 = v3;
  return result;
}
