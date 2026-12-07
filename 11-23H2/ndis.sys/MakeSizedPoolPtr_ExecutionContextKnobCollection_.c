/*
 * XREFs of ??$MakeSizedPoolPtr@VExecutionContextKnobCollection@@@@YA?AV?$unique_ptr@VExecutionContextKnobCollection@@U?$KFreePool@VExecutionContextKnobCollection@@@@@wistd@@K_K@Z
 * Callers:
 *     ?Create@KnobCollection@@SAPEAV1@PEAVKnobNamespace@@PEBUKnobDescriptor@@_KP6AEPEAX1AEA_K@ZP6AJ312@Z3@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall MakeSizedPoolPtr<ExecutionContextKnobCollection>(_QWORD *a1, __int64 a2, SIZE_T a3)
{
  char *Pool2; // rax

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, a3, 'bkDN');
  if ( Pool2 )
  {
    *a1 = Pool2;
    *(_OWORD *)(Pool2 + 72) = 0LL;
    *((_QWORD *)Pool2 + 11) = 0LL;
    *(_OWORD *)(Pool2 + 8) = 0LL;
    *(_QWORD *)Pool2 = &ExecutionContextKnobCollection::`vftable';
    *((_QWORD *)Pool2 + 3) = 0LL;
    *((_QWORD *)Pool2 + 4) = 0LL;
    *((_QWORD *)Pool2 + 5) = 0LL;
    *((_QWORD *)Pool2 + 6) = 0LL;
    *((_QWORD *)Pool2 + 7) = 0LL;
    *((_QWORD *)Pool2 + 8) = 0LL;
  }
  else
  {
    *a1 = 0LL;
  }
  return a1;
}
