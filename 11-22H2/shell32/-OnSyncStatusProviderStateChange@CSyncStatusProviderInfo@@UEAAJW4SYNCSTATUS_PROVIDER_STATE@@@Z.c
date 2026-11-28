/*
 * XREFs of ?OnSyncStatusProviderStateChange@CSyncStatusProviderInfo@@UEAAJW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x1806A16A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x18011D880 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Unlock@CriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@SAXPEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1801C05D0 (-Unlock@CriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@SAXPEAU_RTL_CRITICAL_SECTION@.c)
 *     McTemplateU0jq_EventWriteTransfer @ 0x18069F138 (McTemplateU0jq_EventWriteTransfer.c)
 */

__int64 __fastcall CSyncStatusProviderInfo::OnSyncStatusProviderStateChange(__int64 a1, int a2)
{
  struct _RTL_CRITICAL_SECTION *v5; // rcx
  struct _RTL_CRITICAL_SECTION *v6; // [rsp+40h] [rbp+18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0jq_EventWriteTransfer(a1, &Shell32_SyncIntegration_SyncStatusProvider_StateChange, a1 + 48, a2);
  if ( a2 > 4 )
    return 2147942487LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v6, (_RTL_CRITICAL_SECTION *)(a1 + 1640));
  v5 = v6;
  *(_DWORD *)(a1 + 1624) = a2;
  if ( v5 )
    Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits::Unlock(v5);
  if ( a2 == 4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 - 8) + 72LL))(a1 - 8);
  return 0LL;
}
