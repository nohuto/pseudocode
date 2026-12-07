/*
 * XREFs of __tailMerge_advapi32_dll
 * Callers:
 *     __imp_load_CommandLineFromMsiDescriptor
 *     __imp_load_CreateProcessWithLogonW
 *     __imp_load_DecryptFileW
 *     __imp_load_DuplicateEncryptionInfoFile
 *     __imp_load_EncryptedFileKeyInfo
 *     __imp_load_EncryptFileW
 *     __imp_load_FreeEncryptedFileKeyInfo
 *     __imp_load_GetUserNameW
 *     __imp_load_OperationEnd
 *     __imp_load_OperationStart
 *     __imp_load_SaferCloseLevel
 *     __imp_load_SaferComputeTokenFromLevel
 *     __imp_load_SaferGetLevelInformation
 *     __imp_load_SaferGetPolicyInformation
 *     __imp_load_SaferIdentifyLevel
 *     __imp_load_SaferiIsExecutableFileType
 *     __imp_load_SaferRecordEventLogEntry
 *     __imp_load_TreeResetNamedSecurityInfoW
 *     __imp_load_TreeSetNamedSecurityInfoW
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_advapi32_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_advapi32_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
