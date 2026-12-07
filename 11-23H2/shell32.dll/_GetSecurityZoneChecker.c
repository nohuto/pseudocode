/*
 * XREFs of ?_GetSecurityZoneChecker@@YAJPEAPEAUISecurityZoneChecker@@0@Z
 * Callers:
 *     ?CheckSecurityZoneUrl@@YAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@@Z
 *     ?ShowSecurityZoneDialog@@YAJKKPEBGPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@PEAH@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall _GetSecurityZoneChecker(struct ISecurityZoneChecker **a1, struct ISecurityZoneChecker **ppv)
{
  HRESULT Instance; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *ppv = 0LL;
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_SecurityZoneChecker,
               0LL,
               &GUID_7822aba1_e0e5_4e1a_b405_a363ca5d67ac,
               (void **)ppv);
  v3 = Instance;
  if ( Instance >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    110LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SecurityZoneHelpers.h",
    (const char *)(unsigned int)Instance);
  return v3;
}
