/*
 * XREFs of SdbpCheckBackupApplicationAttributes
 * Callers:
 *     <none>
 * Callees:
 *     Feature_Servicing_MercuryNewSdbTagsForBackup__private_IsEnabledDeviceUsage
 *     SdbpCheckApplicationTypeAttributes
 */

__int64 __fastcall SdbpCheckBackupApplicationAttributes(
        int *a1,
        __int64 a2,
        _RTL_RUN_ONCE *a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  __int64 result; // rax

  if ( !(unsigned int)Feature_Servicing_MercuryNewSdbTagsForBackup__private_IsEnabledDeviceUsage() )
  {
    return 1LL;
  }
  result = SdbpCheckApplicationTypeAttributes(a1, a3, a5, *(unsigned __int64 **)(a6 + 96));
  if ( (_DWORD)result )
  {
    return 1LL;
  }
  return result;
}
