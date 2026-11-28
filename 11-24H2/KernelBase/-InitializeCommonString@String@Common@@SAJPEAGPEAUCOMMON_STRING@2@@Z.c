/*
 * XREFs of ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x1800E42FC
 * Callers:
 *     AppXGetPackageCapabilities @ 0x1800E40A0 (AppXGetPackageCapabilities.c)
 *     AppXGetApplicationData @ 0x1801526F0 (AppXGetApplicationData.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AEFF4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::String::InitializeCommonString(unsigned __int16 *a1, struct Common::COMMON_STRING *a2)
{
  unsigned __int16 *v2; // rax
  __int64 v3; // r8
  unsigned int v4; // ebx
  __int64 v5; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    LODWORD(v5) = 0;
LABEL_6:
    *(_DWORD *)a2 = v5;
    *((_QWORD *)a2 + 1) = a1;
    return 0LL;
  }
  v2 = a1;
  v3 = 0x3FFFFFFFLL;
  do
  {
    if ( !*v2 )
      break;
    ++v2;
    --v3;
  }
  while ( v3 );
  v4 = v3 == 0 ? 0x80070057 : 0;
  v5 = (0x3FFFFFFF - v3) & -(__int64)(v3 != 0);
  if ( v3 )
    goto LABEL_6;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x119,
    (int)"onecore\\base\\appmodel\\common\\widestring.cpp",
    (const char *)v4);
  return v4;
}
