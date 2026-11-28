/*
 * XREFs of ?Complete@CAddFolderSuggestionActivatedArgs@@UEAAJW4AddFolderSuggestionCompleteType@AddFolderSuggestion@Internal@Windows@@@Z @ 0x1803D08B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801472F4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180195150 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

__int64 __fastcall CAddFolderSuggestionActivatedArgs::Complete(__int64 a1, int a2)
{
  void *v2; // rdi
  DWORD v4; // eax
  void *v5; // rdx
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(void **)(a1 + 272);
  *(_DWORD *)(a1 + 280) = a2;
  v4 = WaitForSingleObjectEx(v2, 0, 0);
  if ( v4 == 258 )
  {
    wil::details::SetEvent(*(wil::details **)(a1 + 272), v5);
  }
  else if ( v4 || WaitForSingleObjectEx(v2, 0, 0) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      2594LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v6);
  }
  return 0LL;
}
