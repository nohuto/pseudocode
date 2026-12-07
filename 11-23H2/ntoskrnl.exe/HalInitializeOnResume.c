/*
 * XREFs of HalInitializeOnResume
 * Callers:
 *     PopHiberCheckResume
 * Callees:
 *     HalpEfiInitializeOnResume
 */

__int64 __fastcall HalInitializeOnResume(__int64 a1, LARGE_INTEGER *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( HalFirmwareTypeEfi )
  {
    return HalpEfiInitializeOnResume(a1, a2);
  }
  return result;
}
