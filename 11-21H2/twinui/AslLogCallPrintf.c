/*
 * XREFs of AslLogCallPrintf @ 0x1804246C0
 * Callers:
 *     AslRegistryGetStringExpand @ 0x180066C14 (AslRegistryGetStringExpand.c)
 *     AslEnvExpandStrings2 @ 0x180066D64 (AslEnvExpandStrings2.c)
 *     AslEnvExpandStrings @ 0x180066E88 (AslEnvExpandStrings.c)
 *     AslpEnvResolveVars @ 0x180067168 (AslpEnvResolveVars.c)
 *     AslEnvGetProcessWowInfo @ 0x180067228 (AslEnvGetProcessWowInfo.c)
 *     AslEnvBuildBasic @ 0x180067CD4 (AslEnvBuildBasic.c)
 *     AslRegistryGetString @ 0x18006851C (AslRegistryGetString.c)
 *     AslStringDuplicate @ 0x180068674 (AslStringDuplicate.c)
 *     AslRegistryOpenKey @ 0x18006882C (AslRegistryOpenKey.c)
 *     AslRegistryOpenSubKey @ 0x180069280 (AslRegistryOpenSubKey.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 (__fastcall *AslLogCallPrintf(__int64 a1, _DWORD a2, _DWORD a3, _DWORD a4, ...))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  result = g_AslLogPfnVPrintf;
  if ( g_AslLogPfnVPrintf )
    return (__int64 (__fastcall *)(_QWORD))g_AslLogPfnVPrintf(a1);
  return result;
}
