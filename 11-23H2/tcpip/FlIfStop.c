/*
 * XREFs of FlIfStop @ 0x1C01C0C50
 * Callers:
 *     <none>
 * Callees:
 *     FlIfpDeregisterNdisIfProvider @ 0x1C01C0E1C (FlIfpDeregisterNdisIfProvider.c)
 */

NTSTATUS FlIfStop()
{
  PVOID v0; // rcx
  __int64 v1; // rax

  FlStartedModules &= ~0x200uLL;
  FlIfpDeregisterNdisIfProvider(&FlIsolationState);
  while ( 1 )
  {
    v0 = qword_1C021DE88;
    if ( qword_1C021DE88 == &qword_1C021DE88 )
      break;
    if ( *((PVOID **)qword_1C021DE88 + 1) != &qword_1C021DE88
      || (v1 = *(_QWORD *)qword_1C021DE88, *(PVOID *)(*(_QWORD *)qword_1C021DE88 + 8LL) != qword_1C021DE88) )
    {
      __fastfail(3u);
    }
    qword_1C021DE88 = *(PVOID *)qword_1C021DE88;
    *(_QWORD *)(v1 + 8) = &qword_1C021DE88;
    ExFreePoolWithTag(v0, 0);
  }
  return ExDeleteResourceLite(&Resource);
}
