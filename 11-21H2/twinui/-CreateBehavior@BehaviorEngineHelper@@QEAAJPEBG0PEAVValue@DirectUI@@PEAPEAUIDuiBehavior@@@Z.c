/*
 * XREFs of ?CreateBehavior@BehaviorEngineHelper@@QEAAJPEBG0PEAVValue@DirectUI@@PEAPEAUIDuiBehavior@@@Z @ 0x18038F388
 * Callers:
 *     ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x18038F850 (-InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkn.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?EnsureObject@BehaviorEngineHelper@@IEAAJXZ @ 0x1803824B4 (-EnsureObject@BehaviorEngineHelper@@IEAAJXZ.c)
 */

int __fastcall BehaviorEngineHelper::CreateBehavior(
        void **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct DirectUI::Value *a4,
        struct IDuiBehavior **a5)
{
  int result; // eax

  result = BehaviorEngineHelper::EnsureObject(this);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(void *, const wchar_t *, const wchar_t *, _QWORD, struct IDuiBehavior **))(*(_QWORD *)*this + 40LL))(
             *this,
             L"PVL",
             L"AnimationTrap",
             0LL,
             a5);
  return result;
}
