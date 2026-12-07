/*
 * XREFs of PspSiloInitializeSystemRootBuffer
 * Callers:
 *     PspSiloInitializeUserSharedData
 * Callees:
 *     PsDereferenceSiloContext
 *     PsRemoveSiloContext
 *     RtlCopyUnicodeString
 */

NTSTATUS __fastcall PspSiloInitializeSystemRootBuffer(_EJOB *a1)
{
  NTSTATUS result; // eax
  UNICODE_STRING *ServerSiloGlobals; // rax
  wchar_t *Buffer; // rdx
  const UNICODE_STRING *v5; // rdx
  PVOID RemovedSiloContext; // [rsp+38h] [rbp+10h] BYREF

  RemovedSiloContext = 0LL;
  result = PsRemoveSiloContext(a1, PsSystemRootSiloContextSlot, &RemovedSiloContext);
  if ( result >= 0 )
  {
    ServerSiloGlobals = (UNICODE_STRING *)a1->ServerSiloGlobals;
    Buffer = ServerSiloGlobals[82].Buffer;
    ServerSiloGlobals[79] = 0LL;
    ServerSiloGlobals[79].Buffer = Buffer + 15;
    v5 = (const UNICODE_STRING *)RemovedSiloContext;
    ServerSiloGlobals[79].MaximumLength = 520;
    RtlCopyUnicodeString(ServerSiloGlobals + 79, v5);
    PsDereferenceSiloContext(RemovedSiloContext);
    return 0;
  }
  return result;
}
