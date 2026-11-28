/*
 * XREFs of ?GetModifiedManualOverride@CPenProcessInfo@@QEBAKK@Z @ 0x180010F40
 * Callers:
 *     ?_EnableDisablePenProcessTypes@CServiceModule@@IEAAHH@Z @ 0x180028538 (-_EnableDisablePenProcessTypes@CServiceModule@@IEAAHH@Z.c)
 *     ?_IsTabtipTypeEnabledForSession@CServiceModule@@IEBA_NPEAVCPenSession@@W4Id@@@Z @ 0x180028DF4 (-_IsTabtipTypeEnabledForSession@CServiceModule@@IEBA_NPEAVCPenSession@@W4Id@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPenProcessInfo::GetModifiedManualOverride(CPenProcessInfo *this, int a2)
{
  int v2; // ecx

  if ( a2 == 2 )
    return 2LL;
  v2 = *((_DWORD *)this + 2);
  if ( v2 == -1 )
    return 0LL;
  if ( ((4 << v2) & a2) != 0 )
    return 2LL;
  return a2 & 1;
}
