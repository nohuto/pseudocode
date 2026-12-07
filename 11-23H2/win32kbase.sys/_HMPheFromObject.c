/*
 * XREFs of _HMPheFromObject
 * Callers:
 *     ?xxxLoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAUtagWINDOWSTATION@@PEAXPEAU1@IIPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGII@Z
 *     UserDeleteBaseWindowHandle
 * Callees:
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 */

char *__fastcall HMPheFromObject(_DWORD *a1)
{
  if ( !gbInDestroyHandleTableObjects
    && !IS_USERCRIT_OWNED_EXCLUSIVE((__int64)a1)
    && (!IS_USERCRIT_OWNED_AT_ALL()
     || ExIsResourceAcquiredExclusiveLite(gDomainHandleManagerLock) != 1
     && !ExIsResourceAcquiredSharedLite(gDomainHandleManagerLock)) )
  {
    __int2c();
  }
  return (char *)qword_1C0285EA8 + dword_1C0285EB0 * (unsigned int)(unsigned __int16)*a1;
}
