/*
 * XREFs of WfpAleAcquireFqbnFromToken
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken
 * Callees:
 *     memset
 *     PplpRetrieveListIndex
 *     WfpAleFree
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpPoolAllocNonPaged
 *     WfpReportAppErrorAsNtStatus
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAleAcquireFqbnFromToken(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  _QWORD *v6; // rbx
  int SecurityAttributesToken; // eax
  __int64 v8; // rcx
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  int v10; // r8d
  __int64 v11; // rax
  __int64 v12; // [rsp+20h] [rbp-10h]
  __int64 v13; // [rsp+20h] [rbp-10h]
  SIZE_T NumberOfBytes; // [rsp+60h] [rbp+30h] BYREF
  PVOID Entry; // [rsp+68h] [rbp+38h] BYREF

  v3 = 0LL;
  LODWORD(NumberOfBytes) = 0;
  Entry = 0LL;
  if ( !(unsigned __int8)SeSecurityAttributePresent(a1, (__int64)&AleFqbnAttributeName) )
  {
    return v3;
  }
  v3 = WfpAllocateFromPerProcessorLookasideList(fqbnAttributesLookasideList, &Entry);
  if ( !v3 )
  {
    v6 = Entry;
    memset(Entry, 0, 0x400uLL);
    LODWORD(v12) = 1024;
    SecurityAttributesToken = SeQuerySecurityAttributesToken(
                                a1,
                                (__int64)&AleFqbnAttributeName,
                                1LL,
                                (__int64)v6,
                                v12,
                                (__int64)&NumberOfBytes);
    if ( SecurityAttributesToken >= 0 )
    {
      *(_DWORD *)(a2 + 28) |= 2u;
LABEL_9:
      if ( *((_DWORD *)v6 + 1) )
      {
        if ( *(_WORD *)(v6[1] + 16LL) == 4 )
        {
          *(_QWORD *)(a2 + 144) = v6;
          goto LABEL_18;
        }
        v11 = WfpReportAppErrorAsNtStatus(v8, "WfpAleAcquireFqbnFromToken", -1073741823);
LABEL_17:
        v3 = v11;
LABEL_18:
        if ( !v3 )
        {
          return v3;
        }
        goto LABEL_21;
      }
      WfpAleFree((*(_DWORD *)(a2 + 28) >> 1) & 1, fqbnAttributesLookasideList, v6);
      *(_QWORD *)(a2 + 144) = 0LL;
      v10 = -1073739509;
LABEL_16:
      v11 = WfpReportSysErrorAsNtStatus(v8, "SeQuerySecurityAttributesToken", v10);
      goto LABEL_17;
    }
    if ( SecurityAttributesToken != -1073741789 )
    {
      *(_DWORD *)(a2 + 28) |= 2u;
      goto LABEL_15;
    }
    ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                        fqbnAttributesLookasideList,
                                        HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(ListIndex, Entry);
    v3 = WfpPoolAllocNonPaged((unsigned int)NumberOfBytes, 'qFlA', &Entry);
    if ( !v3 )
    {
      v6 = Entry;
      LODWORD(v13) = NumberOfBytes;
      SecurityAttributesToken = SeQuerySecurityAttributesToken(
                                  a1,
                                  (__int64)&AleFqbnAttributeName,
                                  1LL,
                                  (__int64)Entry,
                                  v13,
                                  (__int64)&NumberOfBytes);
      if ( !SecurityAttributesToken )
      {
        goto LABEL_9;
      }
LABEL_15:
      v10 = SecurityAttributesToken;
      goto LABEL_16;
    }
  }
  v6 = Entry;
LABEL_21:
  if ( v6 )
  {
    WfpAleFree((*(_DWORD *)(a2 + 28) >> 1) & 1, fqbnAttributesLookasideList, v6);
  }
  return v3;
}
