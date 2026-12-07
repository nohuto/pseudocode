/*
 * XREFs of EmpInfParseGetStringIndexFromName
 * Callers:
 *     EmpParseTargetRuleStringIndexList
 * Callees:
 *     EmpInfParseGetValueFromSectionAndKeyName
 */

__int64 __fastcall EmpInfParseGetStringIndexFromName(__int64 ***a1, const char *a2, unsigned int *a3, __int64 a4)
{
  char v5; // bl
  _BYTE *ValueFromSectionAndKeyName; // r11
  unsigned int v7; // eax
  unsigned __int8 **v8; // rdx
  unsigned __int8 *v9; // rcx
  int v10; // r10d
  int v11; // r8d

  v5 = 0;
  ValueFromSectionAndKeyName = EmpInfParseGetValueFromSectionAndKeyName(a1, "Strings", a2, a4, 0LL);
  if ( ValueFromSectionAndKeyName )
  {
    v7 = 0;
    if ( EmpNumberOfStrings )
    {
      v8 = (unsigned __int8 **)EmpStringTable;
      while ( 1 )
      {
        v9 = *v8;
        do
        {
          v10 = v9[ValueFromSectionAndKeyName - *v8];
          v11 = *v9 - v10;
          if ( v11 )
          {
            break;
          }
          ++v9;
        }
        while ( v10 );
        if ( !v11 )
        {
          break;
        }
        ++v7;
        ++v8;
        if ( v7 >= EmpNumberOfStrings )
        {
          goto LABEL_11;
        }
      }
      v5 = 1;
    }
LABEL_11:
    *a3 = v7;
  }
  return v5 == 0 ? 0xC0000225 : 0;
}
