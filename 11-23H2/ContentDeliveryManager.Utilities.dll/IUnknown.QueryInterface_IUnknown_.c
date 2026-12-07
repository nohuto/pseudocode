/*
 * XREFs of ??$QueryInterface@UIUnknown@@@IUnknown@@QEAAJPEAPEAU0@@Z
 * Callers:
 *     ??$?RUIAppInstallInfoRecord@ContentManagement@@@InterfaceEquals@XWinRT@@QEBAJPEAUIAppInstallInfoRecord@ContentManagement@@0PEA_N@Z
 *     ??$?RUIInspectable@@@InterfaceEquals@XWinRT@@QEBAJPEAUIInspectable@@0PEA_N@Z
 *     ??$?RUIInstallAppInfo@Internal@InstallControl@Preview@Store@ApplicationModel@Windows@@@InterfaceEquals@XWinRT@@QEBAJPEAUIInstallAppInfo@Internal@InstallControl@Preview@Store@ApplicationModel@Windows@@0PEA_N@Z
 *     ??$?RUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceEquals@XWinRT@@QEBAJPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@0PEA_N@Z
 *     ??$?RUITargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@@InterfaceEquals@XWinRT@@QEBAJPEAUITargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@0PEA_N@Z
 *     ??$?RUITargetedContentTriggerStateTransition@Internal@TargetedContent@Services@Windows@@@InterfaceEquals@XWinRT@@QEBAJPEAUITargetedContentTriggerStateTransition@Internal@TargetedContent@Services@Windows@@0PEA_N@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall IUnknown::QueryInterface<IUnknown>(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64), __int64 a2)
{
  return (**a1)(a1, &GUID_00000000_0000_0000_c000_000000000046, a2);
}
