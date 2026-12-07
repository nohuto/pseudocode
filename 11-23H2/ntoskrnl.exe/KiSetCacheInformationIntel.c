/*
 * XREFs of KiSetCacheInformationIntel
 * Callers:
 *     KiSetCacheInformation
 * Callees:
 *     __security_check_cookie
 *     KiSetStandardizedCacheInformation
 */

__int64 KiSetCacheInformationIntel()
{
  struct _KPRCB *CurrentPrcb; // r8
  __int64 result; // rax

  CurrentPrcb = KeGetCurrentPrcb();
  _RAX = 0LL;
  __asm { cpuid }
  result = (unsigned int)(_RAX - 3);
  CurrentPrcb->CacheCount = 0;
  if ( (unsigned int)result <= 0x7FFFFFFC )
  {
    return KiSetStandardizedCacheInformation((__int64)CurrentPrcb, 4u);
  }
  return result;
}
