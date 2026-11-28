/*
 * XREFs of ?GetConflictCount@CConflictInterrupt@@UEAAJPEAK@Z @ 0x1804E4D70
 * Callers:
 *     ?GetDescription@CConflictInterrupt@@UEAAJPEAPEAG@Z @ 0x1804E5710 (-GetDescription@CConflictInterrupt@@UEAAJPEAPEAG@Z.c)
 *     ?GetResolutionDescription@CConflictInterrupt@@UEAAJW4RESOLUTION_TYPE@@PEAPEAG1@Z @ 0x1804E5B10 (-GetResolutionDescription@CConflictInterrupt@@UEAAJW4RESOLUTION_TYPE@@PEAPEAG1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_D @ 0x18026E1E8 (WPP_SF_D.c)
 */

__int64 __fastcall CConflictInterrupt::GetConflictCount(CConflictInterrupt *this, unsigned int *a2)
{
  int v3; // edi
  unsigned int v5; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  v3 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 5) + 24LL))(*((_QWORD *)this + 5), &v5);
  if ( v3 >= 0 )
    *a2 = v5 >> 1;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_c338701828123a41c1d482967ef21ef6_Traceguids, *a2);
  return (unsigned int)v3;
}
