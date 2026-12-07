/*
 * XREFs of PopUpdateBsdPowerTransitionReferenceTime
 * Callers:
 *     PopBsdHandleRequest
 * Callees:
 *     RtlComputeCrc32
 */

ULONG32 PopUpdateBsdPowerTransitionReferenceTime()
{
  ULONG32 result; // eax

  *(_QWORD *)&xmmword_140C6A810 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  result = RtlComputeCrc32(0, &xmmword_140C6A810, 8u);
  DWORD2(xmmword_140C6A810) = result;
  return result;
}
