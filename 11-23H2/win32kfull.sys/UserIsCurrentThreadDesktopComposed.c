/*
 * XREFs of UserIsCurrentThreadDesktopComposed
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 UserIsCurrentThreadDesktopComposed()
{
  PERESOURCE *v0; // rax
  unsigned int v1; // ebx
  __int64 v2; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 v4; // rax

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
  v4 = *(_QWORD *)(v2 + 464);
  if ( v4 )
  {
    return *(_DWORD *)(**(_QWORD **)(v4 + 8) + 64LL) & 1;
  }
  return v1;
}
