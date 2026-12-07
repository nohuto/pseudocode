/*
 * XREFs of ?IsWindowAlwaysOnTopDesktop@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

bool __fastcall RudeWindowWin32Functions::IsWindowAlwaysOnTopDesktop(RudeWindowWin32Functions *this, __int64 a2)
{
  bool result; // al
  int v4; // [rsp+30h] [rbp+8h] BYREF

  if ( ((*(__int64 (__fastcall **)(RudeWindowWin32Functions *))(*(_QWORD *)this + 160LL))(this) & 8) == 0 )
  {
    return 0;
  }
  if ( !(unsigned int)GetWindowBand(a2, (__int64)&v4) )
  {
    return 0;
  }
  result = 1;
  if ( v4 != 1 )
  {
    return 0;
  }
  return result;
}
