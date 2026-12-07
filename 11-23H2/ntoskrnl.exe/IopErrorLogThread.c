/*
 * XREFs of IopErrorLogThread
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _wcsicmp
 *     EtwQueryTraceHandleByLoggerName
 *     EtwWriteErrorLogEntry
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopErrorLogGetEntry
 *     IopErrorLogQueueRequest
 *     IopErrorLogRequeueEntry
 *     ObfDereferenceObject
 *     ObQueryNameStringMode
 *     RtlInitUnicodeString
 *     RtlStringCchCopyNW
 */

char IopErrorLogThread()
{
  __int64 v0; // rbx
  int v1; // eax
  unsigned __int16 Length; // di
  wchar_t *Buffer; // rbx
  __int16 v4; // ax
  char v5; // r12
  UNICODE_STRING *p_P; // r15
  unsigned int v7; // r8d
  int v8; // eax
  __int64 v9; // rcx
  void *v10; // rcx
  __int64 Entry; // rax
  __int64 v12; // r14
  const WCHAR *v13; // rdx
  unsigned __int16 v14; // r9
  unsigned int v16; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 v17; // [rsp+4Ch] [rbp-BCh]
  UNICODE_STRING v18; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+60h] [rbp-A8h]
  __int64 v20; // [rsp+68h] [rbp-A0h]
  UNICODE_STRING v21; // [rsp+70h] [rbp-98h] BYREF
  __int64 v22; // [rsp+80h] [rbp-88h]
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp-80h] BYREF
  UNICODE_STRING v24; // [rsp+98h] [rbp-70h] BYREF
  wchar_t pszDest[256]; // [rsp+1A8h] [rbp+A0h] BYREF
  wchar_t v26[256]; // [rsp+3A8h] [rbp+2A0h] BYREF
  char P; // [rsp+5A8h] [rbp+4A0h] BYREF

  v18 = 0LL;
  v17 = 0;
  v21 = 0LL;
  v20 = 0LL;
  DestinationString = 0LL;
  if ( ErrorLogSessionOpened )
  {
    while ( 1 )
    {
LABEL_32:
      v16 = 0;
      Entry = IopErrorLogGetEntry();
      v12 = Entry;
      if ( !Entry )
      {
        return Entry;
      }
      v0 = *(_QWORD *)(Entry + 24);
      v1 = *(unsigned __int16 *)(Entry - 6) - 48;
      v22 = v0;
      LODWORD(v19) = v1;
      if ( v0 )
      {
        RtlInitUnicodeString(&v18, 0LL);
        if ( *(_QWORD *)(v0 + 64) )
        {
          v18 = *(UNICODE_STRING *)(v0 + 56);
        }
        Length = v18.Length;
        if ( v18.Length )
        {
LABEL_8:
          Buffer = &v18.Buffer[((unsigned __int64)Length >> 1) - 1];
          if ( *Buffer == 92 )
          {
            goto LABEL_12;
          }
          do
          {
            if ( Buffer == v18.Buffer )
            {
              break;
            }
            --Buffer;
          }
          while ( *Buffer != 92 );
          if ( *Buffer == 92 )
          {
LABEL_12:
            ++Buffer;
          }
          v4 = LOWORD(v18.Buffer) - (_WORD)Buffer;
          v18.Buffer = Buffer;
          Length += v4;
          v18.Length = Length;
          goto LABEL_14;
        }
        v16 = 0;
        if ( (int)ObQueryNameStringMode((char *)v0, (__int64)&v24, 0x110u, &v16, 0) >= 0 && v16 )
        {
          v18 = v24;
          goto LABEL_42;
        }
        v13 = &word_14088DF10;
      }
      else
      {
        v13 = L"Application Popup";
      }
      RtlInitUnicodeString(&v18, v13);
LABEL_42:
      Length = v18.Length;
      if ( v18.Length )
      {
        goto LABEL_8;
      }
      Buffer = v18.Buffer;
LABEL_14:
      v16 = 0;
      v5 = 0;
      p_P = (UNICODE_STRING *)&P;
      v7 = 272;
      if ( !*(_QWORD *)(v12 + 16) )
      {
        goto LABEL_34;
      }
      while ( 1 )
      {
        v8 = ObQueryNameStringMode(*(char **)(v12 + 16), (__int64)p_P, v7, &v16, 0);
        if ( v8 != -1073741820 )
        {
          break;
        }
        if ( v5 )
        {
          goto LABEL_34;
        }
        p_P = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, v16, '  oI');
        if ( !p_P )
        {
          goto LABEL_34;
        }
        v7 = v16;
        v5 = 1;
      }
      if ( v8 >= 0 && v16 )
      {
        v21 = *p_P;
      }
      else
      {
LABEL_34:
        RtlInitUnicodeString(&v21, &word_14088DF10);
      }
      pszDest[0] = 0;
      v26[0] = 0;
      if ( Buffer )
      {
        RtlStringCchCopyNW(pszDest, 0x100uLL, Buffer, (unsigned __int64)Length >> 1);
      }
      if ( v21.Buffer )
      {
        RtlStringCchCopyNW(v26, 0x100uLL, v21.Buffer, (unsigned __int64)v21.Length >> 1);
      }
      if ( v5 == 1 )
      {
        ExFreePoolWithTag(p_P, 0);
      }
      if ( (unsigned int)(*(_DWORD *)(v12 + 52) - 1074004004) <= 1 && !wcsicmp(pszDest, L"NTFS") )
      {
        v14 = *(_WORD *)(v12 + 84);
        *(_WORD *)(v12 + 42) -= v14;
        v17 = v14;
        v20 = v12 + 120;
      }
      if ( (int)EtwWriteErrorLogEntry(
                  v9,
                  (unsigned __int16 *)(v12 + 40),
                  v19,
                  v12 + 32,
                  (__int64)pszDest,
                  (__int64)v26,
                  v17,
                  v20) < 0 )
      {
        IopErrorLogRequeueEntry((__int64 *)v12);
        goto LABEL_35;
      }
      _InterlockedExchangeAdd(&IopErrorLogAllocation, -*(unsigned __int16 *)(v12 - 6));
      v10 = *(void **)(v12 + 16);
      if ( v10 )
      {
        ObfDereferenceObject(v10);
      }
      if ( v22 )
      {
        ObfDereferenceObject(*(PVOID *)(v12 + 24));
      }
      ExFreePoolWithTag((PVOID)(v12 - 8), 0);
    }
  }
  RtlInitUnicodeString(&DestinationString, L"Eventlog-System");
  if ( (int)EtwQueryTraceHandleByLoggerName((__int64)&DestinationString, &IopErrorLogSession) >= 0 )
  {
    ErrorLogSessionOpened = 1;
    goto LABEL_32;
  }
LABEL_35:
  LOBYTE(Entry) = IopErrorLogQueueRequest();
  return Entry;
}
