/*
 * XREFs of CiThreadInsertInTree
 * Callers:
 *     CiThreadCreate
 * Callees:
 *     <none>
 */

char __fastcall CiThreadInsertInTree(__int64 a1)
{
  PRTL_BALANCED_NODE Root; // rdx
  _RTL_BALANCED_NODE *v3; // rax
  _RTL_BALANCED_NODE *v4; // r8

  KeAcquireSpinLockRaiseToDpc(&CiThreadTreeLock);
  Root = CiThreadTree.Root;
  unk_1C0007158 = KeGetCurrentThread();
  LOBYTE(v3) = 0;
  v4 = *(_RTL_BALANCED_NODE **)(a1 + 96);
  if ( !CiThreadTree.Root )
  {
    goto LABEL_10;
  }
  while ( 1 )
  {
    if ( v4 < Root[2].Children[1] )
    {
      v3 = Root->Children[0];
      if ( !Root->Children[0] )
      {
        goto LABEL_10;
      }
      goto LABEL_5;
    }
    if ( v4 <= Root[2].Children[1] )
    {
      unk_1C0007158 = 0LL;
      KeReleaseSpinLock(&CiThreadTreeLock, 0);
      return 0;
    }
    v3 = Root->Children[1];
    if ( !v3 )
    {
      break;
    }
LABEL_5:
    Root = v3;
  }
  LOBYTE(v3) = 1;
LABEL_10:
  RtlRbInsertNodeEx(&CiThreadTree, Root, (BOOLEAN)v3, (PRTL_BALANCED_NODE)(a1 + 40));
  unk_1C0007158 = 0LL;
  KeReleaseSpinLock(&CiThreadTreeLock, 0);
  return 1;
}
