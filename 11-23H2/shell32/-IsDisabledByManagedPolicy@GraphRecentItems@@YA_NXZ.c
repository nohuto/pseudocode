/*
 * XREFs of ?IsDisabledByManagedPolicy@GraphRecentItems@@YA_NXZ @ 0x1805D7258
 * Callers:
 *     ?IsDisabledByPolicy@GraphRecentItems@@YA_NXZ @ 0x1805D72EC (-IsDisabledByPolicy@GraphRecentItems@@YA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

bool __fastcall GraphRecentItems::IsDisabledByManagedPolicy(GraphRecentItems *this)
{
  bool v1; // bl
  _DWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h] BYREF

  v3[0] = 1;
  v3[1] = 2;
  v1 = 0;
  v4 = 0LL;
  if ( (int)PolicyManager_GetPolicy(L"FileExplorer", L"DisableGraphRecentItems", v3, &v4) >= 0
    && *(_DWORD *)(v4 + 8) == 1 )
  {
    v1 = *(_DWORD *)(v4 + 16) != 0;
  }
  if ( v4 )
    PolicyManager_FreeGetPolicyData(v4);
  return v1;
}
