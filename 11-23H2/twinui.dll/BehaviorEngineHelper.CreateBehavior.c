/*
 * XREFs of ?CreateBehavior@BehaviorEngineHelper@@QEAAJPEBG0PEAVValue@DirectUI@@PEAPEAUIDuiBehavior@@@Z
 * Callers:
 *     ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z
 * Callees:
 *     ?EnsureObject@BehaviorEngineHelper@@IEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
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
  {
    return (*(__int64 (__fastcall **)(void *, const wchar_t *, const wchar_t *, _QWORD, struct IDuiBehavior **))(*(_QWORD *)*this + 40LL))(
             *this,
             L"PVL",
             L"AnimationTrap",
             0LL,
             a5);
  }
  return result;
}
