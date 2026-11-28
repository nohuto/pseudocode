/*
 * XREFs of IppDeleteMfeSetUnderLock @ 0x1C019B134
 * Callers:
 *     IppUpdateCompartment @ 0x1C018B328 (IppUpdateCompartment.c)
 * Callees:
 *     IppRemoveMfeUnderLock @ 0x1C019BF88 (IppRemoveMfeUnderLock.c)
 */

__int64 __fastcall IppDeleteMfeSetUnderLock(__int64 a1)
{
  __int64 v1; // rsi
  unsigned int i; // edi
  _QWORD *j; // rbx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 712);
  for ( i = 0; i < *(_DWORD *)(v1 + 4); ++i )
  {
    for ( j = (_QWORD *)(*(_QWORD *)(v1 + 8) + 16LL * i); (_QWORD *)*j != j; result = IppRemoveMfeUnderLock(*j) )
      ;
  }
  return result;
}
