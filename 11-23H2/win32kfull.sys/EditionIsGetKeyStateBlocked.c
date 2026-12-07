/*
 * XREFs of EditionIsGetKeyStateBlocked
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall EditionIsGetKeyStateBlocked(__int64 a1, __int64 a2)
{
  PERESOURCE *v2; // rax
  unsigned int v3; // ebx
  __int64 v4; // rdi
  __int64 *ThreadWin32Thread; // rax

  v2 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(a1, a2);
  v3 = 0;
  if ( !ExIsResourceAcquiredSharedLite(*v2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v4 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v4 = *ThreadWin32Thread;
  }
  LOBYTE(v3) = *(_QWORD *)(v4 + 464) != grpdeskRitInput;
  return v3;
}
