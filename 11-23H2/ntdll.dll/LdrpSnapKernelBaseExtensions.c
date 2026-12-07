/*
 * XREFs of LdrpSnapKernelBaseExtensions
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     _strnicmp
 *     ApiSetResolveToHost
 *     LdrGetDllHandleByName
 *     LdrpLogDllState
 *     LdrpResolveDelayLoadDescriptor
 *     NtdllpAllocateStringRoutine
 *     RtlAnsiStringToUnicodeString
 *     RtlCompareUnicodeString
 *     RtlFreeUnicodeString
 *     RtlInitAnsiString
 *     RtlpImageDirectoryEntryToDataEx
 *     RtlxAnsiStringToUnicodeSize
 */

__int64 LdrpSnapKernelBaseExtensions()
{
  NTSTATUS v0; // eax
  __int64 v1; // rcx
  int Descriptor; // ebx
  unsigned int v3; // esi
  unsigned int v4; // edi
  _BYTE *ApiSetMap; // r13
  __int64 v6; // r12
  __int64 v7; // r15
  const char *v8; // r14
  ULONG v9; // eax
  SIZE_T v10; // rbx
  int v11; // eax
  char v12; // r14
  __int16 v13; // ax
  wchar_t *Buffer; // rax
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-30h] BYREF
  _STRING DestinationString; // [rsp+40h] [rbp-20h] BYREF
  UNICODE_STRING String2; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v19; // [rsp+A0h] [rbp+40h] BYREF
  PVOID DllHandle; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v21; // [rsp+B0h] [rbp+50h] BYREF

  DllHandle = 0LL;
  LdrGetDllHandleByName(&LdrpKernelbaseDllName, 0LL, &DllHandle);
  v0 = RtlpImageDirectoryEntryToDataEx((unsigned __int64)DllHandle, 1, 0xDu, &v19, &v21);
  v1 = v21;
  if ( v0 < 0 )
  {
    v1 = 0LL;
  }
  v21 = v1;
  if ( !v1 )
  {
    return 0LL;
  }
  Descriptor = 0;
  v3 = v19 >> 5;
  v4 = 0;
  UnicodeString = 0LL;
  ApiSetMap = NtCurrentPeb()->ApiSetMap;
  if ( !(v19 >> 5) )
  {
    return (unsigned int)Descriptor;
  }
  v6 = v21;
  while ( 1 )
  {
    v7 = v6 + 32LL * v4;
    if ( !*(_DWORD *)(v7 + 4) )
    {
      goto LABEL_17;
    }
    v8 = (char *)DllHandle + *(unsigned int *)(v7 + 4);
    if ( !strnicmp(v8, "EXT-", 4uLL) )
    {
      break;
    }
LABEL_16:
    if ( ++v4 >= v3 )
    {
      goto LABEL_17;
    }
  }
  RtlInitAnsiString(&DestinationString, v8);
  v9 = RtlxAnsiStringToUnicodeSize(&DestinationString);
  v10 = v9;
  if ( v9 <= UnicodeString.MaximumLength )
  {
    UnicodeString.Length = 0;
LABEL_10:
    RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 0);
    LdrpLogDllState(0LL, &UnicodeString.Length, 5328);
    v11 = ApiSetResolveToHost(ApiSetMap, &UnicodeString.Length, 0LL, (char *)&v19, (__int64)&String2);
    v12 = v19;
    Descriptor = v11;
    if ( v11 >= 0 && (_BYTE)v19 )
    {
      if ( String2.Length )
      {
        v13 = 5329;
      }
      else
      {
        v13 = 5330;
      }
    }
    else
    {
      v13 = 5331;
    }
    LdrpLogDllState(0LL, &UnicodeString.Length, v13);
    if ( v12 && !RtlCompareUnicodeString(&LdrpKernel32DllName, &String2, 1u) )
    {
      Descriptor = LdrpResolveDelayLoadDescriptor((char *)DllHandle, (PCIMAGE_DELAYLOAD_DESCRIPTOR)(v6 + 32LL * v4));
      if ( Descriptor < 0 )
      {
        goto LABEL_17;
      }
      Descriptor = 0;
    }
    goto LABEL_16;
  }
  if ( v9 >= 0xFFFE )
  {
    Descriptor = -1073741675;
LABEL_17:
    Buffer = UnicodeString.Buffer;
    goto LABEL_18;
  }
  if ( UnicodeString.Buffer )
  {
    RtlFreeUnicodeString(&UnicodeString);
  }
  Buffer = (wchar_t *)NtdllpAllocateStringRoutine(v10);
  UnicodeString.Buffer = Buffer;
  if ( Buffer )
  {
    UnicodeString.MaximumLength = v10;
    goto LABEL_10;
  }
  Descriptor = -1073741670;
LABEL_18:
  if ( Buffer )
  {
    RtlFreeUnicodeString(&UnicodeString);
  }
  return (unsigned int)Descriptor;
}
