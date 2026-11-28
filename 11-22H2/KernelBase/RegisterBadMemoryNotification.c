/*
 * XREFs of RegisterBadMemoryNotification @ 0x180177B10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __cdecl RegisterBadMemoryNotification(PBAD_MEMORY_CALLBACK_ROUTINE Callback)
{
  NTSTATUS v1; // eax
  PVOID v2; // rcx
  PVOID v4; // [rsp+58h] [rbp+10h] BYREF

  v1 = RtlSubscribeWnfStateChangeNotification(
         &v4,
         (WNF_STATE_NAME)0x41C60320A3BC0875LL,
         0,
         (PWNF_USER_CALLBACK)sub_180177680,
         Callback,
         0LL,
         0,
         0);
  v2 = v4;
  if ( v1 < 0 )
    return 0LL;
  return v2;
}
