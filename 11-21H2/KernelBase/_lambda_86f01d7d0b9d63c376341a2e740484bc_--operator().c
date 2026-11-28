/*
 * XREFs of _lambda_86f01d7d0b9d63c376341a2e740484bc_::operator() @ 0x180120FB0
 * Callers:
 *     AddExtensionProgId @ 0x180125140 (AddExtensionProgId.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegDeleteValueW @ 0x18006B980 (RegDeleteValueW.c)
 */

void __fastcall lambda_86f01d7d0b9d63c376341a2e740484bc_::operator()(__int64 a1)
{
  int v1; // eax
  bool v2; // sf
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( **(_BYTE **)a1 )
  {
    v1 = RegDeleteValueW(**(HKEY **)(a1 + 8), **(LPCWSTR **)(a1 + 16));
    v2 = v1 < 0;
    if ( v1 > 0 )
    {
      v1 = (unsigned __int16)v1 | 0x80070000;
      v2 = v1 < 0;
    }
    if ( v2 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x119,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v1);
  }
}
