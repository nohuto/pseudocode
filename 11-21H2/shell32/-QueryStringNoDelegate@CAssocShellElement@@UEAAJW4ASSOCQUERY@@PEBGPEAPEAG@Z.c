/*
 * XREFs of ?QueryStringNoDelegate@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180018DE0
 * Callers:
 *     ?QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180018CA0 (-QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryStringNoDelegate@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x18026F340 (-QueryStringNoDelegate@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180018F50 (-QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?IsFileExt@@YAHPEBG@Z @ 0x18021364C (-IsFileExt@@YAHPEBG@Z.c)
 */

__int64 __fastcall CAssocShellElement::QueryStringNoDelegate(__int64 a1, int a2)
{
  int String; // r8d
  const WCHAR *v6; // rcx
  int v7; // edx
  bool v8; // zf
  char v9; // al
  const wchar_t *v10; // r8
  __int64 v11; // r9

  String = CAssocElement::QueryString(a1 + 8);
  if ( String < 0 && a2 == 33619996 && (unsigned int)IsFileExt(*(const unsigned __int16 **)(a1 + 48)) )
  {
    if ( !StrCmpICW(v6, L".htm") || (v8 = StrCmpICW(*(LPCWSTR *)(a1 + 48), L".html") == 0, v9 = 0, v8) )
      v9 = 1;
    v10 = L"file:http:https:";
    if ( !v9 )
      v10 = L"file:";
    v11 = -1LL;
    do
      ++v11;
    while ( v10[v11] );
    return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>((unsigned int)L"file:", v7, (_DWORD)v10, v11);
  }
  return (unsigned int)String;
}
