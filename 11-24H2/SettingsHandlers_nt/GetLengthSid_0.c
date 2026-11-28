/*
 * XREFs of GetLengthSid_0 @ 0x18005F3D4
 * Callers:
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x18004D530 (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetLengthSid_0(PSID pSid)
{
  return GetLengthSid(pSid);
}
