/*
 * XREFs of ?OnSyncStatusProviderStateChange@CSyncStatusProviderInfo@@UEAAJW4SYNCSTATUS_PROVIDER_STATE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?Unlock@CriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@SAXPEAU_RTL_CRITICAL_SECTION@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0jq_EventWriteTransfer
 */

__int64 __fastcall CSyncStatusProviderInfo::OnSyncStatusProviderStateChange(__int64 a1, int a2)
{
  struct _RTL_CRITICAL_SECTION *v5; // rcx
  struct _RTL_CRITICAL_SECTION *v6; // [rsp+40h] [rbp+18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0jq_EventWriteTransfer(a1, &Shell32_SyncIntegration_SyncStatusProvider_StateChange, a1 + 48, a2);
  }
  if ( a2 > 4 )
  {
    return 2147942487LL;
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v6, (_RTL_CRITICAL_SECTION *)(a1 + 1640));
  v5 = v6;
  *(_DWORD *)(a1 + 1624) = a2;
  if ( v5 )
  {
    Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits::Unlock(v5);
  }
  if ( a2 == 4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 - 8) + 72LL))(a1 - 8);
  }
  return 0LL;
}
