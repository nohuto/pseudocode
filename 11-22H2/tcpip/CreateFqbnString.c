/*
 * XREFs of CreateFqbnString @ 0x1C01CAD10
 * Callers:
 *     GetAttribute @ 0x1C01CAF68 (GetAttribute.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     RtlUShortAdd @ 0x1C01C9B88 (RtlUShortAdd.c)
 *     UShortToUnicodeString @ 0x1C01CB534 (UShortToUnicodeString.c)
 */

__int64 __fastcall CreateFqbnString(__int64 *a1, _UNICODE_STRING **a2)
{
  UNICODE_STRING v2; // xmm0
  unsigned __int64 v3; // rsi
  NTSTATUS appended; // ebx
  USHORT v6; // bx
  size_t v7; // r14
  _UNICODE_STRING *Pool2; // rax
  _UNICODE_STRING *v9; // rdi
  USHORT pusResult; // [rsp+20h] [rbp-40h] BYREF
  UNICODE_STRING v12; // [rsp+28h] [rbp-38h] BYREF
  UNICODE_STRING Source; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h] BYREF
  int v15; // [rsp+50h] [rbp-10h]

  v2 = *(UNICODE_STRING *)(a1 + 1);
  v3 = *a1;
  v14 = 0LL;
  v15 = 0;
  *(_DWORD *)(&v12.MaximumLength + 1) = 0;
  Source = v2;
  pusResult = _mm_cvtsi128_si32((__m128i)v2);
  appended = RtlUShortAdd(pusResult, 0x32u, &pusResult);
  if ( appended >= 0 )
  {
    v6 = pusResult;
    v7 = (unsigned int)pusResult + 16;
    Pool2 = (_UNICODE_STRING *)ExAllocatePool2(66LL, v7, 1097884741LL);
    v9 = Pool2;
    if ( Pool2 )
    {
      memset(Pool2, 0, v7);
      v9->MaximumLength = v6;
      v9->Buffer = (PWCH)&v9[1];
      v9->Length = 0;
      v12.Buffer = (PWCH)&v14;
      *(_DWORD *)&v12.Length = 786432;
      appended = RtlAppendUnicodeStringToString(v9, &Source);
      if ( appended < 0 )
        goto LABEL_14;
      appended = RtlAppendUnicodeToString(v9, L"\\");
      if ( appended < 0 )
        goto LABEL_14;
      UShortToUnicodeString(HIWORD(v3), &v12);
      appended = RtlAppendUnicodeStringToString(v9, &v12);
      if ( appended < 0 )
        goto LABEL_14;
      appended = RtlAppendUnicodeToString(v9, L".");
      if ( appended < 0 )
        goto LABEL_14;
      UShortToUnicodeString(HIDWORD(v3), &v12);
      appended = RtlAppendUnicodeStringToString(v9, &v12);
      if ( appended < 0
        || (appended = RtlAppendUnicodeToString(v9, L"."), appended < 0)
        || (UShortToUnicodeString(v3 >> 16, &v12), appended = RtlAppendUnicodeStringToString(v9, &v12), appended < 0)
        || (appended = RtlAppendUnicodeToString(v9, L"."), appended < 0)
        || (UShortToUnicodeString((unsigned __int16)v3, &v12),
            appended = RtlAppendUnicodeStringToString(v9, &v12),
            appended < 0) )
      {
LABEL_14:
        ExFreePoolWithTag(v9, 0);
      }
      else
      {
        *a2 = v9;
      }
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)appended;
}
