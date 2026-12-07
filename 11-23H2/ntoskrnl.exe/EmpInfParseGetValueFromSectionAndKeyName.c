/*
 * XREFs of EmpInfParseGetValueFromSectionAndKeyName
 * Callers:
 *     EmpInfParseGetGuidFromName
 *     EmpInfParseGetStringIndexFromName
 *     EmpParseRuleExpression
 * Callees:
 *     _strnicmp
 *     CmpGetKeyName
 *     CmpGetSectionLineIndex
 */

_BYTE *__fastcall EmpInfParseGetValueFromSectionAndKeyName(
        __int64 ***a1,
        const char *a2,
        const char *a3,
        __int64 a4,
        unsigned int *a5)
{
  _BYTE *SectionLineIndex; // rsi
  unsigned int i; // ebx
  const char *KeyName; // rax
  const char *v11; // rdi
  size_t v12; // r8

  SectionLineIndex = 0LL;
  for ( i = 0; ; ++i )
  {
    KeyName = (const char *)CmpGetKeyName(a1, a2, i);
    v11 = KeyName;
    if ( KeyName )
    {
      v12 = -1LL;
      do
      {
        ++v12;
      }
      while ( a3[v12] );
      if ( !strnicmp(KeyName, a3, v12) )
      {
        break;
      }
    }
    if ( !v11 )
    {
      return SectionLineIndex;
    }
  }
  SectionLineIndex = CmpGetSectionLineIndex(a1, a2, i, 0);
  if ( a5 )
  {
    *a5 = i;
  }
  return SectionLineIndex;
}
