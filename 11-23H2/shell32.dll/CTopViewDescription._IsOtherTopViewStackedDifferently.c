/*
 * XREFs of ?_IsOtherTopViewStackedDifferently@CTopViewDescription@@AEAAHAEBU_GUID@@@Z
 * Callers:
 *     ?GetChildTopViewID@CTopViewDescription@@UEAAJPEAU_GUID@@@Z
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHGetTopViewDescription
 */

_BOOL8 __fastcall CTopViewDescription::_IsOtherTopViewStackedDifferently(
        CTopViewDescription *this,
        const struct _GUID *a2)
{
  struct _GUID v3; // xmm1
  BOOL v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v7[24]; // [rsp+28h] [rbp-50h] BYREF
  struct _GUID v8[2]; // [rsp+40h] [rbp-38h] BYREF

  v3 = *a2;
  v4 = 1;
  v8[0] = *(struct _GUID *)((char *)this + 40);
  v8[1] = v3;
  if ( (int)SHGetTopViewDescription(v8, (__int64)&GUID_fe812157_522c_46cb_8d53_6efe3dce2c46, (__int64)&v6) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v6 + 152LL))(v6, v7) >= 0 )
    {
      v4 = operator==((__int64)v7, (__int64)this + 1224) == 0;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v4;
}
