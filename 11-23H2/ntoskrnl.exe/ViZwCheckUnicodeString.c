/*
 * XREFs of ViZwCheckUnicodeString
 * Callers:
 *     VfZwAccessCheckAndAuditAlarm_Entry
 *     VfZwAlpcConnectPort_Entry
 *     VfZwCloseObjectAuditAlarm_Entry
 *     VfZwConnectPort_Entry
 *     VfZwCreateKey_Entry
 *     VfZwCreateSymbolicLinkObject_Entry
 *     VfZwCreateTransaction_Entry
 *     VfZwCreateTransactionManager_Entry
 *     VfZwDeleteValueKey_Entry
 *     VfZwOpenTransactionManager_Entry
 *     VfZwQueryDirectoryFile_Entry
 *     VfZwQueryDirectoryFileEx_Entry
 *     VfZwQueryLicenseValue_Entry
 *     VfZwQuerySymbolicLinkObject_Entry
 *     VfZwQueryValueKey_Entry
 *     VfZwSetValueKey_Entry
 *     ViZwCheckObjectAttributes
 * Callees:
 *     VerifierBugCheckIfAppropriate
 *     ViZwCheckVirtualAddress
 */

void __fastcall ViZwCheckUnicodeString(unsigned __int16 *BugCheckParameter3, ULONG_PTR BugCheckParameter2)
{
  ULONG_PTR v4; // rbx
  __int64 v5; // rcx
  unsigned __int16 v6; // ax

  if ( BugCheckParameter3 )
  {
    ViZwCheckVirtualAddress((ULONG_PTR)BugCheckParameter3, BugCheckParameter2);
    v4 = *((_QWORD *)BugCheckParameter3 + 1);
    ViZwCheckVirtualAddress(v4, BugCheckParameter2);
    v5 = *BugCheckParameter3;
    if ( v4 + v5 < v4
      || (v6 = BugCheckParameter3[1], v6 < (unsigned __int16)v5)
      || (((unsigned __int16)v5 | v6) & 1) != 0 )
    {
      VerifierBugCheckIfAppropriate(0xC4u, 0xE4uLL, BugCheckParameter2, (ULONG_PTR)BugCheckParameter3, 0LL);
    }
  }
}
