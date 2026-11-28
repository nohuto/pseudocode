/*
 * XREFs of ??$SafeRelease@UIShellBandProxy@@@@YAXPEAPEAUIShellBandProxy@@@Z @ 0x18066490C
 * Callers:
 *     ??1CISFBand@@MEAA@XZ @ 0x180664B08 (--1CISFBand@@MEAA@XZ.c)
 *     ?SetSite@CISFBand@@UEAAJPEAUIUnknown@@@Z @ 0x180666990 (-SetSite@CISFBand@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IShellBandProxy>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
