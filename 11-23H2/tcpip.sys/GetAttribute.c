/*
 * XREFs of GetAttribute
 * Callers:
 *     SrpGetAttributeFromTokenAccessInformation
 * Callees:
 *     CalcStringContiguousBufferSizeFromLength
 *     CreateFqbnString
 *     memset
 *     RtlStringCbPrintfExW
 *     RtlUShortAdd
 */

__int64 __fastcall GetAttribute(
        __int64 a1,
        const UNICODE_STRING *a2,
        unsigned __int16 a3,
        UNICODE_STRING **a4,
        ULONG ReturnLength)
{
  UNICODE_STRING **v5; // r14
  ULONG v9; // ecx
  SIZE_T i; // rdx
  int SecurityAttributesToken; // eax
  __int64 v12; // rcx
  int FqbnString; // esi
  PVOID Pool2; // r13
  __int64 v16; // rax
  __int64 v17; // r12
  UNICODE_STRING *v18; // rax
  UNICODE_STRING *v19; // r15
  WCHAR *p_Length; // rdi
  USHORT v21; // bx
  unsigned int v22; // eax
  unsigned int v23; // eax
  UNICODE_STRING *v24; // rax
  UNICODE_STRING *v25; // rbx
  unsigned int v26; // ecx
  wchar_t *v27; // r15
  size_t v28; // rdi
  unsigned int v29; // r14d
  __int64 Length; // [rsp+20h] [rbp-40h]
  __int64 v31; // [rsp+30h] [rbp-30h]
  SIZE_T NumberOfBytes; // [rsp+40h] [rbp-20h] BYREF
  size_t pcbRemaining; // [rsp+48h] [rbp-18h] BYREF
  UNICODE_STRING *v34; // [rsp+50h] [rbp-10h]
  USHORT pusResult; // [rsp+A8h] [rbp+48h] BYREF
  UNICODE_STRING **v36; // [rsp+B8h] [rbp+58h]

  v36 = a4;
  v5 = a4;
  LODWORD(NumberOfBytes) = 0;
  if ( !a2 || a3 >= 5u )
  {
    return 3221225485LL;
  }
  if ( a4 )
  {
    *a4 = 0LL;
  }
  v9 = 128;
  if ( (unsigned __int16)(a3 - 3) > 1u )
  {
    v9 = 256;
  }
  ReturnLength = v9;
  for ( i = v9; ; i = ReturnLength )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, i, 'ApdE');
    if ( !Pool2 )
    {
      return (unsigned int)-1073741801;
    }
    if ( *(_QWORD *)a1 )
    {
      LODWORD(Length) = ReturnLength;
      SecurityAttributesToken = SeQuerySecurityAttributesToken(
                                  *(_QWORD *)a1,
                                  (__int64)a2,
                                  1LL,
                                  (__int64)Pool2,
                                  Length,
                                  (__int64)&ReturnLength);
    }
    else
    {
      v12 = *(_QWORD *)(a1 + 16);
      LODWORD(Length) = ReturnLength;
      SecurityAttributesToken = v12
                              ? SeQuerySecurityAttributesTokenAccessInformation(
                                  v12,
                                  (__int64)a2,
                                  1LL,
                                  (__int64)Pool2,
                                  Length,
                                  (__int64)&ReturnLength)
                              : ZwQuerySecurityAttributesToken(
                                  *(HANDLE *)(a1 + 24),
                                  a2,
                                  1u,
                                  Pool2,
                                  ReturnLength,
                                  &ReturnLength);
    }
    FqbnString = SecurityAttributesToken;
    if ( SecurityAttributesToken >= 0 )
    {
      break;
    }
    if ( SecurityAttributesToken == -1073741275 )
    {
      FqbnString = 0;
      goto LABEL_52;
    }
    if ( SecurityAttributesToken != -1073741789 )
    {
      goto LABEL_52;
    }
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( !*((_DWORD *)Pool2 + 1) )
  {
    goto LABEL_52;
  }
  v16 = *((_QWORD *)Pool2 + 1);
  if ( !*(_DWORD *)(v16 + 24) )
  {
    goto LABEL_52;
  }
  v17 = *(_QWORD *)(v16 + 32);
  if ( !v17 )
  {
    goto LABEL_52;
  }
  if ( !a3 )
  {
    if ( v5 && *(_WORD *)(v16 + 16) == 3 )
    {
      FqbnString = CalcStringContiguousBufferSizeFromLength(*(_WORD *)v17, &NumberOfBytes);
      if ( FqbnString < 0 )
      {
        goto LABEL_52;
      }
      v18 = (UNICODE_STRING *)ExAllocatePool2(
                                POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                                (unsigned int)NumberOfBytes,
                                'ApdE');
      v19 = v18;
      if ( !v18 )
      {
        goto LABEL_29;
      }
      p_Length = &v18[1].Length;
      v21 = *(_WORD *)v17 + 2;
      memset(&v18[1], 0, v21);
      v19->MaximumLength = v21;
      v19->Length = 0;
      v19->Buffer = p_Length;
      RtlCopyUnicodeString(v19, (PCUNICODE_STRING)v17);
      *v5 = v19;
      goto LABEL_52;
    }
    goto LABEL_51;
  }
  if ( a3 == 1 )
  {
    if ( v5 && *(_WORD *)(v16 + 16) == 4 )
    {
      FqbnString = CreateFqbnString(*(__int64 **)(v16 + 32), v5);
      goto LABEL_52;
    }
    goto LABEL_51;
  }
  if ( a3 == 3 || a3 == 4 || *(_WORD *)(v16 + 16) != 16 || !v5 )
  {
LABEL_51:
    FqbnString = -1073741811;
    goto LABEL_52;
  }
  v22 = *(_DWORD *)(v17 + 8);
  if ( v22 > 0xFFFF || (v23 = 4 * (unsigned __int16)v22, v23 > 0xFFFF) )
  {
    FqbnString = -1073741675;
  }
  else
  {
    pusResult = v23;
    FqbnString = RtlUShortAdd(v23, 2u, &pusResult);
    if ( FqbnString >= 0 )
    {
      FqbnString = CalcStringContiguousBufferSizeFromLength(pusResult, &NumberOfBytes);
      if ( FqbnString >= 0 )
      {
        v24 = (UNICODE_STRING *)ExAllocatePool2(
                                  POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                                  (unsigned int)NumberOfBytes,
                                  'ApdE');
        v34 = v24;
        v25 = v24;
        if ( !v24 )
        {
LABEL_29:
          FqbnString = -1073741801;
          goto LABEL_52;
        }
        v26 = pusResult;
        v27 = &v24[1].Length;
        v24->Buffer = &v24[1].Length;
        v24->MaximumLength = v26;
        NumberOfBytes = (SIZE_T)&v24[1];
        v28 = v26;
        v24->Length = v26 - 2;
        memset(&v24[1], 0, v26);
        pcbRemaining = v28;
        if ( *(_DWORD *)(v17 + 8) )
        {
          v29 = 0;
          while ( 1 )
          {
            LODWORD(v31) = *(unsigned __int8 *)(v29 + *(_QWORD *)v17);
            RtlStringCbPrintfExW(v27, v28, (NTSTRSAFE_PWSTR *)&NumberOfBytes, &pcbRemaining, 0, L"%02x", v31);
            if ( ++v29 >= *(_DWORD *)(v17 + 8) )
            {
              break;
            }
            v27 = (wchar_t *)NumberOfBytes;
            v28 = pcbRemaining;
          }
          v5 = v36;
          v25 = v34;
        }
        *v5 = v25;
      }
    }
  }
LABEL_52:
  ExFreePoolWithTag(Pool2, 0);
  return (unsigned int)FqbnString;
}
