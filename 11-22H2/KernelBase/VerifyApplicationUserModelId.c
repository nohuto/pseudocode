/*
 * XREFs of VerifyApplicationUserModelId @ 0x1800AB8C0
 * Callers:
 *     <none>
 * Callees:
 *     ParseApplicationUserModelId_0 @ 0x18001EEB0 (ParseApplicationUserModelId_0.c)
 */

LONG __stdcall VerifyApplicationUserModelId(PCWSTR applicationUserModelId)
{
  LONG result; // eax
  UINT32 v2; // [rsp+40h] [rbp+8h] BYREF
  UINT32 v3; // [rsp+48h] [rbp+10h] BYREF

  if ( !applicationUserModelId )
    return 87;
  v3 = 0;
  v2 = 0;
  result = ParseApplicationUserModelId_0(applicationUserModelId, &v3, 0LL, &v2, 0LL);
  if ( result == 122 )
    return 0;
  return result;
}
