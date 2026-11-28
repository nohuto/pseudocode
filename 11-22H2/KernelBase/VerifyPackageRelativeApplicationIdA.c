/*
 * XREFs of VerifyPackageRelativeApplicationIdA @ 0x18015E900
 * Callers:
 *     <none>
 * Callees:
 *     FormatApplicationUserModelIdA_0 @ 0x180161324 (FormatApplicationUserModelIdA_0.c)
 */

__int64 __fastcall VerifyPackageRelativeApplicationIdA(__int64 a1)
{
  __int64 result; // rax
  int v2; // [rsp+30h] [rbp+8h] BYREF

  if ( !a1 )
    return 87LL;
  v2 = 0;
  result = FormatApplicationUserModelIdA_0("abc_1234567890abc", a1, &v2, 0LL);
  if ( (_DWORD)result == 122 )
    return 0LL;
  return result;
}
