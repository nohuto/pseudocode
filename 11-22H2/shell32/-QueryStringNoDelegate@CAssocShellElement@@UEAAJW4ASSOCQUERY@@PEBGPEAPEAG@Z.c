/*
 * XREFs of ?QueryStringNoDelegate@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1802B2B70
 * Callers:
 *     ?QueryStringNoDelegate@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1802B2A00 (-QueryStringNoDelegate@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1802B2B10 (-QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x18002CFFC (-IsFileExtension@@YAHPEBG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1802B2950 (-QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CAssocShellElement::QueryStringNoDelegate(__int64 a1, int a2, const WCHAR *a3, char **a4)
{
  int String; // r8d
  const WCHAR *v8; // rcx
  __int64 v9; // rdx
  bool v10; // zf
  char v11; // al
  const WCHAR *v12; // r8
  unsigned __int64 v13; // r9
  __int64 v15; // [rsp+20h] [rbp-18h]

  String = CAssocElement::QueryString(a1 + 8, a2, a3, a4);
  if ( String < 0 && a2 == 33619996 && (unsigned int)IsFileExtension(*(const unsigned __int16 **)(a1 + 48)) )
  {
    if ( !StrCmpICW(v8, L".htm") || (v10 = StrCmpICW(*(LPCWSTR *)(a1 + 48), L".html") == 0, v11 = 0, v10) )
      v11 = 1;
    v12 = L"file:http:https:";
    if ( !v11 )
      v12 = L"file:";
    v13 = -1LL;
    do
      ++v13;
    while ( v12[v13] );
    return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>((__int64)L"file:", v9, v12, v13, v15, a4);
  }
  return (unsigned int)String;
}
