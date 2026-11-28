/*
 * XREFs of ??$SafeRelease@UIPropertyControl@@@@YAXPEAPEAUIPropertyControl@@@Z @ 0x180246BC0
 * Callers:
 *     ??1CFilterControl@@EEAA@XZ @ 0x180246C30 (--1CFilterControl@@EEAA@XZ.c)
 *     ?CreateHWND@CEditElement@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x1804911E0 (-CreateHWND@CEditElement@@MEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?OnDestroy@CEditElement@@UEAAXXZ @ 0x1804917A0 (-OnDestroy@CEditElement@@UEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IPropertyControl>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
