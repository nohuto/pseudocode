/*
 * XREFs of WfpAleIsEquivilentUser
 * Callers:
 *     WfpFindPeerNameFromCache
 * Callees:
 *     WfpAleIsSystemSid
 */

__int64 __fastcall WfpAleIsEquivilentUser(PSID Sid1, __int64 a2)
{
  void *v3; // rbx

  v3 = *(void **)(*(_QWORD *)(a2 + 32) + 16LL);
  if ( (unsigned int)WfpAleIsSystemSid((__int64)Sid1) && (unsigned int)WfpAleIsSystemSid((__int64)v3) )
  {
    return 1LL;
  }
  else
  {
    return RtlEqualSid(Sid1, v3);
  }
}
