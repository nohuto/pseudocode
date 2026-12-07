/*
 * XREFs of RtlLcidToLocaleName
 * Callers:
 *     _RtlpMuiRegAddNeutralToInstalled
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpGetParentLangId
 *     LdrpQuerySxSMUIFile
 *     LdrpResSearchResourceHandle
 *     LdrpResSearchResourceMappedFile
 *     LdrResSearchResource
 *     RtlLCIDToCultureName
 * Callees:
 *     __security_check_cookie
 *     RtlpGetUserLocaleName
 *     RtlpGetUserOrMachineUILanguage4NLS
 *     RtlpInitUnicodeStringUsingBuffer
 *     RtlpLoadNlsData
 *     RtlpNlsGetLcidIndex
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS RtlLcidToLocaleName(LCID lcid, PUNICODE_STRING LocaleName, ULONG Flags, BOOLEAN AllocateDestinationString)
{
  char v5; // r14
  LCID v7; // ebx
  int LcidIndex; // eax
  __int64 v9; // rcx
  wchar_t *Buffer; // rdx
  _WORD *v11; // rcx
  __int64 v12; // rax
  unsigned int v13; // r8d
  unsigned __int64 v15; // [rsp+20h] [rbp-A9h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-A1h] BYREF
  _BYTE v17[176]; // [rsp+40h] [rbp-89h] BYREF

  v15 = 85LL;
  v5 = Flags;
  v7 = lcid;
  if ( (lcid & 0xFFFFEFFF) == 0 )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  if ( LocaleName )
  {
    if ( (Flags & 0xFFFFFFFD) != 0 )
    {
      return STATUS_INVALID_PARAMETER_3;
    }
    if ( AllocateDestinationString || LocaleName->Buffer )
    {
      if ( lcid == 5120 )
      {
        if ( (int)RtlpGetUserOrMachineUILanguage4NLS(1, v17, &v15) >= 0 )
        {
          v13 = v15;
          Buffer = (wchar_t *)v17;
          return RtlpInitUnicodeStringUsingBuffer(AllocateDestinationString, Buffer, v13, LocaleName);
        }
      }
      else if ( ((lcid - 1024) & 0xFFFFF7FF) != 0 )
      {
        if ( pTblPtrs
          || RtlpLoadNlsData(
               *(__int64 *)&lcid,
               (__int64)LocaleName,
               *(__int64 *)&Flags,
               (ULONG *)AllocateDestinationString) )
        {
          if ( v7 == 2048 )
          {
            v7 = gSystemLocale;
          }
          LcidIndex = RtlpNlsGetLcidIndex(v7);
          if ( LcidIndex < 0 )
          {
            return STATUS_INVALID_PARAMETER_1;
          }
          if ( (v5 & 2) == 0 )
          {
            _mm_lfence();
            if ( (*(_BYTE *)(*(unsigned __int16 *)(pTblPtrs + 48)
                           * *(unsigned __int16 *)(*(_QWORD *)(pTblPtrs + 16) + 8LL * LcidIndex + 4)
                           + *(_QWORD *)(pTblPtrs + 8)
                           + 24LL) & 1) == 0 )
            {
              return STATUS_INVALID_PARAMETER_1;
            }
          }
          _mm_lfence();
          v9 = *(unsigned __int16 *)(*(_QWORD *)(pTblPtrs + 16) + 8LL * LcidIndex + 6);
          Buffer = (wchar_t *)(*(_QWORD *)(pTblPtrs + 32) + 2LL + 2 * v9);
          if ( Buffer )
          {
            v11 = (_WORD *)(*(_QWORD *)(pTblPtrs + 32) + 2LL + 2 * v9);
            v12 = 84LL;
            do
            {
              if ( !*v11 )
              {
                break;
              }
              ++v11;
              --v12;
            }
            while ( v12 );
            if ( v12 )
            {
              v13 = 84 - v12;
              return RtlpInitUnicodeStringUsingBuffer(AllocateDestinationString, Buffer, v13, LocaleName);
            }
          }
        }
      }
      else
      {
        DestinationString.Buffer = (wchar_t *)v17;
        DestinationString.MaximumLength = 170;
        if ( (int)RtlpGetUserLocaleName(&DestinationString, (__int64)LocaleName) >= 0 )
        {
          Buffer = DestinationString.Buffer;
          v13 = DestinationString.Length >> 1;
          return RtlpInitUnicodeStringUsingBuffer(AllocateDestinationString, Buffer, v13, LocaleName);
        }
      }
      return STATUS_UNSUCCESSFUL;
    }
  }
  return STATUS_INVALID_PARAMETER_2;
}
