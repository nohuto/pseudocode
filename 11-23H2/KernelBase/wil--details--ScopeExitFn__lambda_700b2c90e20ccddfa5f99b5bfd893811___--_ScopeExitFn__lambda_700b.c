/*
 * XREFs of wil::details::ScopeExitFn__lambda_700b2c90e20ccddfa5f99b5bfd893811___::_ScopeExitFn__lambda_700b2c90e20ccddfa5f99b5bfd893811___ @ 0x1800B8558
 * Callers:
 *     AddExtensionProgId @ 0x1800AA710 (AddExtensionProgId.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteValue@RegistryKey@Common@@QEAAJPEBG@Z @ 0x18015D194 (-DeleteValue@RegistryKey@Common@@QEAAJPEBG@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_700b2c90e20ccddfa5f99b5bfd893811___::_ScopeExitFn__lambda_700b2c90e20ccddfa5f99b5bfd893811___(
        __int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    if ( **(_BYTE **)a1 )
    {
      v1 = Common::RegistryKey::DeleteValue(*(Common::RegistryKey **)(a1 + 8), **(const unsigned __int16 ***)(a1 + 16));
      if ( v1 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x124,
          (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
          (const char *)(unsigned int)v1);
    }
  }
}
