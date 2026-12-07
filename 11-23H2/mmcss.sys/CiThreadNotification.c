/*
 * XREFs of CiThreadNotification
 * Callers:
 *     <none>
 * Callees:
 *     CiThreadCleanup
 *     CiThreadDereference
 */

void __fastcall CiThreadNotification(HANDLE ProcessId, HANDLE ThreadId, BOOLEAN Create)
{
  struct _KTHREAD *CurrentThread; // rbx
  volatile signed __int64 *v4; // rdi
  unsigned __int64 Root; // rax
  unsigned __int64 v6; // rcx

  if ( Create )
  {
    return;
  }
  CurrentThread = KeGetCurrentThread();
  v4 = 0LL;
  KeAcquireSpinLockRaiseToDpc(&CiThreadTreeLock);
  unk_1C0007158 = KeGetCurrentThread();
  Root = (unsigned __int64)CiThreadTree.Root;
  if ( (unk_1C0007168 & 1) != 0 )
  {
    if ( !CiThreadTree.Root )
    {
      unk_1C0007158 = 0LL;
      KeReleaseSpinLock(&CiThreadTreeLock, 0);
      return;
    }
    Root = (unsigned __int64)&CiThreadTree ^ (unsigned __int64)CiThreadTree.Root;
  }
  if ( !Root )
  {
    goto LABEL_6;
  }
  do
  {
    if ( (unsigned __int64)CurrentThread >= *(_QWORD *)(Root + 56) )
    {
      if ( (unsigned __int64)CurrentThread <= *(_QWORD *)(Root + 56) )
      {
        break;
      }
      v6 = *(_QWORD *)(Root + 8);
      if ( (unk_1C0007168 & 1) != 0 && v6 )
      {
LABEL_14:
        Root ^= v6;
        continue;
      }
    }
    else
    {
      v6 = *(_QWORD *)Root;
      if ( (unk_1C0007168 & 1) != 0 && v6 )
      {
        goto LABEL_14;
      }
    }
    Root = v6;
  }
  while ( Root );
  if ( Root )
  {
    v4 = (volatile signed __int64 *)(Root - 40);
    if ( _InterlockedIncrement64((volatile signed __int64 *)(Root - 40 + 32)) <= 1 )
    {
      __fastfail(0xEu);
    }
  }
LABEL_6:
  unk_1C0007158 = 0LL;
  KeReleaseSpinLock(&CiThreadTreeLock, 0);
  if ( v4 )
  {
    CiThreadCleanup((__int64)v4);
    CiThreadDereference(v4);
  }
}
