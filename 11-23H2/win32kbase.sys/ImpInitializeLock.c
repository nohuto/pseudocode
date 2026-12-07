/*
 * XREFs of ImpInitializeLock
 * Callers:
 *     ImpInitializeWork
 * Callees:
 *     ImpAllocate
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 ImpInitializeLock()
{
  _ERESOURCE *v0; // rax
  _ERESOURCE *v1; // rdi
  NTSTATUS v2; // ebx

  if ( ImpRequestLock )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v0 = (_ERESOURCE *)ImpAllocate(0x68uLL, 0, 1);
  v1 = v0;
  if ( v0 )
  {
    v2 = ExInitializeResourceLite(v0);
    if ( v2 < 0 )
    {
      ExFreePoolWithTag(v1, 0);
    }
    else
    {
      qword_1C0285A08 = 0LL;
      ImpRequestLock = v1;
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v2;
}
