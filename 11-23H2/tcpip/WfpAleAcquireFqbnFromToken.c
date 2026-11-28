/*
 * XREFs of WfpAleAcquireFqbnFromToken @ 0x1C0248080
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C00683A8 (WfpAleAcquireTokenInformationFromToken.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0055558 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpPoolAllocNonPaged @ 0x1C0057104 (WfpPoolAllocNonPaged.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleFree @ 0x1C00D3724 (WfpAleFree.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DF4D0 (WfpReportAppErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAleAcquireFqbnFromToken(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  _QWORD *v6; // rbx
  int v7; // eax
  __int64 v8; // rcx
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  int v10; // r8d
  __int64 v11; // rax
  unsigned int v12; // [rsp+60h] [rbp+30h] BYREF
  PVOID Entry; // [rsp+68h] [rbp+38h] BYREF

  v3 = 0LL;
  v12 = 0;
  Entry = 0LL;
  if ( !(unsigned __int8)SeSecurityAttributePresent(a1, &AleFqbnAttributeName) )
    return v3;
  v3 = WfpAllocateFromPerProcessorLookasideList(fqbnAttributesLookasideList, &Entry);
  if ( !v3 )
  {
    v6 = Entry;
    memset(Entry, 0, 0x400uLL);
    v7 = SeQuerySecurityAttributesToken(a1, &AleFqbnAttributeName, 1LL, v6, 1024, &v12);
    if ( v7 >= 0 )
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
        v11 = WfpReportAppErrorAsNtStatus(v8, (int)"WfpAleAcquireFqbnFromToken", -1073741823);
LABEL_17:
        v3 = v11;
LABEL_18:
        if ( !v3 )
          return v3;
        goto LABEL_21;
      }
      WfpAleFree((*(_DWORD *)(a2 + 28) >> 1) & 1, fqbnAttributesLookasideList, v6);
      *(_QWORD *)(a2 + 144) = 0LL;
      v10 = -1073739509;
LABEL_16:
      v11 = WfpReportSysErrorAsNtStatus(v8, (int)"SeQuerySecurityAttributesToken", v10);
      goto LABEL_17;
    }
    if ( v7 != -1073741789 )
    {
      *(_DWORD *)(a2 + 28) |= 2u;
      goto LABEL_15;
    }
    ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                               fqbnAttributesLookasideList,
                                               HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(ListIndex, Entry);
    v3 = WfpPoolAllocNonPaged(v12, 0x71466C41u, (__int64 *)&Entry);
    if ( !v3 )
    {
      v6 = Entry;
      v7 = SeQuerySecurityAttributesToken(a1, &AleFqbnAttributeName, 1LL, Entry, v12, &v12);
      if ( !v7 )
        goto LABEL_9;
LABEL_15:
      v10 = v7;
      goto LABEL_16;
    }
  }
  v6 = Entry;
LABEL_21:
  if ( v6 )
    WfpAleFree((*(_DWORD *)(a2 + 28) >> 1) & 1, fqbnAttributesLookasideList, v6);
  return v3;
}
