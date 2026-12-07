/*
 * XREFs of ??$SafeRelease@UIPropertyControlSite@@@@YAXPEAPEAUIPropertyControlSite@@@Z
 * Callers:
 *     ??1CPropertyControlBase@@MEAA@XZ
 *     ??1CRatingsControl@@EEAA@XZ
 *     ?SetSite@CPropertyControlBase@@UEAAJPEAUIUnknown@@@Z
 *     ?SetSite@CRatingsControl@@UEAAJPEAUIUnknown@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SafeRelease<IPropertyControlSite>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
