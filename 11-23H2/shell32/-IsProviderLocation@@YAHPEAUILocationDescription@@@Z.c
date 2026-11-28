/*
 * XREFs of ?IsProviderLocation@@YAHPEAUILocationDescription@@@Z @ 0x180429908
 * Callers:
 *     ?MarkAsLocalLocationIfNecessary@@YAJPEAUILocationDescription@@@Z @ 0x18062EA00 (-MarkAsLocalLocationIfNecessary@@YAJPEAUILocationDescription@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?GetProviderCLSID@@YAJPEAUILocationDescription@@PEAU_GUID@@@Z @ 0x1804296B8 (-GetProviderCLSID@@YAJPEAUILocationDescription@@PEAU_GUID@@@Z.c)
 */

__int64 __fastcall IsProviderLocation(struct ILocationDescription *a1)
{
  int ProviderCLSID; // eax
  unsigned int v2; // r8d
  GUID rguid1; // [rsp+20h] [rbp-28h] BYREF

  ProviderCLSID = GetProviderCLSID(a1, &rguid1);
  v2 = 0;
  if ( ProviderCLSID >= 0 )
    return IsEqualGUID(&rguid1, &GUID_NULL) == 0;
  return v2;
}
