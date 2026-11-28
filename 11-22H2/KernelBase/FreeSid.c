/*
 * XREFs of FreeSid @ 0x180072250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
PVOID __stdcall FreeSid(PSID pSid)
{
  return RtlFreeSid(pSid);
}
