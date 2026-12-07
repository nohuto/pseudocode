/*
 * XREFs of ?IsDisabledByManagedPolicy@GraphRecentItems@@YA_NXZ
 * Callers:
 *     ?IsDisabledByPolicy@GraphRecentItems@@YA_NXZ
 * Callees:
 *     __security_check_cookie
 */

bool __fastcall GraphRecentItems::IsDisabledByManagedPolicy(GraphRecentItems *this)
{
  bool v1; // bl
  __int64 v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  v4 = 0LL;
  if ( (int)PolicyManager_GetPolicy(
              (__int64)L"FileExplorer",
              (__int64)L"DisableGraphRecentItems",
              (__int64)&v3,
              (__int64)&v4,
              0x200000001LL) >= 0
    && *(_DWORD *)(v4 + 8) == 1 )
  {
    v1 = *(_DWORD *)(v4 + 16) != 0;
  }
  if ( v4 )
  {
    PolicyManager_FreeGetPolicyData(v4);
  }
  return v1;
}
