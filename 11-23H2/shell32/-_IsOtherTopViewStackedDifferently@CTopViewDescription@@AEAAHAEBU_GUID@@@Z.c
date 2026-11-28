/*
 * XREFs of ?_IsOtherTopViewStackedDifferently@CTopViewDescription@@AEAAHAEBU_GUID@@@Z @ 0x1802962EC
 * Callers:
 *     ?GetChildTopViewID@CTopViewDescription@@UEAAJPEAU_GUID@@@Z @ 0x180293B20 (-GetChildTopViewID@CTopViewDescription@@UEAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18000C5A0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     SHGetTopViewDescription @ 0x1802975E0 (SHGetTopViewDescription.c)
 */

_BOOL8 __fastcall CTopViewDescription::_IsOtherTopViewStackedDifferently(
        CTopViewDescription *this,
        const struct _GUID *a2)
{
  __int128 v3; // xmm1
  BOOL v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-58h] BYREF
  GUID v7; // [rsp+28h] [rbp-50h] BYREF
  _OWORD v8[2]; // [rsp+40h] [rbp-38h] BYREF

  v3 = (__int128)*a2;
  v4 = 1;
  v8[0] = *(_OWORD *)((char *)this + 40);
  v8[1] = v3;
  if ( (int)SHGetTopViewDescription(v8, &GUID_fe812157_522c_46cb_8d53_6efe3dce2c46, &v6) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v6 + 152LL))(v6, &v7) >= 0 )
      v4 = operator==(&v7, (const GUID *)((char *)this + 1224)) == 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v4;
}
