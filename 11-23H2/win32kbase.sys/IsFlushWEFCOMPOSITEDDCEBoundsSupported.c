/*
 * XREFs of IsFlushWEFCOMPOSITEDDCEBoundsSupported
 * Callers:
 *     _GetDCEx
 *     ReleaseCacheDC
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsFlushWEFCOMPOSITEDDCEBoundsSupported()
{
  if ( qword_1C028DAD8 )
  {
    return qword_1C028DAD8();
  }
  else
  {
    return 3221225659LL;
  }
}
