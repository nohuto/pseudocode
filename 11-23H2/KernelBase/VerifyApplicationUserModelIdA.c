/*
 * XREFs of VerifyApplicationUserModelIdA @ 0x180156FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?ParseApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_ID@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z @ 0x18015A5E8 (-ParseApplicationUserModelId@-$Convert@DPEADPEBDUPACKAGE_ID@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z.c)
 */

__int64 __fastcall VerifyApplicationUserModelIdA(ReservedForLocalUse *a1)
{
  __int64 result; // rax

  if ( !a1 )
    return 87LL;
  result = ARI::Identity::Convert<char,char *,char const *,PACKAGE_ID>::ParseApplicationUserModelId(a1);
  if ( (_DWORD)result == 122 )
    return 0LL;
  return result;
}
