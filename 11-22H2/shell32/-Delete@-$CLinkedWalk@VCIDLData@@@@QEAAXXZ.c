/*
 * XREFs of ?Delete@?$CLinkedWalk@VCIDLData@@@@QEAAXXZ @ 0x18032C770
 * Callers:
 *     ??1CIDLNode@@QEAA@XZ @ 0x18032B498 (--1CIDLNode@@QEAA@XZ.c)
 *     ?_RemoveData@CIDLNode@@IEAAJ_J@Z @ 0x180334668 (-_RemoveData@CIDLNode@@IEAAJ_J@Z.c)
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x1804C08B0 (-_RemoveAll@CIDLNode@@IEAAJXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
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
        *v3 = v5;
      else
        *v1 = v5;
      **(_QWORD **)(a1 + 8) = 0LL;
      *(_QWORD *)(a1 + 8) = v3;
      operator delete(i);
      return;
    }
    v3 = i;
  }
}
