/*
 * XREFs of SeReleaseSecurityDescriptor
 * Callers:
 *     AlpcpConnectPort
 *     CmpCopySaclToVirtualKey
 *     CmpCreateKeyBody
 *     IopAllocRealFileObject
 *     NtCreateWnfStateName
 *     NtOpenObjectAuditAlarm
 *     NtSetSecurityObject
 *     ObCreateObjectEx
 *     ObDeleteCapturedInsertInfo
 *     ObInsertObjectEx
 *     ObOpenObjectByNameEx
 *     ObpCaptureObjectCreateInformation
 *     ObpFreeObject
 *     ObpInsertOrLocateNamedObject
 *     ObReferenceObjectByNameEx
 *     SeAccessCheckByType
 *     SepAccessCheckAndAuditAlarm
 *     SepDuplicateToken
 *     SeTokenDefaultDaclChangedAuditAlarm
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall SeReleaseSecurityDescriptor(void *a1, char a2, char a3)
{
  if ( !a2 && a3 == 1 || a2 == 1 )
  {
    if ( a1 )
    {
      ExFreePoolWithTag(a1, 0);
    }
  }
}
