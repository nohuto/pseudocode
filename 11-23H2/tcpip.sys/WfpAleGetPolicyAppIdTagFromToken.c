/*
 * XREFs of WfpAleGetPolicyAppIdTagFromToken
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken
 * Callees:
 *     memset
 *     PplFreeToLookasideList
 *     RtlUnicodeStringCatString
 *     RtlUnicodeStringCopyString
 *     WfpAleFree
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpPoolAllocNonPaged
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAleGetPolicyAppIdTagFromToken(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  PUNICODE_STRING v4; // rbx
  USHORT v5; // si
  __int64 v6; // rdi
  const UNICODE_STRING **v7; // r14
  int SecurityAttributesToken; // eax
  __int64 v9; // rcx
  unsigned int v10; // r12d
  const char *v11; // rdx
  const UNICODE_STRING *v12; // r15
  int v13; // r13d
  USHORT Length; // ax
  size_t v15; // r8
  PWCH *p_Buffer; // r8
  int v17; // r12d
  unsigned int v18; // r15d
  const UNICODE_STRING *v19; // rsi
  int v20; // eax
  PWCH Buffer; // r8
  __int64 v23; // [rsp+20h] [rbp-30h]
  __int64 v24; // [rsp+20h] [rbp-30h]
  int v25; // [rsp+30h] [rbp-20h]
  PUNICODE_STRING DestinationString; // [rsp+38h] [rbp-18h] BYREF
  void *v27[2]; // [rsp+40h] [rbp-10h] BYREF
  int v29; // [rsp+A0h] [rbp+50h]
  int v30; // [rsp+A0h] [rbp+50h]
  SIZE_T NumberOfBytes; // [rsp+A8h] [rbp+58h] BYREF

  v2 = a2;
  v27[0] = 0LL;
  v4 = 0LL;
  LODWORD(NumberOfBytes) = 0;
  DestinationString = 0LL;
  v5 = 0;
  v25 = 0;
  v6 = WfpAllocateFromPerProcessorLookasideList(allAttributesLookasideList, v27);
  if ( v6 )
  {
    goto LABEL_41;
  }
  v7 = (const UNICODE_STRING **)v27[0];
  v25 = 1;
  memset(v27[0], 0, 0x800uLL);
  LODWORD(v23) = 2048;
  SecurityAttributesToken = SeQuerySecurityAttributesToken(a1, 0LL, 0LL, (__int64)v7, v23, (__int64)&NumberOfBytes);
  if ( SecurityAttributesToken == -1073741789 )
  {
    PplFreeToLookasideList(allAttributesLookasideList, v7);
    v10 = 0;
    v25 = 0;
    v6 = WfpPoolAllocNonPaged((unsigned int)NumberOfBytes, 'aalA', v27);
    if ( !v6 )
    {
      v7 = (const UNICODE_STRING **)v27[0];
      LODWORD(v24) = NumberOfBytes;
      SecurityAttributesToken = SeQuerySecurityAttributesToken(
                                  a1,
                                  0LL,
                                  0LL,
                                  (__int64)v27[0],
                                  v24,
                                  (__int64)&NumberOfBytes);
      if ( SecurityAttributesToken )
      {
        goto LABEL_5;
      }
      goto LABEL_8;
    }
LABEL_41:
    v7 = (const UNICODE_STRING **)v27[0];
    goto LABEL_42;
  }
  v10 = 0;
  if ( SecurityAttributesToken < 0 )
  {
LABEL_5:
    v11 = "SeQuerySecurityAttributesToken";
LABEL_6:
    v6 = WfpReportSysErrorAsNtStatus(v9, v11, SecurityAttributesToken);
    goto LABEL_42;
  }
LABEL_8:
  if ( !*((_DWORD *)v7 + 1) )
  {
    goto LABEL_42;
  }
  v12 = v7[1];
  v13 = 0;
  do
  {
    if ( v12[1].Length == 3 && RtlPrefixUnicodeString(&AlePolicyAppIdAttributeNamePrefix, v12, 1u) )
    {
      Length = v12->Length;
      if ( v5 )
      {
        v5 += Length - 26;
      }
      else
      {
        v5 = Length - 26;
      }
      ++v13;
    }
    else
    {
      v12->Length = 0;
    }
    ++v10;
    v12 = (const UNICODE_STRING *)((char *)v12 + 40);
  }
  while ( v10 < *((_DWORD *)v7 + 1) );
  v4 = DestinationString;
  v29 = v13;
  v2 = a2;
  if ( !v5 )
  {
    goto LABEL_42;
  }
  if ( v5 >= 0x400u )
  {
    v6 = WfpPoolAllocNonPaged(0x10uLL, 'PplA', &DestinationString);
    if ( !v6 )
    {
      v4 = DestinationString;
      p_Buffer = &DestinationString->Buffer;
      *(_QWORD *)&DestinationString->Length = 0LL;
      v6 = WfpPoolAllocNonPaged(v5, 'PplA', p_Buffer);
      if ( v6 )
      {
        goto LABEL_42;
      }
      v15 = v5;
      goto LABEL_26;
    }
LABEL_40:
    v4 = DestinationString;
    goto LABEL_42;
  }
  v6 = WfpAllocateFromPerProcessorLookasideList(tagsLookasideList, &DestinationString);
  if ( v6 )
  {
    goto LABEL_40;
  }
  *(_DWORD *)(a2 + 28) |= 0x10u;
  v4 = DestinationString;
  *(_QWORD *)&DestinationString->Length = 0LL;
  v6 = WfpAllocateFromPerProcessorLookasideList(tagsLookasideList, &v4->Buffer);
  if ( v6 )
  {
    goto LABEL_42;
  }
  v15 = v5;
LABEL_26:
  memset(v4->Buffer, 0, v15);
  v4->Length = v5 - 2;
  v17 = 1;
  v4->MaximumLength = v5;
  v18 = 0;
  v19 = v7[1];
  if ( *((_DWORD *)v7 + 1) )
  {
    v20 = v29;
    while ( v20 )
    {
      if ( v19->Length )
      {
        v30 = v20 - 1;
        if ( v17 )
        {
          SecurityAttributesToken = RtlUnicodeStringCopyString(v4, (NTSTRSAFE_PCWSTR)v19->Buffer + 14);
          v9 = 0LL;
          if ( SecurityAttributesToken )
          {
            v11 = "RtlUnicodeStringCopyString";
            goto LABEL_6;
          }
          v17 = 0;
        }
        else
        {
          SecurityAttributesToken = RtlUnicodeStringCatString(v4, L",");
          if ( SecurityAttributesToken
            || (SecurityAttributesToken = RtlUnicodeStringCatString(v4, (NTSTRSAFE_PCWSTR)v19->Buffer + 14),
                v9 = 0LL,
                SecurityAttributesToken) )
          {
            v11 = "RtlUnicodeStringCatString";
            goto LABEL_6;
          }
        }
        v20 = v30;
      }
      ++v18;
      v19 = (const UNICODE_STRING *)((char *)v19 + 40);
      if ( v18 >= *((_DWORD *)v7 + 1) )
      {
        break;
      }
    }
  }
  v4->Buffer[(unsigned __int64)v4->Length >> 1] = 0;
  *(_WORD *)(a2 + 192) = v4->Length;
  *(_WORD *)(a2 + 194) = v4->MaximumLength;
  *(_QWORD *)(a2 + 200) = v4->Buffer;
  v4->Buffer = 0LL;
LABEL_42:
  if ( v7 )
  {
    WfpAleFree(v25, allAttributesLookasideList, v7);
  }
  if ( v4 )
  {
    Buffer = v4->Buffer;
    if ( Buffer )
    {
      WfpAleFree((*(_DWORD *)(v2 + 28) >> 4) & 1, tagsLookasideList, Buffer);
    }
    WfpAleFree((*(_DWORD *)(v2 + 28) >> 4) & 1, tagsLookasideList, v4);
  }
  return v6;
}
