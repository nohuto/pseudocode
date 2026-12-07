/*
 * XREFs of CmpTransEnlistUowInKcb
 * Callers:
 *     CmDeleteKey
 *     CmDeleteValueKey
 *     CmpCreateChild
 *     CmpSetKeySecurity
 *     CmpUndoDeleteKeyForTransEx
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 *     CmSetValueKey
 * Callees:
 *     CmpReferenceKeyControlBlock
 */

void __fastcall CmpTransEnlistUowInKcb(_QWORD *a1, ULONG_PTR a2)
{
  ULONG_PTR v2; // r8
  ULONG_PTR **v4; // rdx
  ULONG_PTR *v5; // rax

  v2 = a2 + 208;
  v4 = *(ULONG_PTR ***)(a2 + 216);
  v5 = a1 + 4;
  if ( *v4 != (ULONG_PTR *)v2 )
  {
    __fastfail(3u);
  }
  *v5 = v2;
  a1[5] = v4;
  *v4 = v5;
  *(_QWORD *)(v2 + 8) = v5;
  CmpReferenceKeyControlBlock(a2);
  a1[6] = a2;
}
