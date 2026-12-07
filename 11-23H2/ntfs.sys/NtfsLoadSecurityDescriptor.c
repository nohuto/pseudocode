/*
 * XREFs of NtfsLoadSecurityDescriptor
 * Callers:
 *     NtfsAccessCheck
 *     NtfsAssignSecurity
 *     NtfsCacheSharedSecurityForCreate
 *     NtfsCaseSensitiveInfoAccessCheck
 *     NtfsCheckFileForDelete
 *     NtfsCheckIndexForAddOrDelete
 *     NtfsInitializeDirectory
 *     NtfsInitializeFileInDirectory
 *     NtfsModifySecurity
 *     NtfsNotifyAccessCheck
 *     NtfsOpenAttribute
 *     NtfsQuerySecurity
 *     NtfsRepairPerFileQuota
 *     NtfsSetLinkInfo
 *     NtfsUpgradeFileSecurity
 *     NtfsWriteCheck
 *     TxfAccessCheck
 * Callees:
 *     memset
 *     NtfsCacheSharedSecurityBySecurityId
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsMapAttributeValue
 *     NtfsSetFcbSecurityFromDescriptor
 */

void __fastcall NtfsLoadSecurityDescriptor(_LIST_ENTRY *a1, __int64 a2)
{
  int v4; // r8d
  __int64 v5; // rdx
  int v6; // eax
  bool v7; // zf
  PSECURITY_DESCRIPTOR v8; // r8
  ULONG v9; // r9d
  __int64 v10; // rcx
  __int64 v11[15]; // [rsp+50h] [rbp-78h] BYREF
  ULONG v12; // [rsp+D8h] [rbp+10h] BYREF
  PVOID v13; // [rsp+E0h] [rbp+18h] BYREF
  PVOID Bcb; // [rsp+E8h] [rbp+20h] BYREF

  v4 = *(_DWORD *)(a2 + 280);
  if ( v4 && (v5 = *(_QWORD *)(a2 + 96), *(_QWORD *)(v5 + 104)) )
  {
    *(_QWORD *)(a2 + 208) = NtfsCacheSharedSecurityBySecurityId(a1, v5, v4);
  }
  else
  {
    Bcb = 0LL;
    v13 = 0LL;
    v12 = 0;
    memset(v11, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(a1, a2, (int *)(a2 + 8), 80LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v11)
      || ((v6 = 0, *(_BYTE *)(v11[0] + 8))
        ? (v7 = *(_QWORD *)(v11[0] + 56) == 0LL)
        : (v7 = *(_DWORD *)(v11[0] + 16) == 0),
          LOBYTE(v6) = v7,
          v6) )
    {
      v8 = SecurityDescriptor;
      v13 = SecurityDescriptor;
      v9 = Length;
      v12 = Length;
    }
    else
    {
      NtfsMapAttributeValue(a1, a2, &v13, &v12, &Bcb, v11);
      v8 = v13;
      v9 = v12;
    }
    NtfsSetFcbSecurityFromDescriptor((__int64)a1, a2, v8, v9, 0, 0);
    NtfsCleanupAttributeContext(v10, v11);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
    }
  }
}
