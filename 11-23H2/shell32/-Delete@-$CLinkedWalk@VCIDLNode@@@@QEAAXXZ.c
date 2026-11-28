/*
 * XREFs of ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ @ 0x18032BFE4
 * Callers:
 *     ??1CIDLNode@@QEAA@XZ @ 0x18032ACA8 (--1CIDLNode@@QEAA@XZ.c)
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x1804C0220 (-_RemoveAll@CIDLNode@@IEAAJXZ.c)
 * Callees:
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z @ 0x18032B048 (--_G-$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z.c)
 */

LPVOID *__fastcall CLinkedWalk<CIDLNode>::Delete(LPVOID ***a1)
{
  LPVOID **v1; // r10
  LPVOID *v3; // r8
  LPVOID *i; // rcx
  LPVOID *v5; // r9
  LPVOID *result; // rax

  v1 = *a1;
  v3 = 0LL;
  for ( i = **a1; i; i = (LPVOID *)*i )
  {
    if ( i == (LPVOID *)a1[1] )
    {
      v5 = *a1[1];
      if ( v3 )
        *v3 = v5;
      else
        *v1 = v5;
      *a1[1] = 0LL;
      a1[1] = (LPVOID **)v3;
      return CLinkedNode<CIDLNode>::`scalar deleting destructor'(i);
    }
    v3 = i;
  }
  return result;
}
