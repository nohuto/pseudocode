/*
 * XREFs of WfpAleGetPolicyAppIdTagFromToken @ 0x1C00C7A3C
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0061304 (WfpAleAcquireTokenInformationFromToken.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00625E4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     RtlUnicodeStringCatString @ 0x1C00C74F8 (RtlUnicodeStringCatString.c)
 *     RtlUnicodeStringCopyString @ 0x1C00C7574 (RtlUnicodeStringCopyString.c)
 *     WfpAleFree @ 0x1C00C7A08 (WfpAleFree.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     PplFreeToLookasideList @ 0x1C012A34C (PplFreeToLookasideList.c)
 */

__int64 __fastcall WfpAleGetPolicyAppIdTagFromToken(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  PUNICODE_STRING v4; // rdi
  USHORT v5; // si
  __int64 v6; // rbx
  const UNICODE_STRING **v7; // r14
  int v8; // eax
  __int64 v9; // rcx
  unsigned int v10; // r12d
  const UNICODE_STRING *v11; // r15
  int v12; // r13d
  USHORT Length; // ax
  __int64 *p_Buffer; // r15
  size_t v15; // r8
  int v16; // r13d
  unsigned int v17; // r12d
  const UNICODE_STRING *v18; // rsi
  int v19; // eax
  NTSTATUS v20; // eax
  __int64 v21; // rcx
  const char *v22; // rdx
  PWCH Buffer; // r8
  int v25; // [rsp+30h] [rbp-20h]
  PUNICODE_STRING DestinationString; // [rsp+38h] [rbp-18h] BYREF
  void *v27[2]; // [rsp+40h] [rbp-10h] BYREF
  int v29; // [rsp+A0h] [rbp+50h]
  int v30; // [rsp+A0h] [rbp+50h]
  unsigned int v31; // [rsp+A8h] [rbp+58h] BYREF

  v2 = a2;
  v27[0] = 0LL;
  v4 = 0LL;
  DestinationString = 0LL;
  v31 = 0;
  v5 = 0;
  v25 = 0;
  v6 = WfpAllocateFromPerProcessorLookasideList(allAttributesLookasideList, (PSLIST_ENTRY *)v27);
  if ( v6 )
    goto LABEL_41;
  v7 = (const UNICODE_STRING **)v27[0];
  v25 = 1;
  memset(v27[0], 0, 0x800uLL);
  v8 = SeQuerySecurityAttributesToken(a1, 0LL, 0LL, v7, 2048, &v31);
  if ( v8 != -1073741789 )
  {
    v10 = 0;
    if ( v8 < 0 )
      goto LABEL_5;
    goto LABEL_7;
  }
  PplFreeToLookasideList(allAttributesLookasideList, v7);
  v10 = 0;
  v25 = 0;
  v6 = WfpPoolAllocNonPaged(v31, 0x61616C41u, (__int64 *)v27);
  if ( v6 )
  {
LABEL_41:
    v7 = (const UNICODE_STRING **)v27[0];
    goto LABEL_42;
  }
  v7 = (const UNICODE_STRING **)v27[0];
  v8 = SeQuerySecurityAttributesToken(a1, 0LL, 0LL, v27[0], v31, &v31);
  if ( v8 )
  {
LABEL_5:
    v6 = WfpReportSysErrorAsNtStatus(v9, (int)"SeQuerySecurityAttributesToken", v8);
    goto LABEL_42;
  }
LABEL_7:
  if ( !*((_DWORD *)v7 + 1) )
    goto LABEL_42;
  v11 = v7[1];
  v12 = 0;
  do
  {
    if ( v11[1].Length == 3 && RtlPrefixUnicodeString(&AlePolicyAppIdAttributeNamePrefix, v11, 1u) )
    {
      Length = v11->Length;
      if ( v5 )
        v5 += Length - 26;
      else
        v5 = Length - 26;
      ++v12;
    }
    else
    {
      v11->Length = 0;
    }
    ++v10;
    v11 = (const UNICODE_STRING *)((char *)v11 + 40);
  }
  while ( v10 < *((_DWORD *)v7 + 1) );
  v4 = DestinationString;
  v29 = v12;
  v2 = a2;
  if ( !v5 )
    goto LABEL_42;
  if ( v5 >= 0x400u )
  {
    v6 = WfpPoolAllocNonPaged(16LL, 0x50706C41u, (__int64 *)&DestinationString);
    if ( !v6 )
    {
      v4 = DestinationString;
      p_Buffer = (__int64 *)&DestinationString->Buffer;
      *(_QWORD *)&DestinationString->Length = 0LL;
      v6 = WfpPoolAllocNonPaged(v5, 0x50706C41u, p_Buffer);
      if ( v6 )
        goto LABEL_42;
      v15 = v5;
      goto LABEL_25;
    }
LABEL_40:
    v4 = DestinationString;
    goto LABEL_42;
  }
  v6 = WfpAllocateFromPerProcessorLookasideList(tagsLookasideList, (PSLIST_ENTRY *)&DestinationString);
  if ( v6 )
    goto LABEL_40;
  *(_DWORD *)(a2 + 28) |= 0x10u;
  v4 = DestinationString;
  *(_QWORD *)&DestinationString->Length = 0LL;
  p_Buffer = (__int64 *)&v4->Buffer;
  v6 = WfpAllocateFromPerProcessorLookasideList(tagsLookasideList, (PSLIST_ENTRY *)&v4->Buffer);
  if ( v6 )
    goto LABEL_42;
  v15 = v5;
LABEL_25:
  memset((void *)*p_Buffer, 0, v15);
  v4->Length = v5 - 2;
  v16 = 1;
  v4->MaximumLength = v5;
  v17 = 0;
  v18 = v7[1];
  if ( *((_DWORD *)v7 + 1) )
  {
    v19 = v29;
    do
    {
      if ( !v19 )
        break;
      if ( v18->Length )
      {
        v30 = v19 - 1;
        if ( v16 )
        {
          v20 = RtlUnicodeStringCopyString(v4, (NTSTRSAFE_PCWSTR)v18->Buffer + 14);
          v21 = 0LL;
          if ( v20 )
          {
            v22 = "RtlUnicodeStringCopyString";
LABEL_38:
            v2 = a2;
            v6 = WfpReportSysErrorAsNtStatus(v21, (int)v22, v20);
            goto LABEL_42;
          }
          v16 = 0;
        }
        else
        {
          v20 = RtlUnicodeStringCatString(v4, L",");
          if ( v20 || (v20 = RtlUnicodeStringCatString(v4, (NTSTRSAFE_PCWSTR)v18->Buffer + 14), v21 = 0LL, v20) )
          {
            v22 = "RtlUnicodeStringCatString";
            goto LABEL_38;
          }
        }
        v19 = v30;
      }
      ++v17;
      v18 = (const UNICODE_STRING *)((char *)v18 + 40);
    }
    while ( v17 < *((_DWORD *)v7 + 1) );
  }
  v2 = a2;
  *(_WORD *)(*p_Buffer + 2 * ((unsigned __int64)v4->Length >> 1)) = 0;
  *(_WORD *)(a2 + 168) = v4->Length;
  *(_WORD *)(a2 + 170) = v4->MaximumLength;
  *(_QWORD *)(a2 + 176) = *p_Buffer;
  *p_Buffer = 0LL;
LABEL_42:
  if ( v7 )
    WfpAleFree(v25, allAttributesLookasideList, v7);
  if ( v4 )
  {
    Buffer = v4->Buffer;
    if ( Buffer )
      WfpAleFree((*(_DWORD *)(v2 + 28) >> 4) & 1, tagsLookasideList, Buffer);
    WfpAleFree((*(_DWORD *)(v2 + 28) >> 4) & 1, tagsLookasideList, v4);
  }
  return v6;
}
