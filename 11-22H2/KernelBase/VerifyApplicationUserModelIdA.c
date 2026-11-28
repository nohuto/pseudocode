/*
 * XREFs of VerifyApplicationUserModelIdA @ 0x18015E630
 * Callers:
 *     <none>
 * Callees:
 *     sub_180161C38 @ 0x180161C38 (sub_180161C38.c)
 */

__int64 __fastcall VerifyApplicationUserModelIdA(void *a1)
{
  __int64 result; // rax

  if ( !a1 )
    return 87LL;
  result = sub_180161C38(a1);
  if ( (_DWORD)result == 122 )
    return 0LL;
  return result;
}
