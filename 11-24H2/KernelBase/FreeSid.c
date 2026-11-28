/*
 * XREFs of FreeSid @ 0x1800FA800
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
