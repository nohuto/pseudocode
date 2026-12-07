/*
 * XREFs of EtwpApplyStackWalkFilterOnUserEvent
 * Callers:
 *     EtwpWriteUserEvent
 * Callees:
 *     EtwpApplyStackWalkIdFilter
 */

bool __fastcall EtwpApplyStackWalkFilterOnUserEvent(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // [rsp+20h] [rbp-18h]

  LOWORD(v4) = *(_WORD *)(a1 + 40);
  return EtwpApplyStackWalkIdFilter(v4, a2, a3, 1, v4);
}
