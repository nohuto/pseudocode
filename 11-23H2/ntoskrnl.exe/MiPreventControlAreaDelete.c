/*
 * XREFs of MiPreventControlAreaDelete
 * Callers:
 *     MiDeleteCachedSubsection
 *     MiFlushControlArea
 * Callees:
 *     ObfReferenceObjectWithTag
 */

unsigned __int64 __fastcall MiPreventControlAreaDelete(__int64 a1)
{
  unsigned __int64 v1; // rbx

  _InterlockedIncrement64((volatile signed __int64 *)(a1 + 112));
  *(_QWORD *)(*(_QWORD *)(qword_140C67488 + 8LL * (*(_WORD *)(a1 + 60) & 0x3FF)) + 1752LL) = a1;
  v1 = *(_QWORD *)(a1 + 64) & 0xFFFFFFFFFFFFFFF0uLL;
  if ( v1 )
  {
    ObfReferenceObjectWithTag((PVOID)(*(_QWORD *)(a1 + 64) & 0xFFFFFFFFFFFFFFF0uLL), 'cSmM');
  }
  return v1;
}
