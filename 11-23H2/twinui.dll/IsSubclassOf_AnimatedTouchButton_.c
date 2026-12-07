/*
 * XREFs of ??$IsSubclassOf@VAnimatedTouchButton@@@@YAHPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?InitializeUI@DeviceHierarchy@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall IsSubclassOf<AnimatedTouchButton>(__int64 a1)
{
  __int64 v1; // rax

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  return (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v1 + 80LL))(
           v1,
           AnimatedTouchButton::s_pClassInfo);
}
