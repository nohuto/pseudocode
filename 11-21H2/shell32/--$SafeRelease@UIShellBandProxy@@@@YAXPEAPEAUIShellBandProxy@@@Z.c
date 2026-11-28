/*
 * XREFs of ??$SafeRelease@UIShellBandProxy@@@@YAXPEAPEAUIShellBandProxy@@@Z @ 0x1805B6A60
 * Callers:
 *     ??1CISFBand@@MEAA@XZ @ 0x1805B6C58 (--1CISFBand@@MEAA@XZ.c)
 *     ?SetSite@CISFBand@@UEAAJPEAUIUnknown@@@Z @ 0x1805B8AF0 (-SetSite@CISFBand@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
