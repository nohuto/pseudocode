/*
 * XREFs of EQoSIsUserLoggedOn @ 0x1C024B328
 * Callers:
 *     EQoSpTrimUserPolicyList @ 0x1C0177080 (EQoSpTrimUserPolicyList.c)
 * Callees:
 *     EQoSOpenUserPolicyRootKey @ 0x1C024B40C (EQoSOpenUserPolicyRootKey.c)
 */

char __fastcall EQoSIsUserLoggedOn(void *a1)
{
  HANDLE Handle; // [rsp+38h] [rbp+10h] BYREF

  Handle = 0LL;
  if ( (int)EQoSOpenUserPolicyRootKey(a1, L"\\Registry\\User\\%s", &Handle) < 0 )
    return 0;
  ZwClose(Handle);
  return 1;
}
