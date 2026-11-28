/*
 * XREFs of ?GetState@CSyncStatusProviderInfo@@AEBA?AW4SYNCSTATUS_PROVIDER_STATE@@XZ @ 0x1806A142C
 * Callers:
 *     ?GetState@CSyncStatusProviderInfo@@UEAAJPEAW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x1806A1470 (-GetState@CSyncStatusProviderInfo@@UEAAJPEAW4SYNCSTATUS_PROVIDER_STATE@@@Z.c)
 *     ?GetSyncStatus@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1806A14A0 (-GetSyncStatus@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x18011D880 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     ?Unlock@CriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@SAXPEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1801C05D0 (-Unlock@CriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@SAXPEAU_RTL_CRITICAL_SECTION@.c)
 */

__int64 __fastcall CSyncStatusProviderInfo::GetState(__int64 a1)
{
  unsigned int v2; // ebx
  struct _RTL_CRITICAL_SECTION *v4; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v4, (_RTL_CRITICAL_SECTION *)(a1 + 1648));
  v2 = *(_DWORD *)(a1 + 1632);
  if ( v4 )
    Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits::Unlock(v4);
  return v2;
}
