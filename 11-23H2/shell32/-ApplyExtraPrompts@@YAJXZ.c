/*
 * XREFs of ?ApplyExtraPrompts@@YAJXZ @ 0x1804EDB48
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x1800B5C50 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x1804EE1F0 (-OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x180341490 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     ?ApplyExtraApplicationAssociationPrompts@@YAJXZ @ 0x1804EDA54 (-ApplyExtraApplicationAssociationPrompts@@YAJXZ.c)
 */

__int64 ApplyExtraPrompts(void)
{
  int v0; // eax
  __int64 v1; // r8
  unsigned int v2; // ebx
  WCHAR **v4; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v0 = ApplyExtraApplicationAssociationPrompts();
  v2 = v0;
  if ( v0 >= 0 )
  {
    v4 = off_18070DFE0;
    do
      CAssocHandler::s_AdjustPromptCount(*v4++, 0LL, v1, ASSOC_FILTER_NONE);
    while ( v4 != (WCHAR **)&off_18070E320 );
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x241,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (const char *)(unsigned int)v0);
    return v2;
  }
}
