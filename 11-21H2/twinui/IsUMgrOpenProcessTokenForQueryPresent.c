/*
 * XREFs of IsUMgrOpenProcessTokenForQueryPresent @ 0x1800AC8F0
 * Callers:
 *     ?GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z @ 0x18022BBD0 (-GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800B2EF0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsUMgrOpenProcessTokenForQueryPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18054F8C8 == 1 )
    return 1;
  if ( dword_18054F8C8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"BD", &v1) < 0 )
    return 0;
  result = v1;
  dword_18054F8C8 = 2 - (v1 != 0);
  return result;
}
