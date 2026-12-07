/*
 * XREFs of ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 * Callers:
 *     ??$IUnknown_SetT@UIShellItem@@U1@@CPickerParameters@@SAXPEAPEAUIShellItem@@PEAU1@@Z
 *     ??$IUnknown_SetT@UIUnknown@@U1@@CPickerParameters@@SAXPEAPEAUIUnknown@@PEAU1@@Z
 *     ??1CExecuteItem@@QEAA@XZ
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ
 *     ?Clear@CPickerParameters@@QEAAXXZ
 *     ?CopyTo@CPickerParameters@@SAJAEBUPICKER_PARAMETERS@@PEAU2@@Z
 *     ?SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@PEAUIUnknown@@@Z
 *     ?SetSiteForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@PEAUIUnknown@@@Z
 *     _anonymous_namespace_::s_ExecuteUriScheme
 *     _lambda_91e1e6705d5da09dc09487157dc459bf_::operator()
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SafeRelease<IUnknown>(__int64 *a1)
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
