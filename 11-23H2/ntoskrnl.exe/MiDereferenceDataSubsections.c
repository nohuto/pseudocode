/*
 * XREFs of MiDereferenceDataSubsections
 * Callers:
 *     MiInsertInSystemSpace
 * Callees:
 *     MiDecrementLargeSubsections
 *     MiLocateSubsectionNode
 *     MiOffsetToProtos
 *     MiRemoveViewsFromSectionWithPfn
 */

void __fastcall MiDereferenceDataSubsections(__int64 a1, unsigned __int64 *a2, __int64 a3, int a4, int a5)
{
  __int64 *v9; // rbp
  unsigned __int64 v10; // r14
  bool v11; // cf
  unsigned int v12; // edi
  _QWORD *SubsectionNode; // rax
  unsigned __int64 v14; // [rsp+58h] [rbp+10h] BYREF

  v14 = 0LL;
  v9 = (__int64 *)MiOffsetToProtos(a1, *a2, &v14);
  v10 = a3 + v14;
  v11 = a5 != 0;
  a5 = -a5;
  v12 = v11 ? 0xFFFFFF80 : 0;
  if ( a4 )
  {
    SubsectionNode = MiLocateSubsectionNode(a1, (a3 << 12) + *a2 - 1, 0);
    MiDecrementLargeSubsections(v9, (__int64)SubsectionNode);
  }
  MiRemoveViewsFromSectionWithPfn((__int64)v9, v10, v12 + 8);
}
