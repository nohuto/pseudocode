/*
 * XREFs of ?GetGroupPolicyDWORD@Policy@CreativeFramework@@YAKPEBG0_N@Z
 * Callers:
 *     ?GetSpotlightConfig@Policy@CreativeFramework@@YA?AW4SpotlightConfig@12@XZ
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z
 *     ?IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CreativeFramework::Policy::GetGroupPolicyDWORD(
        LPCWSTR lpSubKey,
        LPCWSTR lpValue,
        const unsigned __int16 *a3)
{
  bool v3; // zf
  __int64 v6; // rcx
  unsigned int v8; // [rsp+60h] [rbp+18h] BYREF
  DWORD v9; // [rsp+68h] [rbp+20h] BYREF

  v9 = 4;
  v8 = 0;
  v3 = (_BYTE)a3 == 0;
  v6 = -2147483647LL;
  if ( v3 )
  {
    v6 = -2147483646LL;
  }
  RegGetValueW((HKEY)v6, lpSubKey, lpValue, 0x10u, 0LL, &v8, &v9);
  return v8;
}
