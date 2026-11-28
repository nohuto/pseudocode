/*
 * XREFs of GetAttribute @ 0x1C01CAF68
 * Callers:
 *     SrpGetAttributeFromTokenAccessInformation @ 0x1C01CB504 (SrpGetAttributeFromTokenAccessInformation.c)
 * Callees:
 *     memset @ 0x1C00D4400 (memset.c)
 *     RtlUShortAdd @ 0x1C01C9B88 (RtlUShortAdd.c)
 *     CreateFqbnString @ 0x1C01CAD10 (CreateFqbnString.c)
 *     RtlStringCbPrintfExW @ 0x1C01CB330 (RtlStringCbPrintfExW.c)
 *     CalcStringContiguousBufferSizeFromLength @ 0x1C01CB5F8 (CalcStringContiguousBufferSizeFromLength.c)
 */

__int64 __fastcall GetAttribute(
        __int64 a1,
        _UNICODE_STRING *a2,
        unsigned __int16 a3,
        _UNICODE_STRING **a4,
        ULONG Length)
{
  _UNICODE_STRING **v5; // r14
  ULONG v9; // ecx
  __int64 i; // rdx
  int v11; // eax
  __int64 v12; // rcx
  int FqbnString; // esi
  __int64 Pool2; // r13
  __int64 v16; // rax
  unsigned __int16 *v17; // r12
  __int64 v18; // rax
  _UNICODE_STRING *v19; // r15
  WCHAR *v20; // rdi
  USHORT v21; // bx
  unsigned int v22; // eax
  unsigned int v23; // eax
  __int64 v24; // rax
  _UNICODE_STRING *v25; // rbx
  unsigned int v26; // ecx
  wchar_t *v27; // r15
  size_t v28; // rdi
  unsigned int v29; // r14d
  __int64 v30; // [rsp+30h] [rbp-30h]
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+40h] [rbp-20h] BYREF
  size_t pcbRemaining; // [rsp+48h] [rbp-18h] BYREF
  __int64 v33; // [rsp+50h] [rbp-10h]
  USHORT pusResult; // [rsp+A8h] [rbp+48h] BYREF
  _UNICODE_STRING **v35; // [rsp+B8h] [rbp+58h]

  v35 = a4;
  v5 = a4;
  LODWORD(ppszDestEnd) = 0;
  if ( !a2 || a3 >= 5u )
    return 3221225485LL;
  if ( a4 )
    *a4 = 0LL;
  v9 = 128;
  if ( (unsigned __int16)(a3 - 3) > 1u )
    v9 = 256;
  Length = v9;
  for ( i = v9; ; i = Length )
  {
    Pool2 = ExAllocatePool2(66LL, i, 1097884741LL);
    if ( !Pool2 )
      return (unsigned int)-1073741801;
    if ( *(_QWORD *)a1 )
    {
      v11 = SeQuerySecurityAttributesToken(*(_QWORD *)a1, a2, 1LL, Pool2, Length, &Length);
    }
    else
    {
      v12 = *(_QWORD *)(a1 + 16);
      v11 = v12
          ? SeQuerySecurityAttributesTokenAccessInformation(v12, a2, 1LL, Pool2, Length, &Length)
          : ZwQuerySecurityAttributesToken(*(HANDLE *)(a1 + 24), a2, 1u, (PVOID)Pool2, Length, &Length);
    }
    FqbnString = v11;
    if ( v11 >= 0 )
      break;
    if ( v11 == -1073741275 )
    {
      FqbnString = 0;
      goto LABEL_52;
    }
    if ( v11 != -1073741789 )
      goto LABEL_52;
    ExFreePoolWithTag((PVOID)Pool2, 0);
  }
  if ( !*(_DWORD *)(Pool2 + 4) )
    goto LABEL_52;
  v16 = *(_QWORD *)(Pool2 + 8);
  if ( !*(_DWORD *)(v16 + 24) )
    goto LABEL_52;
  v17 = *(unsigned __int16 **)(v16 + 32);
  if ( !v17 )
    goto LABEL_52;
  if ( !a3 )
  {
    if ( v5 && *(_WORD *)(v16 + 16) == 3 )
    {
      FqbnString = CalcStringContiguousBufferSizeFromLength(*v17, &ppszDestEnd);
      if ( FqbnString < 0 )
        goto LABEL_52;
      v18 = ExAllocatePool2(66LL, (unsigned int)ppszDestEnd, 1097884741LL);
      v19 = (_UNICODE_STRING *)v18;
      if ( !v18 )
        goto LABEL_29;
      v20 = (WCHAR *)(v18 + 16);
      v21 = *v17 + 2;
      memset((void *)(v18 + 16), 0, v21);
      v19->MaximumLength = v21;
      v19->Length = 0;
      v19->Buffer = v20;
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
  v22 = *((_DWORD *)v17 + 2);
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
      FqbnString = CalcStringContiguousBufferSizeFromLength(pusResult, &ppszDestEnd);
      if ( FqbnString >= 0 )
      {
        v24 = ExAllocatePool2(66LL, (unsigned int)ppszDestEnd, 1097884741LL);
        v33 = v24;
        v25 = (_UNICODE_STRING *)v24;
        if ( !v24 )
        {
LABEL_29:
          FqbnString = -1073741801;
          goto LABEL_52;
        }
        v26 = pusResult;
        v27 = (wchar_t *)(v24 + 16);
        *(_QWORD *)(v24 + 8) = v24 + 16;
        *(_WORD *)(v24 + 2) = v26;
        ppszDestEnd = (NTSTRSAFE_PWSTR)(v24 + 16);
        v28 = v26;
        *(_WORD *)v24 = v26 - 2;
        memset((void *)(v24 + 16), 0, v26);
        pcbRemaining = v28;
        if ( *((_DWORD *)v17 + 2) )
        {
          v29 = 0;
          while ( 1 )
          {
            LODWORD(v30) = *(unsigned __int8 *)(v29 + *(_QWORD *)v17);
            RtlStringCbPrintfExW(v27, v28, &ppszDestEnd, &pcbRemaining, 0, L"%02x", v30);
            if ( ++v29 >= *((_DWORD *)v17 + 2) )
              break;
            v27 = ppszDestEnd;
            v28 = pcbRemaining;
          }
          v5 = v35;
          v25 = (_UNICODE_STRING *)v33;
        }
        *v5 = v25;
      }
    }
  }
LABEL_52:
  ExFreePoolWithTag((PVOID)Pool2, 0);
  return (unsigned int)FqbnString;
}
