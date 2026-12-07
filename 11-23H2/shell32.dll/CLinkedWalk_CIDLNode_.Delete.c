/*
 * XREFs of ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ
 * Callers:
 *     ??1CIDLNode@@QEAA@XZ
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ
 * Callees:
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z
 */

char *__fastcall CLinkedWalk<CIDLNode>::Delete(char ***a1)
{
  char **v1; // r10
  char *v3; // r8
  char *i; // rcx
  char *v5; // r9
  char *result; // rax

  v1 = *a1;
  v3 = 0LL;
  for ( i = **a1; i; i = *(char **)i )
  {
    if ( i == (char *)a1[1] )
    {
      v5 = *a1[1];
      if ( v3 )
      {
        *(_QWORD *)v3 = v5;
      }
      else
      {
        *v1 = v5;
      }
      *a1[1] = 0LL;
      a1[1] = (char **)v3;
      return CLinkedNode<CIDLNode>::`scalar deleting destructor'(i);
    }
    v3 = i;
  }
  return result;
}
