/*
 * XREFs of ExpWnfFreeScopeInstance
 * Callers:
 *     ExpWnfDeleteScopeById
 *     ExpWnfDeleteScopeInstances
 *     ExpWnfResolveScopeInstance
 * Callees:
 *     ExFreePoolWithTag
 *     ExpWnfDeleteNameInstanceCallback
 *     ExpWnfDestroyPermanentDataStore
 *     ExWaitForRundownProtectionRelease
 */

void __fastcall ExpWnfFreeScopeInstance(_EX_RUNDOWN_REF *P, char a2)
{
  _QWORD *Count; // rcx
  _QWORD *v4; // rdx
  _QWORD *v5; // rax
  __int64 v6; // rdi
  unsigned __int64 v7; // rdi
  char *v8; // rcx
  char *v9; // rcx

  if ( a2 )
  {
    ExWaitForRundownProtectionRelease(P + 1);
    Count = (_QWORD *)P[7].Count;
    if ( Count )
    {
      while ( 1 )
      {
        v4 = (_QWORD *)*Count;
        if ( *Count )
        {
          break;
        }
        v5 = Count + 1;
        v4 = (_QWORD *)Count[1];
        if ( v4 )
        {
LABEL_5:
          *v5 = 0LL;
          Count = v4;
        }
        else
        {
          v6 = Count[2];
          ExpWnfDeleteNameInstanceCallback((__int64)Count, (__int64)P);
          v7 = v6 & 0xFFFFFFFFFFFFFFFCuLL;
          if ( !v7 )
          {
            goto LABEL_9;
          }
          Count = (_QWORD *)v7;
        }
      }
      v5 = Count;
      goto LABEL_5;
    }
LABEL_9:
    P[7].Count = 0LL;
  }
  v8 = (char *)P[8].Count;
  if ( v8 )
  {
    ExpWnfDestroyPermanentDataStore(v8);
  }
  v9 = (char *)P[9].Count;
  if ( v9 )
  {
    ExpWnfDestroyPermanentDataStore(v9);
  }
  ExFreePoolWithTag(P, ' fnW');
}
