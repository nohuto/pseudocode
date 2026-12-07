/*
 * XREFs of ?QueryStringNoDelegate@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 * Callers:
 *     ?QueryStringNoDelegate@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 *     ?QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?IsFileExtension@@YAHPEBG@Z
 *     ?QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 */

__int64 __fastcall CAssocShellElement::QueryStringNoDelegate(__int64 a1, int a2, const WCHAR *a3, PCWSTR *a4)
{
  int String; // r8d
  const WCHAR *v8; // rcx
  __int64 v9; // rdx
  bool v10; // zf
  char v11; // al
  const WCHAR *v12; // r8
  unsigned __int64 v13; // r9
  int v15; // [rsp+20h] [rbp-18h]

  String = CAssocElement::QueryString(a1 + 8, a2, a3, a4);
  if ( String < 0 && a2 == 33619996 && (unsigned int)IsFileExtension(*(const unsigned __int16 **)(a1 + 48)) )
  {
    if ( !StrCmpICW(v8, L".htm") || (v10 = StrCmpICW(*(LPCWSTR *)(a1 + 48), L".html") == 0, v11 = 0, v10) )
    {
      v11 = 1;
    }
    v12 = L"file:http:https:";
    if ( !v11 )
    {
      v12 = L"file:";
    }
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( v12[v13] );
    return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>((__int64)L"file:", v9, v12, v13, v15, (char **)a4);
  }
  return (unsigned int)String;
}
