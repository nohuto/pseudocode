/*
 * XREFs of MiFlushEntireTbDueToAttributeChange
 * Callers:
 *     MiChangePageAttribute
 *     MiChangePageAttributeBatch
 *     MiChangePageAttributeContiguous
 *     MiCombiningInProgress
 *     MiCopyPage
 *     MiDeleteStaleCacheMaps
 *     MiFlushCacheForAttributeChange
 *     MiInitializeCacheFlushing
 *     MiInsertPartitionPages
 *     MiMakeIoRangePermanent
 *     MiReferenceIoPages
 *     MiRemovePhysicalMemory
 *     MiRemovePhysicalMemoryBatchComplete
 *     MiValidateInPage
 *     MiValidateSectionCreate
 * Callees:
 *     __security_check_cookie
 *     HvcallFastExtended
 *     KeFlushTb
 *     memset
 *     VslpEnterIumSecureMode
 */

__int64 MiFlushEntireTbDueToAttributeChange()
{
  __int64 v1; // rcx
  _BYTE v2[112]; // [rsp+40h] [rbp-A8h] BYREF
  _QWORD v3[4]; // [rsp+B0h] [rbp-38h] BYREF

  ++dword_140C65BC0;
  if ( VslVsmEnabled )
  {
    if ( (HvlEnlightenments & 0x4000000) != 0 )
    {
      v3[0] = 0LL;
      v3[2] = 0LL;
      v3[1] = 531LL;
      HvcallFastExtended(65538LL, (__int64)v3, 0x18u, 0LL, 0);
    }
    else
    {
      memset(v2, 0, 0x68uLL);
      LOBYTE(v1) = 3;
      VslpEnterIumSecureMode(v1, 0LL, 0LL, v2);
    }
  }
  return KeFlushTb(4LL);
}
