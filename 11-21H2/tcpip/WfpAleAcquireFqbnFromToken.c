/*
 * XREFs of WfpAleAcquireFqbnFromToken @ 0x1C023D454
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0061304 (WfpAleAcquireTokenInformationFromToken.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00625E4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleFree @ 0x1C00C7A08 (WfpAleFree.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00CF9D2 (WfpReportAppErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAleAcquireFqbnFromToken(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  PSLIST_ENTRY v6; // rdi
  int v7; // eax
  __int64 v8; // rcx
  unsigned __int64 ListIndex; // rbx
  int v10; // r8d
  __int64 v11; // rax
  unsigned int v12; // [rsp+60h] [rbp+30h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+68h] [rbp+38h] BYREF

  v3 = 0LL;
  v12 = 0;
  ListEntry = 0LL;
  if ( !(unsigned __int8)SeSecurityAttributePresent(a1, &AleFqbnAttributeName) )
    return v3;
  v3 = WfpAllocateFromPerProcessorLookasideList(fqbnAttributesLookasideList, &ListEntry);
  if ( !v3 )
  {
    v6 = ListEntry;
    memset(ListEntry, 0, 0x400uLL);
    v7 = SeQuerySecurityAttributesToken(a1, &AleFqbnAttributeName, 1LL, v6, 1024, &v12);
    if ( v7 >= 0 )
    {
      *(_DWORD *)(a2 + 28) |= 2u;
LABEL_12:
      if ( HIDWORD(v6->Next) )
      {
        if ( *(_WORD *)(*((_QWORD *)&v6->Next + 1) + 16LL) == 4 )
        {
          *(_QWORD *)(a2 + 120) = v6;
          goto LABEL_21;
        }
        v11 = WfpReportAppErrorAsNtStatus(v8, (int)"WfpAleAcquireFqbnFromToken", -1073741823);
LABEL_20:
        v3 = v11;
LABEL_21:
        if ( !v3 )
          return v3;
        goto LABEL_24;
      }
      WfpAleFree((*(_DWORD *)(a2 + 28) >> 1) & 1, fqbnAttributesLookasideList, v6);
      *(_QWORD *)(a2 + 120) = 0LL;
      v10 = -1073739509;
LABEL_19:
      v11 = WfpReportSysErrorAsNtStatus(v8, (int)"SeQuerySecurityAttributesToken", v10);
      goto LABEL_20;
    }
    if ( v7 != -1073741789 )
    {
      *(_DWORD *)(a2 + 28) |= 2u;
      goto LABEL_18;
    }
    ListIndex = PplpRetrieveListIndex(fqbnAttributesLookasideList, HIDWORD(KeGetPcr()[1].LockArray));
    ++*(_DWORD *)(ListIndex + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(ListIndex + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, unsigned __int64))(ListIndex + 56))(ListEntry, ListIndex);
    }
    v3 = WfpPoolAllocNonPaged(v12, 0x71466C41u, (__int64 *)&ListEntry);
    if ( !v3 )
    {
      v6 = ListEntry;
      v7 = SeQuerySecurityAttributesToken(a1, &AleFqbnAttributeName, 1LL, ListEntry, v12, &v12);
      if ( !v7 )
        goto LABEL_12;
LABEL_18:
      v10 = v7;
      goto LABEL_19;
    }
  }
  v6 = ListEntry;
LABEL_24:
  if ( v6 )
    WfpAleFree((*(_DWORD *)(a2 + 28) >> 1) & 1, fqbnAttributesLookasideList, v6);
  return v3;
}
