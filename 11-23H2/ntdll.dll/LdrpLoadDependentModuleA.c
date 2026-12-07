/*
 * XREFs of LdrpLoadDependentModuleA
 * Callers:
 *     LdrpMapAndSnapDependency
 *     LdrpSnapModule
 * Callees:
 *     __security_check_cookie
 *     LdrpLoadDependentModuleInternal
 *     memmove
 *     NtdllpAllocateStringRoutine
 *     NtdllpFreeStringRoutine
 *     NtdllpReallocateStringRoutine
 *     RtlAnsiStringToUnicodeString
 *     RtlUTF8ToUnicodeN
 */

__int64 __fastcall LdrpLoadDependentModuleA(
        PCANSI_STRING SourceString,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 ***a5,
        _QWORD *a6)
{
  _QWORD *v7; // rcx
  ULONG UTF8StringByteCount; // eax
  char *Buffer; // r9
  ULONG v12; // edx
  ULONG v13; // ecx
  unsigned __int16 Length; // dx
  unsigned int v15; // edi
  unsigned int v16; // r8d
  wchar_t *v17; // r14
  int v18; // ebx
  __int64 v20; // rax
  wchar_t *StringRoutine; // rax
  signed __int32 v22[6]; // [rsp+8h] [rbp-100h] BYREF
  ULONG UnicodeStringActualByteCount; // [rsp+38h] [rbp-D0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B8h]
  __int64 v26; // [rsp+58h] [rbp-B0h]
  UNICODE_STRING OriginalName; // [rsp+68h] [rbp-A0h] BYREF
  _WORD v28[128]; // [rsp+78h] [rbp-90h] BYREF

  v7 = a6;
  OriginalName.Buffer = v28;
  UTF8StringByteCount = SourceString->Length;
  v25 = a3;
  v26 = (__int64)a6;
  *(_DWORD *)&OriginalName.Length = 0x1000000;
  v28[0] = 0;
  if ( !(_WORD)UTF8StringByteCount )
  {
LABEL_9:
    v18 = LdrpLoadDependentModuleInternal(&OriginalName, a2, a3, a4, a5, v7);
    if ( v18 >= 0 )
    {
      goto LABEL_10;
    }
    goto LABEL_27;
  }
  Buffer = SourceString->Buffer;
  v12 = UTF8StringByteCount;
  _InterlockedOr(v22, 0);
  if ( GlobalRtlNlsState.CodePage != 0xFDE9 && CodePageTable.CodePage != 0xFDE9 )
  {
    _InterlockedOr(v22, 0);
    v13 = 0;
    if ( !GlobalRtlNlsState.DBCSCodePage )
    {
      v13 = 2 * UTF8StringByteCount;
      goto LABEL_6;
    }
    while ( 1 )
    {
      v20 = (unsigned __int8)*Buffer;
      --v12;
      ++Buffer;
      if ( *(_WORD *)(qword_1801847F0 + 2 * v20) )
      {
        if ( !v12 )
        {
          v13 += 2;
          goto LABEL_6;
        }
        --v12;
        ++Buffer;
      }
      v13 += 2;
      if ( !v12 )
      {
        goto LABEL_6;
      }
    }
  }
  RtlUTF8ToUnicodeN(0LL, 0, &UnicodeStringActualByteCount, Buffer, UTF8StringByteCount);
  v13 = UnicodeStringActualByteCount;
LABEL_6:
  Length = OriginalName.Length;
  LOWORD(v15) = OriginalName.MaximumLength;
  v16 = v13 + OriginalName.Length + 2;
  if ( v16 <= OriginalName.MaximumLength )
  {
    v17 = OriginalName.Buffer;
LABEL_8:
    DestinationString.Length = 0;
    DestinationString.MaximumLength = v15 - Length;
    DestinationString.Buffer = (wchar_t *)((char *)v17 + Length);
    RtlAnsiStringToUnicodeString(&DestinationString, SourceString, 0);
    OriginalName.Length += DestinationString.Length;
    a3 = v25;
    v7 = (_QWORD *)v26;
    goto LABEL_9;
  }
  if ( v16 <= 0xFFFE )
  {
    v15 = (v16 + 63) & 0xFFFFFFC0;
    if ( v15 > 0xFFFE )
    {
      v15 = 65534;
    }
    if ( OriginalName.Buffer == v28 )
    {
      StringRoutine = (wchar_t *)NtdllpAllocateStringRoutine(v15);
      v17 = StringRoutine;
      if ( !StringRoutine )
      {
        goto LABEL_26;
      }
      Length = OriginalName.Length;
      if ( !OriginalName.Length )
      {
LABEL_32:
        OriginalName.Buffer = v17;
        OriginalName.MaximumLength = v15;
        goto LABEL_8;
      }
      memmove(StringRoutine, OriginalName.Buffer, OriginalName.Length);
    }
    else
    {
      v17 = (wchar_t *)NtdllpReallocateStringRoutine(v15, OriginalName.Buffer);
      if ( !v17 )
      {
LABEL_26:
        v18 = -1073741801;
        goto LABEL_27;
      }
    }
    Length = OriginalName.Length;
    goto LABEL_32;
  }
  v18 = -1073741562;
LABEL_27:
  *a5 = 0LL;
  **(_DWORD **)(a2 + 40) = v18;
LABEL_10:
  if ( v28 != OriginalName.Buffer )
  {
    NtdllpFreeStringRoutine(OriginalName.Buffer);
  }
  return (unsigned int)v18;
}
