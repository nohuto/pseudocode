/*
 * XREFs of ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ @ 0x1802D9658
 * Callers:
 *     ??1CIDLNode@@QEAA@XZ @ 0x1802D2BFC (--1CIDLNode@@QEAA@XZ.c)
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x180439C8C (-_RemoveAll@CIDLNode@@IEAAJXZ.c)
 * Callees:
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z @ 0x1802D878C (--_G-$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z.c)
 */

void __fastcall CLinkedWalk<CIDLNode>::Delete(__int64 a1)
{
  LPVOID **v1; // r9
  LPVOID *v3; // rdx
  LPVOID *v4; // rcx
  LPVOID *v5; // rax
  LPVOID *v6; // rax

  v1 = *(LPVOID ***)a1;
  v3 = 0LL;
  v4 = **(LPVOID ***)a1;
  if ( v4 )
  {
    v5 = *(LPVOID **)(a1 + 8);
    while ( v4 != v5 )
    {
      v3 = v4;
      v4 = (LPVOID *)*v4;
      if ( !v4 )
        return;
    }
    v6 = (LPVOID *)*v5;
    if ( v3 )
      *v3 = v6;
    else
      *v1 = v6;
    **(_QWORD **)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 8) = v3;
    CLinkedNode<CIDLNode>::`scalar deleting destructor'(v4);
  }
}
