/*
 * XREFs of ?GetProvider@CSyncStatusProviderInfo@@AEBAJPEAPEAUISyncStatusProvider@@@Z @ 0x1800294D4
 * Callers:
 *     ?GetSyncStatus@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x180029430 (-GetSyncStatus@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18005DF7C (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x18011C3F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Unlock@CriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@SAXPEAU_RTL_CRITICAL_SECTION@@@Z @ 0x18016CDF2 (-Unlock@CriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@SAXPEAU_RTL_CRITICAL_SECTION@.c)
 */

__int64 __fastcall CSyncStatusProviderInfo::GetProvider(CSyncStatusProviderInfo *this, struct ISyncStatusProvider **a2)
{
  HRESULT Instance; // edi
  unsigned int v5; // esi
  LPVOID *ppv; // rbx
  struct _RTL_CRITICAL_SECTION *v8; // [rsp+50h] [rbp+8h] BYREF
  char v9; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  Instance = -2147467259;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v8, (char *)this + 1648);
  v5 = *((_DWORD *)this + 410);
  if ( v8 )
    Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits::Unlock(v8);
  if ( v5 )
  {
    v8 = 0LL;
    ppv = *(LPVOID **)Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(&v8, &v9);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(ppv);
    *ppv = 0LL;
    Instance = CoCreateInstance(
                 &CLSID_StdGlobalInterfaceTable,
                 0LL,
                 1u,
                 &GUID_00000146_0000_0000_c000_000000000046,
                 ppv);
    if ( Instance >= 0 )
      Instance = (*(__int64 (__fastcall **)(struct _RTL_CRITICAL_SECTION *, _QWORD, GUID *, struct ISyncStatusProvider **))&v8->DebugInfo->Flags)(
                   v8,
                   v5,
                   &GUID_1aba2312_77b6_44d7_b975_cce3f3d3fb2f,
                   a2);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  }
  return (unsigned int)Instance;
}
