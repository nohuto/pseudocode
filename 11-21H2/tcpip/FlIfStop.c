/*
 * XREFs of FlIfStop @ 0x1C01B5340
 * Callers:
 *     <none>
 * Callees:
 *     FlIfpDeregisterNdisIfProvider @ 0x1C01B550C (FlIfpDeregisterNdisIfProvider.c)
 */

NTSTATUS FlIfStop()
{
  PVOID v0; // rcx
  __int64 v1; // rax

  FlStartedModules &= ~0x200uLL;
  FlIfpDeregisterNdisIfProvider(&FlIsolationState);
  while ( 1 )
  {
    v0 = qword_1C0214768;
    if ( qword_1C0214768 == &qword_1C0214768 )
      break;
    if ( *((PVOID **)qword_1C0214768 + 1) != &qword_1C0214768
      || (v1 = *(_QWORD *)qword_1C0214768, *(PVOID *)(*(_QWORD *)qword_1C0214768 + 8LL) != qword_1C0214768) )
    {
      __fastfail(3u);
    }
    qword_1C0214768 = *(PVOID *)qword_1C0214768;
    *(_QWORD *)(v1 + 8) = &qword_1C0214768;
    ExFreePoolWithTag(v0, 0);
  }
  return ExDeleteResourceLite(&Resource);
}
