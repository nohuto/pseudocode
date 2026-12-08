/*
 * XREFs of PsGetParentSilo
 * Callers:
 *     CmpParseKey
 *     IopParseDevice
 *     NtQueryInformationJobObject
 *     ObCreateSiloRootDirectory
 *     ObGetSiloRootDirectoryPath
 *     PspConvertSiloToServerSilo
 *     VRegEnabledInJob
 * Callees:
 *     PspGetJobSilo
 */

PESILO PsGetParentSilo(PEJOB Job)
{
  if ( Job )
  {
    return (PESILO)PspGetJobSilo(Job->ParentJob);
  }
  else
  {
    return 0LL;
  }
}
