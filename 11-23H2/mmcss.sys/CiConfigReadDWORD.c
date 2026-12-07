/*
 * XREFs of CiConfigReadDWORD
 * Callers:
 *     CiConfigInitialize
 * Callees:
 *     __security_check_cookie
 *     WPP_SF_Zd
 */

__int64 __fastcall CiConfigReadDWORD(void *a1, UNICODE_STRING *a2, unsigned int a3)
{
  __int64 Length; // [rsp+20h] [rbp-38h]
  ULONG ResultLength; // [rsp+30h] [rbp-28h] BYREF
  __int128 KeyValueInformation; // [rsp+38h] [rbp-20h] BYREF

  ResultLength = 0;
  KeyValueInformation = 0LL;
  if ( ZwQueryValueKey(a1, a2, KeyValuePartialInformation, &KeyValueInformation, 0x10u, &ResultLength) >= 0
    && DWORD1(KeyValueInformation) == 4 )
  {
    return HIDWORD(KeyValueInformation);
  }
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 3u )
  {
    LODWORD(Length) = a3;
    WPP_SF_Zd(
      WPP_GLOBAL_Control->Logger,
      0x11u,
      (__int64)&WPP_350503daac883abe7be9cf63f89038d9_Traceguids,
      &a2->Length,
      Length);
  }
  return a3;
}
