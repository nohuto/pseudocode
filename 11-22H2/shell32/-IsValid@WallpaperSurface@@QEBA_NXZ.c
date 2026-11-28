/*
 * XREFs of ?IsValid@WallpaperSurface@@QEBA_NXZ @ 0x180163D90
 * Callers:
 *     ??$remove_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@@std@@V_lambda_87b67aca3e62989c17ca468498341076_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@@0@V10@V10@V_lambda_87b67aca3e62989c17ca468498341076_@@@Z @ 0x1801511A8 (--$remove_if@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$shared_ptr@VWallpaperSurface.c)
 *     ?v_OnCompositionChanged@CCompositionWallpaperWindow@@MEAAXXZ @ 0x18015F000 (-v_OnCompositionChanged@CCompositionWallpaperWindow@@MEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18027711C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

bool __fastcall WallpaperSurface::IsValid(WallpaperSurface *this)
{
  __int64 v1; // rax
  int v2; // eax
  _BYTE v4[8]; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_QWORD *)this;
  v4[0] = 0;
  v2 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(v1 + 24) + 48LL))(*(_QWORD *)(v1 + 24), v4);
  if ( v2 < 0 )
    winrt::throw_hresult((unsigned int)v2);
  return v4[0];
}
