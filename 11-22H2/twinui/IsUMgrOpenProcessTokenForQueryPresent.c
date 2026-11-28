/*
 * XREFs of IsUMgrOpenProcessTokenForQueryPresent @ 0x18009E32C
 * Callers:
 *     ?GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z @ 0x18024187C (-GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800A46D0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsUMgrOpenProcessTokenForQueryPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18054B860 == 1 )
    return 1;
  if ( dword_18054B860 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"BD", &v1) < 0 )
    return 0;
  result = v1;
  dword_18054B860 = 2 - (v1 != 0);
  return result;
}
