/*
 * XREFs of WfpAleAcquirePackageIdentityFromToken @ 0x1C023D4B0
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0061304 (WfpAleAcquireTokenInformationFromToken.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00625E4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

__int64 __fastcall WfpAleAcquirePackageIdentityFromToken(HANDLE TokenHandle, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v6; // rax
  PBOOLEAN Packaged; // rbx
  NTSTATUS PackageIdentity; // eax
  __int64 v9; // rcx
  unsigned __int64 ListIndex; // rbx
  char v11; // [rsp+60h] [rbp+18h] BYREF
  PBOOLEAN v12; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0LL;
  v12 = 0LL;
  v11 = 0;
  PsQueryProcessAttributesByToken(TokenHandle, &v11, 0LL);
  if ( v11 )
  {
    v6 = WfpAllocateFromPerProcessorLookasideList(packageIdLookasideList, (PSLIST_ENTRY *)&v12);
    Packaged = v12;
    v3 = v6;
    if ( !v6 )
    {
      memset(v12, 0, 0x1A0uLL);
      *((_QWORD *)Packaged + 33) = 256LL;
      *((_QWORD *)Packaged + 51) = 130LL;
      PackageIdentity = RtlQueryPackageIdentity(
                          TokenHandle,
                          (PWSTR)Packaged + 1,
                          (PSIZE_T)Packaged + 33,
                          (PWSTR)Packaged + 136,
                          (PSIZE_T)Packaged + 51,
                          Packaged);
      if ( !PackageIdentity )
      {
        *(_QWORD *)(a2 + 112) = Packaged;
        return v3;
      }
      v3 = WfpReportSysErrorAsNtStatus(v9, (int)"RtlQueryPackageIdentity", PackageIdentity);
      if ( !v3 )
        return v3;
    }
    if ( Packaged )
    {
      ListIndex = PplpRetrieveListIndex(packageIdLookasideList, HIDWORD(KeGetPcr()[1].LockArray));
      ++*(_DWORD *)(ListIndex + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, (PSLIST_ENTRY)v12);
      }
      else
      {
        ++*(_DWORD *)(ListIndex + 32);
        (*(void (__fastcall **)(PBOOLEAN, unsigned __int64))(ListIndex + 56))(v12, ListIndex);
      }
    }
  }
  return v3;
}
