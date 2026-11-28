/*
 * XREFs of NtfsLoadSecurityDescriptor @ 0x1C00CE2F4
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C0030D38 (NtfsUpgradeFileSecurity.c)
 *     NtfsModifySecurity @ 0x1C00CDEE0 (NtfsModifySecurity.c)
 *     NtfsAccessCheck @ 0x1C00DB0D0 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C00DCDD0 (NtfsOpenAttribute.c)
 *     TxfAccessCheck @ 0x1C00DE810 (TxfAccessCheck.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C00E3680 (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsQuerySecurity @ 0x1C00EAE40 (NtfsQuerySecurity.c)
 *     NtfsCheckFileForDelete @ 0x1C00FF3A4 (NtfsCheckFileForDelete.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C0104D10 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsSetLinkInfo @ 0x1C01080E8 (NtfsSetLinkInfo.c)
 *     NtfsAssignSecurity @ 0x1C0152390 (NtfsAssignSecurity.c)
 *     NtfsInitializeFileInDirectory @ 0x1C018CA38 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeDirectory @ 0x1C018E8BC (NtfsInitializeDirectory.c)
 *     NtfsRepairPerFileQuota @ 0x1C024B5B0 (NtfsRepairPerFileQuota.c)
 *     NtfsCaseSensitiveInfoAccessCheck @ 0x1C0250D04 (NtfsCaseSensitiveInfoAccessCheck.c)
 *     NtfsNotifyTraverseCheck @ 0x1C0251BD0 (NtfsNotifyTraverseCheck.c)
 *     NtfsWriteCheck @ 0x1C0253320 (NtfsWriteCheck.c)
 * Callees:
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00CEB34 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsMapAttributeValue @ 0x1C00D36A0 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C01A9230 (NtfsSetFcbSecurityFromDescriptor.c)
 */

void __fastcall NtfsLoadSecurityDescriptor(__int64 a1, __int64 a2)
{
  int v3; // edi
  __int64 v4; // r8
  __int64 v5; // rdx
  int v6; // eax
  bool v7; // zf
  int v8; // r8d
  ULONG v9; // r9d
  __int64 v10; // rcx
  int v11; // [rsp+40h] [rbp-88h]
  _QWORD v12[15]; // [rsp+50h] [rbp-78h] BYREF
  ULONG v13; // [rsp+D8h] [rbp+10h] BYREF
  PSECURITY_DESCRIPTOR v14; // [rsp+E0h] [rbp+18h] BYREF
  PVOID Bcb; // [rsp+E8h] [rbp+20h] BYREF

  v3 = a1;
  v4 = *(unsigned int *)(a2 + 272);
  if ( (_DWORD)v4 && (v5 = *(_QWORD *)(a2 + 96), *(_QWORD *)(v5 + 104)) )
  {
    *(_QWORD *)(a2 + 208) = NtfsCacheSharedSecurityBySecurityId(a1, v5, v4);
  }
  else
  {
    Bcb = 0LL;
    v14 = 0LL;
    v13 = 0;
    memset(v12, 0, 0x58uLL);
    v11 = 0;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(v3, a2, 0LL, 0LL, 0, 0LL, v11, (__int64)v12)
      || ((v6 = 0, *(_BYTE *)(v12[0] + 8LL))
        ? (v7 = *(_QWORD *)(v12[0] + 56LL) == 0LL)
        : (v7 = *(_DWORD *)(v12[0] + 16LL) == 0),
          LOBYTE(v6) = v7,
          v6) )
    {
      v8 = (int)SecurityDescriptor;
      v14 = SecurityDescriptor;
      v9 = Length;
      v13 = Length;
    }
    else
    {
      NtfsMapAttributeValue(v3, a2, (unsigned int)&v14, (unsigned int)&v13, (__int64)&Bcb, (__int64)v12);
      v8 = (int)v14;
      v9 = v13;
    }
    NtfsSetFcbSecurityFromDescriptor(v3, a2, v8, v9, 0);
    NtfsCleanupAttributeContext(v10, v12);
    if ( Bcb )
      CcUnpinData(Bcb);
  }
}
