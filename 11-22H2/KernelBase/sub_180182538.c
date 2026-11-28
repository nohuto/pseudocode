/*
 * XREFs of sub_180182538 @ 0x180182538
 * Callers:
 *     EnumResourceLanguagesExA @ 0x180175A30 (EnumResourceLanguagesExA.c)
 *     EnumResourceNamesExA @ 0x180175B30 (EnumResourceNamesExA.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

__int64 __fastcall sub_180182538(PCSZ SourceString)
{
  int v1; // eax
  PWCH i; // rbx
  _UNICODE_STRING v4; // [rsp+30h] [rbp-28h] BYREF
  _STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF
  ULONG Value; // [rsp+68h] [rbp+10h] BYREF

  if ( (unsigned __int64)SourceString >= 0x10000 )
  {
    if ( *SourceString == 35 )
    {
      v1 = RtlCharToInteger(SourceString + 1, 0xAu, &Value);
      SourceString = (PCSZ)Value;
      if ( v1 < 0 || (Value & 0xFFFF0000) != 0 )
      {
        if ( v1 >= 0 )
          v1 = -1073741811;
        goto LABEL_7;
      }
    }
    else
    {
      RtlInitAnsiString(&DestinationString, SourceString);
      v1 = RtlAnsiStringToUnicodeString(&v4, &DestinationString, 1u);
      if ( v1 < 0 )
      {
LABEL_7:
        sub_18002BF60(v1);
        return -1LL;
      }
      SourceString = (PCSZ)v4.Buffer;
      for ( i = v4.Buffer; *i; ++i )
      {
        *i = RtlUpcaseUnicodeChar(*i);
        SourceString = (PCSZ)v4.Buffer;
      }
    }
  }
  return (__int64)SourceString;
}
