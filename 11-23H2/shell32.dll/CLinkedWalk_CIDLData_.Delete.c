/*
 * XREFs of ?Delete@?$CLinkedWalk@VCIDLData@@@@QEAAXXZ
 * Callers:
 *     ??1CIDLNode@@QEAA@XZ
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ
 *     ?_RemoveData@CIDLNode@@IEAAJ_J@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall CLinkedWalk<CIDLData>::Delete(__int64 a1)
{
  _QWORD *v1; // r10
  _QWORD *v3; // r8
  _QWORD *i; // rcx
  __int64 v5; // r9

  v1 = *(_QWORD **)a1;
  v3 = 0LL;
  for ( i = **(_QWORD ***)a1; i; i = (_QWORD *)*i )
  {
    if ( i == *(_QWORD **)(a1 + 8) )
    {
      v5 = **(_QWORD **)(a1 + 8);
      if ( v3 )
      {
        *v3 = v5;
      }
      else
      {
        *v1 = v5;
      }
      **(_QWORD **)(a1 + 8) = 0LL;
      *(_QWORD *)(a1 + 8) = v3;
      operator delete(i);
      return;
    }
    v3 = i;
  }
}
