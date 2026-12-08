/*
 * XREFs of EditionIsGetKeyStateBlocked
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 EditionIsGetKeyStateBlocked()
{
  PERESOURCE *v0; // rax
  unsigned int v1; // ebx
  __int64 v2; // rdi
  __int64 *ThreadWin32Thread; // rax

  v0 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
  v1 = 0;
  if ( !ExIsResourceAcquiredSharedLite(*v0) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v2 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v2 = *ThreadWin32Thread;
  }
  LOBYTE(v1) = *(_QWORD *)(v2 + 464) != grpdeskRitInput;
  return v1;
}
