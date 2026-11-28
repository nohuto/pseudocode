/*
 * XREFs of IsWTSEnumerateSessionsWPresent @ 0x140045710
 * Callers:
 *     ?ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z @ 0x14009F338 (-ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z.c)
 *     ?IsDifferentUserLoggedOn@@YA_NQEAXKW4CandidateUserPhase@@@Z @ 0x1400A1254 (-IsDifferentUserLoggedOn@@YA_NQEAXKW4CandidateUserPhase@@@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x140043DE0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsWTSEnumerateSessionsWPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400E2238 == 1 )
    return 1;
  if ( dword_1400E2238 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"DF", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1400E2238 = 2 - (v1 != 0);
  return result;
}
