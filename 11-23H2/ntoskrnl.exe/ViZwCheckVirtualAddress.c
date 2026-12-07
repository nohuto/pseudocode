/*
 * XREFs of ViZwCheckVirtualAddress
 * Callers:
 *     VfZwAccessCheckAndAuditAlarm_Entry
 *     VfZwAlpcAcceptConnectPort_Entry
 *     VfZwAlpcConnectPort_Entry
 *     VfZwAlpcCreatePort_Entry
 *     VfZwAlpcCreateSecurityContext_Entry
 *     VfZwAlpcSendWaitReceivePort_Entry
 *     VfZwConnectPort_Entry
 *     VfZwCreateEnlistment_Entry
 *     VfZwCreateFile_Entry
 *     VfZwCreateKey_Entry
 *     VfZwCreateSection_Entry
 *     VfZwCreateSymbolicLinkObject_Entry
 *     VfZwCreateTimer_Entry
 *     VfZwCreateTransaction_Entry
 *     VfZwCreateTransactionManager_Entry
 *     VfZwDeleteBootEntry_Entry
 *     VfZwDeviceIoControlFile_Entry
 *     VfZwDuplicateObject_Entry
 *     VfZwDuplicateToken_Entry
 *     VfZwFlushVirtualMemory_Entry
 *     VfZwFreeVirtualMemory_Entry
 *     VfZwMapViewOfSection_Entry
 *     VfZwNotifyChangeKey_Entry
 *     VfZwOpenEnlistment_Entry
 *     VfZwOpenFile_Entry
 *     VfZwOpenKey_Entry
 *     VfZwOpenThread_Entry
 *     VfZwOpenTransaction_Entry
 *     VfZwOpenTransactionManager_Entry
 *     VfZwPowerInformation_Entry
 *     VfZwProtectVirtualMemory_Entry
 *     VfZwQueryDirectoryFile_Entry
 *     VfZwQueryDirectoryFileEx_Entry
 *     VfZwQueryDriverEntryOrder_Entry
 *     VfZwQueryEaFile_Entry
 *     VfZwQueryFullAttributesFile_Entry
 *     VfZwQueryLicenseValue_Entry
 *     VfZwQueryObject_Entry
 *     VfZwQuerySymbolicLinkObject_Entry
 *     VfZwQueryValueKey_Entry
 *     VfZwRemoveIoCompletionEx_Entry
 *     VfZwSetDriverEntryOrder_Entry
 *     VfZwSetTimer_Entry
 *     VfZwSetValueKey_Entry
 *     VfZwTranslateFilePath_Entry
 *     VfZwWriteFile_Entry
 *     ViZwCheckObjectAttributes
 *     ViZwCheckUnicodeString
 * Callees:
 *     VerifierBugCheckIfAppropriate
 */

__int64 __fastcall ViZwCheckVirtualAddress(ULONG_PTR BugCheckParameter3, ULONG_PTR BugCheckParameter2)
{
  __int64 result; // rax

  result = BugCheckParameter3 - 1;
  if ( BugCheckParameter3 - 1 <= 0x7FFFFFFEFFFELL )
  {
    return VerifierBugCheckIfAppropriate(0xC4u, 0xE3uLL, BugCheckParameter2, BugCheckParameter3, 0LL);
  }
  return result;
}
