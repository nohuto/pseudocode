/*
 * XREFs of ??R_lambda_9aa9af270ec096660a918104aaba8824_@@QEBAJPEAUIInspectable@@@Z @ 0x180121FF8
 * Callers:
 *     ??$IterateThroughOneOrMultiplePropertySets@V_lambda_9aa9af270ec096660a918104aaba8824_@@@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBV_lambda_9aa9af270ec096660a918104aaba8824_@@@Z @ 0x180121AE0 (--$IterateThroughOneOrMultiplePropertySets@V_lambda_9aa9af270ec096660a918104aaba8824_@@@StateRep.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddShellNewExtension@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@@Z @ 0x18008D880 (-AddShellNewExtension@StateRepoNewMenuCache@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@PEAUNewM.c)
 */

__int64 __fastcall _lambda_9aa9af270ec096660a918104aaba8824_::operator()(__int64 a1, struct IInspectable *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = StateRepoNewMenuCache::AddShellNewExtension(
         (StateRepoNewMenuCache *)a1,
         *(_QWORD *)(a1 + 8),
         **(struct Windows::Internal::StateRepository::IFileTypeAssociation ***)(a1 + 16),
         a2);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x204,
    (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
