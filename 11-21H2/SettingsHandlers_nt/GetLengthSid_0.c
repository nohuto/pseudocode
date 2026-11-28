/*
 * XREFs of GetLengthSid_0 @ 0x1800106B6
 * Callers:
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x18022EB78 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetLengthSid_0(PSID pSid)
{
  return GetLengthSid(pSid);
}
