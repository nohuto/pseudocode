/*
 * XREFs of WfpAleAcquirePackageIdentityFromToken @ 0x1C02480DC
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C00683A8 (WfpAleAcquireTokenInformationFromToken.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0055558 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C00D5140 (memset.c)
 */

__int64 __fastcall WfpAleAcquirePackageIdentityFromToken(HANDLE TokenHandle, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v6; // rax
  PBOOLEAN Packaged; // rdi
  NTSTATUS PackageIdentity; // eax
  __int64 v9; // rcx
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  char v11; // [rsp+70h] [rbp+18h] BYREF
  PBOOLEAN v12; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0LL;
  v12 = 0LL;
  v11 = 0;
  PsQueryProcessAttributesByToken(TokenHandle, &v11, 0LL);
  if ( v11 )
  {
    v6 = WfpAllocateFromPerProcessorLookasideList(packageIdLookasideList, &v12);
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
        *(_QWORD *)(a2 + 136) = Packaged;
        return v3;
      }
      v3 = WfpReportSysErrorAsNtStatus(v9, (int)"RtlQueryPackageIdentity", PackageIdentity);
      if ( !v3 )
        return v3;
    }
    if ( Packaged )
    {
      ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                                 packageIdLookasideList,
                                                 HIDWORD(KeGetPcr()[1].LockArray));
      ExFreeToLookasideListEx(ListIndex, v12);
    }
  }
  return v3;
}
