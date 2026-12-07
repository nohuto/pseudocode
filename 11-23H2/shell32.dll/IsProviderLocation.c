/*
 * XREFs of ?IsProviderLocation@@YAHPEAUILocationDescription@@@Z
 * Callers:
 *     ?MarkAsLocalLocationIfNecessary@@YAJPEAUILocationDescription@@@Z
 * Callees:
 *     ?GetProviderCLSID@@YAJPEAUILocationDescription@@PEAU_GUID@@@Z
 *     __security_check_cookie
 *     IsEqualGUID
 */

__int64 __fastcall IsProviderLocation(struct ILocationDescription *a1)
{
  int ProviderCLSID; // eax
  unsigned int v2; // r8d
  struct _GUID v4; // [rsp+20h] [rbp-28h] BYREF

  ProviderCLSID = GetProviderCLSID(a1, &v4);
  v2 = 0;
  if ( ProviderCLSID >= 0 )
  {
    return !IsEqualGUID(&v4, &GUID_NULL);
  }
  return v2;
}
