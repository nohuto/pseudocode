/*
 * XREFs of IsValidRelativeSecurityDescriptor @ 0x1800F23A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

__int64 __fastcall IsValidRelativeSecurityDescriptor(void *a1, ULONG a2, SECURITY_INFORMATION a3)
{
  if ( RtlValidRelativeSecurityDescriptor(a1, a2, a3) )
    return 1LL;
  sub_18002BF60(-1073741703);
  return 0LL;
}
