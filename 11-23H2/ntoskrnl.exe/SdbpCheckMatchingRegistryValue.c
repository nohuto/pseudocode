/*
 * XREFs of SdbpCheckMatchingRegistryValue
 * Callers:
 *     SdbpCheckMatchingRegistryEntry
 *     SdbpCheckMatchingWildcardRegistryEntry
 * Callees:
 *     _wcsicmp
 *     AslAlloc
 *     AslLogCallPrintf
 *     AslStringDuplicate
 *     AslStringPatternMatchExW
 *     ExFreePoolWithTag
 *     memcmp
 *     memmove
 *     RtlInitUnicodeString
 *     ZwQueryValueKey
 */

__int64 __fastcall SdbpCheckMatchingRegistryValue(
        HANDLE KeyHandle,
        wchar_t *Str1,
        int a3,
        __int16 *a4,
        int a5,
        __int64 a6,
        void *Buf1,
        size_t Size,
        _DWORD *a9)
{
  WCHAR *v12; // r15
  _WORD *v13; // rsi
  _DWORD *v14; // rdi
  unsigned int v15; // ebx
  const WCHAR *v16; // rdx
  int v17; // eax
  NTSTATUS v18; // eax
  __int64 v19; // rcx
  _DWORD *v20; // rax
  __int64 v21; // rcx
  const char *v22; // r9
  __int64 v23; // r8
  int v24; // eax
  _DWORD *v25; // r14
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  bool v31; // zf
  _WORD *v32; // rax
  _WORD *v33; // rcx
  _WORD *v35; // rax
  PCWSTR SourceString; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-18h] BYREF
  ULONG ResultLength; // [rsp+98h] [rbp+48h] BYREF
  __int16 *v39; // [rsp+A8h] [rbp+58h]

  v39 = a4;
  SourceString = 0LL;
  ResultLength = 0;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0;
  DestinationString = 0LL;
  if ( !Str1 || !*Str1 )
  {
    goto LABEL_38;
  }
  if ( wcsicmp(Str1, L"dbRegistryDefaultName") )
  {
    v17 = AslStringDuplicate((wchar_t **)&SourceString, Str1);
    v12 = (WCHAR *)SourceString;
    if ( v17 < 0 )
    {
      goto LABEL_42;
    }
    v16 = SourceString;
  }
  else
  {
    v16 = 0LL;
  }
  RtlInitUnicodeString(&DestinationString, v16);
  v18 = ZwQueryValueKey(KeyHandle, &DestinationString, KeyValueFullInformation, 0LL, 0, &ResultLength);
  if ( v18 < 0 && v18 != STATUS_BUFFER_OVERFLOW && v18 != STATUS_BUFFER_TOO_SMALL )
  {
    v15 = 1;
    goto LABEL_42;
  }
  v20 = AslAlloc(v19, ResultLength);
  v14 = v20;
  if ( !v20 )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbpCheckMatchingRegistryValue", 1189LL, (__int64)"Failed to allocate memory");
    goto LABEL_42;
  }
  if ( ZwQueryValueKey(KeyHandle, &DestinationString, KeyValueFullInformation, v20, ResultLength, &ResultLength) >= 0 )
  {
    v24 = v14[1];
    if ( !a3 )
    {
      *a9 = 1;
LABEL_18:
      v15 = 1;
      goto LABEL_39;
    }
    if ( v24 != a3 )
    {
      goto LABEL_18;
    }
    v25 = (_DWORD *)((char *)v14 + (unsigned int)v14[2]);
    v26 = v24 - 1;
    if ( v26 && (v27 = v26 - 1) != 0 )
    {
      v28 = v27 - 1;
      if ( !v28 )
      {
        if ( Size != v14[3] )
        {
          goto LABEL_52;
        }
        v31 = memcmp(Buf1, (char *)v14 + (unsigned int)v14[2], Size) == 0;
LABEL_37:
        if ( v31 )
        {
          goto LABEL_38;
        }
LABEL_52:
        v15 = 1;
        goto LABEL_39;
      }
      v29 = v28 - 1;
      if ( !v29 )
      {
        v31 = a5 == *v25;
        goto LABEL_37;
      }
      v30 = v29 - 3;
      if ( v30 )
      {
        if ( v30 != 4 )
        {
          v22 = "Unknown registry value data type";
          v23 = 1335LL;
          goto LABEL_15;
        }
        v31 = a6 == *(_QWORD *)v25;
        goto LABEL_37;
      }
      v32 = AslAlloc(v21, (unsigned int)v14[3] + 2LL);
      v13 = v32;
      if ( !v32 )
      {
        v23 = 1260LL;
LABEL_49:
        v22 = "Failed to allocate memory";
        goto LABEL_15;
      }
      memmove(v32, v25, (unsigned int)v14[3]);
      v33 = v13;
      for ( v13[(unsigned __int64)(unsigned int)v14[3] >> 1] = 0;
            v33 < (_WORD *)((char *)v13 + (v14[3] & 0xFFFFFFFE));
            ++v33 )
      {
        if ( !*v33 )
        {
          if ( !v33[1] )
          {
            break;
          }
          *v33 = 59;
        }
      }
    }
    else
    {
      v35 = AslAlloc(v21, (unsigned int)v14[3] + 2LL);
      v13 = v35;
      if ( !v35 )
      {
        v23 = 1237LL;
        goto LABEL_49;
      }
      memmove(v35, v25, (unsigned int)v14[3]);
      v13[(unsigned __int64)(unsigned int)v14[3] >> 1] = 0;
    }
    if ( !(unsigned int)AslStringPatternMatchExW(v39, v13) )
    {
      goto LABEL_52;
    }
LABEL_38:
    *a9 = 1;
    v15 = 1;
    if ( !v14 )
    {
      goto LABEL_40;
    }
    goto LABEL_39;
  }
  v22 = "Failed to read value";
  v23 = 1200LL;
LABEL_15:
  AslLogCallPrintf(1LL, (__int64)"SdbpCheckMatchingRegistryValue", v23, (__int64)v22);
LABEL_39:
  ExFreePoolWithTag(v14, 'tpPA');
LABEL_40:
  if ( v13 )
  {
    ExFreePoolWithTag(v13, 'tpPA');
  }
LABEL_42:
  if ( v12 )
  {
    ExFreePoolWithTag(v12, 'tpPA');
  }
  return v15;
}
