/*
 * XREFs of RtlGetParentLocaleName
 * Callers:
 *     _RtlpMuiRegAddNeutralLanguage
 *     LdrpGetParentLangId
 *     RtlGetNeutralFallback
 * Callees:
 *     RtlpGetCustomCultureData
 *     RtlpInitUnicodeStringUsingBuffer
 *     RtlpIsCustomLocale
 *     RtlpLoadNlsData
 *     RtlpNlsGetNameIndex
 *     RtlStringCchLengthW
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS RtlGetParentLocaleName(
        PCWSTR LocaleName,
        PUNICODE_STRING ParentLocaleName,
        ULONG Flags,
        BOOLEAN AllocateDestinationString)
{
  char v5; // bl
  ULONG v8; // ebp
  int NameIndex; // eax
  int v10; // ebx
  __int64 v11; // rcx
  __int64 v12; // rax
  const WCHAR *v13; // r11
  NTSTATUS result; // eax
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  v5 = Flags;
  if ( !LocaleName )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  if ( !ParentLocaleName || !ParentLocaleName->Buffer )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  if ( (Flags & 0xFFFFFFF9) != 0 )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  v8 = Flags & 4;
  if ( (Flags & 4) != 0
    || !RtlpIsCustomLocale(LocaleName)
    || (result = RtlpGetCustomCultureData(
                   (__int64)LocaleName,
                   (v5 & 2) != 0,
                   AllocateDestinationString,
                   ParentLocaleName),
        result < 0) )
  {
    if ( !pTblPtrs
      && !RtlpLoadNlsData(
            (__int64)LocaleName,
            (__int64)ParentLocaleName,
            *(__int64 *)&Flags,
            (ULONG *)AllocateDestinationString) )
    {
      return STATUS_UNSUCCESSFUL;
    }
    NameIndex = RtlpNlsGetNameIndex((unsigned __int16 *)LocaleName);
    v10 = v5 & 2;
    if ( NameIndex < 0 )
    {
      goto LABEL_27;
    }
    if ( !v10 )
    {
      _mm_lfence();
      if ( (*(_BYTE *)(*(unsigned __int16 *)(pTblPtrs + 48)
                     * *(unsigned __int16 *)(*(_QWORD *)(pTblPtrs + 24) + 8LL * NameIndex + 2)
                     + *(_QWORD *)(pTblPtrs + 8)
                     + 24LL) & 1) == 0 )
      {
        return STATUS_INVALID_PARAMETER_1;
      }
    }
    _mm_lfence();
    v11 = *(unsigned __int16 *)(pTblPtrs + 48) * *(unsigned __int16 *)(*(_QWORD *)(pTblPtrs + 24) + 8LL * NameIndex + 2);
    v12 = *(_QWORD *)(pTblPtrs + 32) + 2LL;
    if ( v12 + 2LL * *(unsigned int *)(v11 + *(_QWORD *)(pTblPtrs + 8) + 184) )
    {
      if ( (int)RtlStringCchLengthW(
                  (_WORD *)(v12 + 2LL * *(unsigned int *)(v11 + *(_QWORD *)(pTblPtrs + 8) + 184)),
                  0x55uLL,
                  &v15) < 0 )
      {
        return STATUS_UNSUCCESSFUL;
      }
      return RtlpInitUnicodeStringUsingBuffer(AllocateDestinationString, v13, v15, ParentLocaleName);
    }
    else
    {
LABEL_27:
      if ( !v8 || !RtlpIsCustomLocale(LocaleName) )
      {
        return STATUS_INVALID_PARAMETER_1;
      }
      return RtlpGetCustomCultureData((__int64)LocaleName, v10 != 0, AllocateDestinationString, ParentLocaleName);
    }
  }
  return result;
}
