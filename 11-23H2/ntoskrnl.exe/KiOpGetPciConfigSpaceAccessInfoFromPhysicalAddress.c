/*
 * XREFs of KiOpGetPciConfigSpaceAccessInfoFromPhysicalAddress
 * Callers:
 *     KiOpCheckUnhandledSecurePciAccessViolation
 *     KiOpPciConfigSpaceAccessCommon
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall KiOpGetPciConfigSpaceAccessInfoFromPhysicalAddress(
        __int16 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int *a6)
{
  if ( !off_140C01E70 || !(unsigned __int8)off_140C01E70() )
  {
    return 3221225473LL;
  }
  *a6 = a1 & 0xFFF;
  return 0LL;
}
