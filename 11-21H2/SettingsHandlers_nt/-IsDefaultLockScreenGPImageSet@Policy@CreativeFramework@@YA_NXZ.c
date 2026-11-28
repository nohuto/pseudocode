/*
 * XREFs of ?IsDefaultLockScreenGPImageSet@Policy@CreativeFramework@@YA_NXZ @ 0x180223064
 * Callers:
 *     ?IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z @ 0x1802233E0 (-IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 */

char __fastcall CreativeFramework::Policy::IsDefaultLockScreenGPImageSet(CreativeFramework::Policy *this)
{
  char v1; // bl
  LSTATUS ValueW; // eax
  bool v3; // sf
  __int64 v4; // rax
  DWORD pcbData[4]; // [rsp+40h] [rbp-238h] BYREF
  _WORD pvData[264]; // [rsp+50h] [rbp-228h] BYREF

  pcbData[0] = 260;
  v1 = 0;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Policies\\Microsoft\\Windows\\Personalization",
             L"LockScreenImage",
             2u,
             0LL,
             pvData,
             pcbData);
  v3 = ValueW < 0;
  if ( ValueW > 0 )
    v3 = 1;
  if ( !v3 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( pvData[v4] );
    if ( v4 )
      return 1;
  }
  return v1;
}
