/*
 * XREFs of MiAddPendingBadPageNode
 * Callers:
 *     MiSetPfnRemovalRequested
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     RtlAvlInsertNodeEx
 */

void __fastcall MiAddPendingBadPageNode(unsigned __int64 a1, unsigned __int64 a2)
{
  bool v2; // bl
  _QWORD *v5; // rdx
  _QWORD *v6; // rax

  v2 = 0;
  if ( a2 )
  {
    *(_QWORD *)(a2 + 24) = a1;
  }
  ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140C673D0);
  if ( !a2 )
  {
    ++qword_140C673D8;
    goto LABEL_13;
  }
  v5 = (_QWORD *)qword_140C673C0;
  if ( !qword_140C673C0 )
  {
    goto LABEL_11;
  }
  while ( a1 < v5[3] )
  {
    v6 = (_QWORD *)*v5;
    if ( !*v5 )
    {
      goto LABEL_11;
    }
LABEL_9:
    v5 = v6;
  }
  v6 = (_QWORD *)v5[1];
  if ( v6 )
  {
    goto LABEL_9;
  }
  v2 = 1;
LABEL_11:
  RtlAvlInsertNodeEx((unsigned __int64 *)&qword_140C673C0, (unsigned __int64)v5, v2, a2);
LABEL_13:
  ++qword_140C673C8;
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C673D0);
}
