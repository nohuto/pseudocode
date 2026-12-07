/*
 * XREFs of PsGetJobSilo
 * Callers:
 *     VrpHandleIoctlCreateMultipleNamespaceNodes
 *     VrpHandleIoctlCreateNamespaceNode
 *     VrpHandleIoctlGetVirtualRootKey
 *     VrpHandleIoctlInitializeJobForVreg
 *     VrpHandleIoctlLoadDifferencingHive
 *     VrpHandleIoctlModifyFlags
 *     VrpHandleIoctlUnloadDynamicallyLoadedHives
 * Callees:
 *     PspGetJobSilo
 */

NTSTATUS PsGetJobSilo(PEJOB Job, PESILO *Silo)
{
  __int64 JobSilo; // rax
  __int64 *v3; // rdx

  if ( !Job )
  {
    return STATUS_INVALID_PARAMETER;
  }
  JobSilo = PspGetJobSilo((__int64)Job);
  if ( !JobSilo )
  {
    return STATUS_JOB_NO_CONTAINER;
  }
  *v3 = JobSilo;
  return 0;
}
