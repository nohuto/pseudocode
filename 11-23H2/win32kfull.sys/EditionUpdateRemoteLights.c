/*
 * XREFs of EditionUpdateRemoteLights
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall EditionUpdateRemoteLights(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax
  void *InputBuffer; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rax

  result = gfRemotingConsole;
  if ( gfRemotingConsole )
  {
    InputBuffer = (void *)(SGDGetUserSessionState(a1, a2, a3) + 12604);
    v8 = SGDGetUserSessionState(v6, v5, v7);
    return ZwDeviceIoControlFile(
             ghConsoleShadowKeyboardChannel,
             0LL,
             0LL,
             0LL,
             (PIO_STATUS_BLOCK)(v8 + 12632),
             0xB0008u,
             InputBuffer,
             4u,
             0LL,
             0);
  }
  return result;
}
