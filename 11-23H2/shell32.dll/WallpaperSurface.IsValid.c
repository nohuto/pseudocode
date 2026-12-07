/*
 * XREFs of ?IsValid@WallpaperSurface@@QEBA_NXZ
 * Callers:
 *     ??$remove_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@@std@@V_lambda_87b67aca3e62989c17ca468498341076_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@@0@V10@V10@V_lambda_87b67aca3e62989c17ca468498341076_@@@Z
 *     ?v_OnCompositionChanged@CCompositionWallpaperWindow@@MEAAXXZ
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

bool __fastcall WallpaperSurface::IsValid(WallpaperSurface *this)
{
  __int64 v1; // rax
  signed int v2; // eax
  _BYTE v4[8]; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_QWORD *)this;
  v4[0] = 0;
  v2 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(v1 + 24) + 48LL))(*(_QWORD *)(v1 + 24), v4);
  if ( v2 < 0 )
  {
    winrt::throw_hresult(v2);
  }
  return v4[0];
}
