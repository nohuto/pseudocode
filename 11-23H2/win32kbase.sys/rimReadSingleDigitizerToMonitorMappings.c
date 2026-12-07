/*
 * XREFs of rimReadSingleDigitizerToMonitorMappings
 * Callers:
 *     RIMReadDigitizerToMonitorMappings
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset
 *     wcsstr
 *     WPP_RECORDER_AND_TRACE_SF_
 */

int __fastcall rimReadSingleDigitizerToMonitorMappings(
        const UNICODE_STRING *a1,
        void *a2,
        unsigned int a3,
        __int64 a4,
        char *KeyValueInformation,
        __int64 a6,
        unsigned __int16 *a7)
{
  wchar_t *v10; // rax
  int v11; // r9d
  const WCHAR *v12; // rdx
  wchar_t v13; // cx
  _UNKNOWN **v14; // rax
  WPP_TRACE_CONTROL_BLOCK *v15; // rcx
  char v16; // dl
  char v17; // r8
  USHORT v18; // r9
  ULONG Length; // [rsp+40h] [rbp-C0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR SourceString[256]; // [rsp+60h] [rbp-A0h] BYREF

  Length = 524;
  memset(SourceString, 0, sizeof(SourceString));
  DestinationString = 0LL;
  memset(KeyValueInformation, 0, 0x20CuLL);
  if ( (int)RtlStringCchPrintfW(SourceString, 256LL, L"%d-", a3) < 0 )
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v16 = 0;
    }
    v14 = &WPP_RECORDER_INITIALIZED;
    v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v18 = 15;
      goto LABEL_39;
    }
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    DestinationString.MaximumLength = 512;
    if ( RtlAppendUnicodeStringToString(&DestinationString, a1 + 13) < 0 )
    {
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v16 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v16 = 0;
      }
      v14 = &WPP_RECORDER_INITIALIZED;
      v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v18 = 14;
        goto LABEL_39;
      }
    }
    else
    {
      v10 = wcsstr(DestinationString.Buffer, L"?");
      if ( v10 )
      {
        v11 = 1;
        v12 = L"\\";
        do
        {
          v13 = *v12++;
          *v10++ = v13;
          if ( !v13 )
          {
            break;
          }
          --v11;
        }
        while ( v11 );
      }
      LODWORD(v14) = ZwQueryValueKey(
                       a2,
                       &DestinationString,
                       KeyValuePartialInformation,
                       KeyValueInformation,
                       Length,
                       &Length);
      if ( (int)v14 >= 0 )
      {
        if ( *((_DWORD *)KeyValueInformation + 1) == 1 && Length <= 0x200 )
        {
          LODWORD(v14) = RtlStringCchCopyW(a7, 0x80uLL, (size_t *)(KeyValueInformation + 12));
          if ( (int)v14 < 0 )
          {
            v15 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v16 = 1, WPP_GLOBAL_Control->Level < 3u) )
            {
              v16 = 0;
            }
            v14 = &WPP_RECORDER_INITIALIZED;
            v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v18 = 12;
LABEL_39:
              LODWORD(v14) = WPP_RECORDER_AND_TRACE_SF_(
                               v15->Logger,
                               v16,
                               v17,
                               gRimLog,
                               3u,
                               1u,
                               v18,
                               &WPP_2aa4d20025f835b2fe1cb6898cbf8660_Traceguids);
            }
          }
        }
        else
        {
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v16 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v16 = 0;
          }
          v14 = &WPP_RECORDER_INITIALIZED;
          v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v18 = 13;
            goto LABEL_39;
          }
        }
      }
    }
  }
  return (int)v14;
}
