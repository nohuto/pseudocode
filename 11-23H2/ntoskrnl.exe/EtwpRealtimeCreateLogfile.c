/*
 * XREFs of EtwpRealtimeCreateLogfile
 * Callers:
 *     EtwpLogger
 * Callees:
 *     EtwpDelayCreate
 *     EtwpExpandFileName
 *     EtwpRealtimeResetReferenceTime
 *     EtwpRealtimeRestoreState
 *     EtwpRealtimeUpdateReferenceTime
 *     EtwpRealtimeZeroTruncateLogfile
 *     EtwpSendSessionNotification
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlCreateUnicodeString
 *     RtlFreeUnicodeString
 *     RtlInitUnicodeString
 *     RtlStringCbPrintfW
 */

__int64 __fastcall EtwpRealtimeCreateLogfile(__int64 a1)
{
  HANDLE *v1; // r14
  __int64 v4; // rax
  SIZE_T v5; // rsi
  wchar_t *Pool2; // rax
  WCHAR *v7; // rdi
  WCHAR v8; // ax
  WCHAR *v9; // rdx
  __int64 v10; // rax
  const WCHAR *v11; // rdx
  int updated; // edi
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-38h] BYREF
  bool v14; // [rsp+80h] [rbp+8h] BYREF

  v1 = (HANDLE *)(a1 + 360);
  DestinationString = 0LL;
  if ( *(_QWORD *)(a1 + 360) )
  {
    return 0LL;
  }
  RtlInitUnicodeString(&DestinationString, 0LL);
  if ( *(_WORD *)(a1 + 368) )
  {
    goto LABEL_23;
  }
  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( *(_WORD *)(*(_QWORD *)(a1 + 144) + 2 * v4) );
  v5 = 2LL * (unsigned int)(v4 + 9) + 2;
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v5, 'PwtE');
  v7 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  if ( !RtlStringCbPrintfW(Pool2, v5, L"EtwRT%ws.etl", *(_QWORD *)(a1 + 144)) )
  {
    v8 = *v7;
    v9 = v7;
    while ( v8 )
    {
      if ( v8 == 34 || v8 == 47 || v8 == 58 || v8 == 60 || v8 == 62 || v8 == 63 || v8 == 92 || v8 == 124 )
      {
        *v9 = 95;
      }
      v8 = *++v9;
    }
    v10 = *(_QWORD *)(a1 + 1096);
    v11 = L"%SystemRoot%\\system32\\Logfiles\\WMI\\RtBackup\\";
    if ( *(_QWORD *)(v10 + 4112) )
    {
      v11 = *(const WCHAR **)(v10 + 4112);
    }
    if ( RtlCreateUnicodeString((PUNICODE_STRING)(a1 + 368), v11) )
    {
      RtlInitUnicodeString(&DestinationString, v7);
      updated = EtwpExpandFileName(
                  1,
                  (UNICODE_STRING *)(a1 + 368),
                  0,
                  &DestinationString.Length,
                  *(_QWORD *)(a1 + 1096) == EtwpHostSiloState);
      if ( updated >= 0 )
      {
LABEL_23:
        v14 = (*(_BYTE *)(a1 + 816) & 1) != 0;
        updated = EtwpDelayCreate(v1, a1 + 368, &v14, 0, 1, 1, 0LL);
        if ( updated >= 0 )
        {
          *(_QWORD *)(a1 + 392) = 72LL;
          *(_QWORD *)(a1 + 384) = 72LL;
          *(_QWORD *)(a1 + 400) = 72LL;
          if ( (*(_DWORD *)(a1 + 816) & 1) != 0 )
          {
            updated = EtwpRealtimeRestoreState(a1);
            if ( updated < 0 )
            {
              goto LABEL_30;
            }
            if ( *(_DWORD *)(a1 + 424) )
            {
              updated = EtwpRealtimeUpdateReferenceTime(a1, (__int128 *)(a1 + 304));
            }
            if ( updated < 0 )
            {
LABEL_30:
              EtwpRealtimeZeroTruncateLogfile(a1);
              EtwpRealtimeResetReferenceTime(a1);
              *(_DWORD *)(a1 + 260) += *(_DWORD *)(a1 + 424);
              *(_DWORD *)(a1 + 448) = 3;
              *(_DWORD *)(a1 + 424) = 0;
              *(_QWORD *)(a1 + 408) = 0LL;
              EtwpSendSessionNotification(a1, 4u, 0xC0000102);
              updated = 0;
            }
          }
        }
      }
    }
    else
    {
      updated = -1073741801;
    }
    RtlFreeUnicodeString(&DestinationString);
    return (unsigned int)updated;
  }
  ExFreePoolWithTag(v7, 0);
  return 3221225485LL;
}
