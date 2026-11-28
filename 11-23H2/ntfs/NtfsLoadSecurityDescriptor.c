/*
 * XREFs of NtfsLoadSecurityDescriptor @ 0x1C0146FC4
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C0028E88 (NtfsUpgradeFileSecurity.c)
 *     NtfsNotifyAccessCheck @ 0x1C00C9BB0 (NtfsNotifyAccessCheck.c)
 *     NtfsCheckFileForDelete @ 0x1C00E518C (NtfsCheckFileForDelete.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C00ECB8C (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsQuerySecurity @ 0x1C00F7FA4 (NtfsQuerySecurity.c)
 *     NtfsAccessCheck @ 0x1C0109C00 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C010B940 (NtfsOpenAttribute.c)
 *     TxfAccessCheck @ 0x1C010D360 (TxfAccessCheck.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C0112480 (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsModifySecurity @ 0x1C0146B90 (NtfsModifySecurity.c)
 *     NtfsSetLinkInfo @ 0x1C015A744 (NtfsSetLinkInfo.c)
 *     NtfsAssignSecurity @ 0x1C01639EC (NtfsAssignSecurity.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01A22F8 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeDirectory @ 0x1C01A2CA4 (NtfsInitializeDirectory.c)
 *     NtfsRepairPerFileQuota @ 0x1C0254400 (NtfsRepairPerFileQuota.c)
 *     NtfsCaseSensitiveInfoAccessCheck @ 0x1C02588A8 (NtfsCaseSensitiveInfoAccessCheck.c)
 *     NtfsWriteCheck @ 0x1C025AAAC (NtfsWriteCheck.c)
 * Callees:
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsMapAttributeValue @ 0x1C00F3710 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C0147014 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C01B1B98 (NtfsSetFcbSecurityFromDescriptor.c)
 */

void __fastcall NtfsLoadSecurityDescriptor(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // rdx
  int v6; // eax
  bool v7; // zf
  int v8; // r8d
  ULONG v9; // r9d
  __int64 v10; // rcx
  _QWORD v11[15]; // [rsp+50h] [rbp-78h] BYREF
  ULONG v12; // [rsp+D8h] [rbp+10h] BYREF
  PSECURITY_DESCRIPTOR v13; // [rsp+E0h] [rbp+18h] BYREF
  PVOID Bcb; // [rsp+E8h] [rbp+20h] BYREF

  v4 = *(unsigned int *)(a2 + 272);
  if ( (_DWORD)v4 && (v5 = *(_QWORD *)(a2 + 96), *(_QWORD *)(v5 + 104)) )
  {
    *(_QWORD *)(a2 + 208) = NtfsCacheSharedSecurityBySecurityId(a1, v5, v4);
  }
  else
  {
    Bcb = 0LL;
    v13 = 0LL;
    v12 = 0;
    memset(v11, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x50u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v11)
      || ((v6 = 0, *(_BYTE *)(v11[0] + 8LL))
        ? (v7 = *(_QWORD *)(v11[0] + 56LL) == 0LL)
        : (v7 = *(_DWORD *)(v11[0] + 16LL) == 0),
          LOBYTE(v6) = v7,
          v6) )
    {
      v8 = (int)SecurityDescriptor;
      v13 = SecurityDescriptor;
      v9 = Length;
      v12 = Length;
    }
    else
    {
      NtfsMapAttributeValue(a1, a2, &v13, &v12, &Bcb, v11);
      v8 = (int)v13;
      v9 = v12;
    }
    NtfsSetFcbSecurityFromDescriptor(a1, a2, v8, v9, 0, 0);
    NtfsCleanupAttributeContext(v10, v11);
    if ( Bcb )
      CcUnpinData(Bcb);
  }
}
