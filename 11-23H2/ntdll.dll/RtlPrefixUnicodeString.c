/*
 * XREFs of RtlPrefixUnicodeString
 * Callers:
 *     LdrpFindOrPrepareEnclaveModule
 *     RtlDeriveCapabilitySidsFromName
 *     RtlNtPathNameToDosPathName
 *     RtlpDetermineDosPathNameType4
 *     RtlpDosPathNameToRelativeNtPathName
 *     RtlpProcessIFEOKeyFilter
 * Callees:
 *     NLS_UPCASE
 */

BOOLEAN RtlPrefixUnicodeString(PCUNICODE_STRING String1, PCUNICODE_STRING String2, BOOLEAN CaseInSensitive)
{
  __int64 Length; // rax
  wchar_t *Buffer; // r11
  wchar_t *v5; // rbx
  char *v6; // rdi
  int v7; // edx
  unsigned __int16 *v9; // r11
  __int16 v10; // ax
  __int16 v11; // r10
  char *v12; // rcx

  Length = String1->Length;
  Buffer = String1->Buffer;
  if ( String2->Length >= (unsigned __int16)Length )
  {
    v5 = (wchar_t *)((char *)Buffer + Length);
    if ( Buffer >= (wchar_t *)((char *)Buffer + Length) )
    {
      return 1;
    }
    if ( CaseInSensitive )
    {
      v6 = (char *)((char *)String2->Buffer - (char *)Buffer);
      while ( 1 )
      {
        v7 = *(unsigned __int16 *)((char *)Buffer + (_QWORD)v6);
        if ( *Buffer != (_WORD)v7 )
        {
          NLS_UPCASE(qword_180184808, v7);
          v10 = NLS_UPCASE(qword_180184808, *v9);
          if ( v10 != v11 )
          {
            break;
          }
        }
        if ( ++Buffer >= v5 )
        {
          return 1;
        }
      }
    }
    else
    {
      v12 = (char *)((char *)String2->Buffer - (char *)Buffer);
      while ( *Buffer == *(wchar_t *)((char *)Buffer + (_QWORD)v12) )
      {
        if ( ++Buffer >= v5 )
        {
          return 1;
        }
      }
    }
  }
  return 0;
}
