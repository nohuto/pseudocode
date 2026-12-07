/*
 * XREFs of ??$SafeRelease@UIPropertyControl@@@@YAXPEAPEAUIPropertyControl@@@Z
 * Callers:
 *     ??1CFilterControl@@EEAA@XZ
 *     ?CreateHWND@CEditElement@@MEAAPEAUHWND__@@PEAU2@@Z
 *     ?OnDestroy@CEditElement@@UEAAXXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SafeRelease<IPropertyControl>(__int64 *a1)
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
