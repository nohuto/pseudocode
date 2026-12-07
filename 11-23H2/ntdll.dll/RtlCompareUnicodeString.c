/*
 * XREFs of RtlCompareUnicodeString
 * Callers:
 *     ApiSetQuerySchemaInfo
 *     ApiSetQuerySchemaInfo_V7
 *     LdrpCompareModuleName
 *     LdrpCompareRedirectedFunction
 *     LdrpInitializeApplicationVerifierPackage
 *     LdrpIsModuleUnderSystem32
 *     LdrpQuerySxSMUIFile
 *     LdrpSearchPath
 *     LdrpSnapKernelBaseExtensions
 *     RtlpCapabilityCheckSystemCapability
 *     RtlpFindUnicodeStringInSection
 *     RtlpIsEmptyImageFileOptionsKey
 *     RtlpMatchUILanguage
 *     RtlpMatchUserLanguage
 *     RtlpProcessIFEOKeyFilter
 *     WerEscalationReadImageVersionInfoForModuleBase
 * Callees:
 *     NLS_UPCASE
 */

LONG RtlCompareUnicodeString(PCUNICODE_STRING String1, PCUNICODE_STRING String2, BOOLEAN CaseInSensitive)
{
  wchar_t *Buffer; // r10
  unsigned __int64 v4; // r11
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // rax
  wchar_t *v7; // rbp
  char *v8; // rbx
  unsigned __int16 v9; // di
  int v12; // esi
  unsigned __int16 v13; // ax
  char *v14; // rax
  int v15; // ecx
  int v16; // edx

  Buffer = String1->Buffer;
  v4 = (unsigned __int64)String1->Length >> 1;
  v5 = (unsigned __int64)String2->Length >> 1;
  v6 = v4;
  if ( v4 > v5 )
  {
    v6 = (unsigned __int64)String2->Length >> 1;
  }
  v7 = &Buffer[v6];
  if ( Buffer >= v7 )
  {
    return v4 - v5;
  }
  if ( CaseInSensitive )
  {
    v8 = (char *)((char *)String2->Buffer - (char *)Buffer);
    while ( 1 )
    {
      v9 = *(wchar_t *)((char *)Buffer + (_QWORD)v8);
      if ( *Buffer != v9 )
      {
        v12 = (unsigned __int16)NLS_UPCASE(qword_180184808, *Buffer);
        v13 = NLS_UPCASE(qword_180184808, v9);
        if ( (_WORD)v12 != v13 )
        {
          break;
        }
      }
      if ( ++Buffer >= v7 )
      {
        return v4 - v5;
      }
    }
    return v12 - v13;
  }
  else
  {
    v14 = (char *)((char *)String2->Buffer - (char *)Buffer);
    while ( 1 )
    {
      v15 = *Buffer;
      v16 = *(unsigned __int16 *)((char *)Buffer + (_QWORD)v14);
      if ( (_WORD)v15 != (_WORD)v16 )
      {
        break;
      }
      if ( ++Buffer >= v7 )
      {
        return v4 - v5;
      }
    }
    return v15 - v16;
  }
}
