/*
 * XREFs of WfpAleIsEquivilentUser @ 0x1C0167A50
 * Callers:
 *     WfpFindPeerNameFromCache @ 0x1C0054C94 (WfpFindPeerNameFromCache.c)
 * Callees:
 *     WfpAleIsSystemSid @ 0x1C0167AA8 (WfpAleIsSystemSid.c)
 */

__int64 __fastcall WfpAleIsEquivilentUser(PSID Sid1, __int64 a2)
{
  void *v3; // rbx

  v3 = *(void **)(*(_QWORD *)(a2 + 32) + 16LL);
  if ( (unsigned int)((__int64 (*)(void))WfpAleIsSystemSid)() && (unsigned int)WfpAleIsSystemSid(v3) )
    return 1LL;
  else
    return RtlEqualSid(Sid1, v3);
}
