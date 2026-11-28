/*
 * XREFs of ?CancelRequest@CConflictInterrupt@@UEAAJK@Z @ 0x1804E4E90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_DD @ 0x18026E298 (WPP_SF_DD.c)
 */

__int64 __fastcall CConflictInterrupt::CancelRequest(CConflictInterrupt *this, int a2)
{
  __int64 v2; // rcx
  unsigned int v4; // ebx

  v2 = *((_QWORD *)this + 6);
  if ( v2 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        (__int64)&WPP_c338701828123a41c1d482967ef21ef6_Traceguids,
        a2);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v4;
}
