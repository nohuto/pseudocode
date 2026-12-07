/*
 * XREFs of MiFreezeIoPfnNode
 * Callers:
 *     MiDbgTranslatePhysicalAddress
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     ExTryAcquireSpinLockSharedAtDpcLevel
 *     MiLockIoPfnTree
 */

__int64 __fastcall MiFreezeIoPfnNode(unsigned __int64 a1, int a2, __int64 a3)
{
  __int64 v6; // rsi
  _QWORD *v8; // rbx
  unsigned __int64 v9; // rax
  LONG *v10; // rcx

  *(_QWORD *)a3 = 0LL;
  v6 = *((_QWORD *)KeGetCurrentPrcb()->MmInternal + 1577);
  if ( a2 )
  {
    *(_BYTE *)(a3 + 8) = 1;
    if ( !ExTryAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v6 + 384)) )
    {
      return 0LL;
    }
  }
  else
  {
    *(_BYTE *)(a3 + 8) = 0;
    MiLockIoPfnTree(5);
  }
  v8 = (_QWORD *)*((_QWORD *)&xmmword_140C69640 + 1);
  while ( v8 )
  {
    v9 = v8[3];
    if ( a1 >= v9 )
    {
      if ( a1 < v9 + 512 )
      {
        break;
      }
      v8 = (_QWORD *)v8[1];
    }
    else
    {
      v8 = (_QWORD *)*v8;
    }
  }
  if ( v8 )
  {
    v10 = (LONG *)v8 + 43;
    if ( a2 )
    {
      if ( !ExTryAcquireSpinLockExclusiveAtDpcLevel(v10) )
      {
        ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v6 + 384));
        *(_BYTE *)(a3 + 8) = 0;
        return 0LL;
      }
    }
    else
    {
      ExAcquireSpinLockExclusiveAtDpcLevel(v10);
    }
    *(_QWORD *)a3 = v8;
  }
  return 1LL;
}
