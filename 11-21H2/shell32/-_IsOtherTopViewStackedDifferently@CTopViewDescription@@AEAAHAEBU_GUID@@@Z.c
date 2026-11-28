/*
 * XREFs of ?_IsOtherTopViewStackedDifferently@CTopViewDescription@@AEAAHAEBU_GUID@@@Z @ 0x180253C44
 * Callers:
 *     ?GetChildTopViewID@CTopViewDescription@@UEAAJPEAU_GUID@@@Z @ 0x180251640 (-GetChildTopViewID@CTopViewDescription@@UEAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     SHGetTopViewDescription @ 0x180254D60 (SHGetTopViewDescription.c)
 */

__int64 __fastcall CTopViewDescription::_IsOtherTopViewStackedDifferently(
        CTopViewDescription *this,
        const struct _GUID *a2)
{
  __int128 v3; // xmm1
  unsigned int v4; // ebx
  __int64 v5; // rax
  __int64 v7; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v8[2]; // [rsp+28h] [rbp-50h] BYREF
  int v9; // [rsp+38h] [rbp-40h]
  _OWORD v10[2]; // [rsp+40h] [rbp-38h] BYREF

  v3 = (__int128)*a2;
  v4 = 1;
  v10[0] = *(_OWORD *)((char *)this + 40);
  v10[1] = v3;
  if ( (int)SHGetTopViewDescription(v10, &GUID_fe812157_522c_46cb_8d53_6efe3dce2c46, &v7) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v7 + 152LL))(v7, v8) >= 0
      && v9 == *((_DWORD *)this + 310) )
    {
      v5 = v8[0] - *((_QWORD *)this + 153);
      if ( v8[0] == *((_QWORD *)this + 153) )
        v5 = v8[1] - *((_QWORD *)this + 154);
      if ( !v5 )
        v4 = 0;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v4;
}
