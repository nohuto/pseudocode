/*
 * XREFs of ?GetProvider@CSyncStatusProviderInfo@@AEBAJPEAPEAUISyncStatusProvider@@@Z
 * Callers:
 *     ?GetSyncStatus@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z
 * Callees:
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?Unlock@CriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@SAXPEAU_RTL_CRITICAL_SECTION@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSyncStatusProviderInfo::GetProvider(CSyncStatusProviderInfo *this, struct ISyncStatusProvider **a2)
{
  HRESULT Instance; // edi
  unsigned int v5; // esi
  __int64 *ppv; // rbx
  struct _RTL_CRITICAL_SECTION *v8; // [rsp+50h] [rbp+8h] BYREF
  struct _GUID v9; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  Instance = -2147467259;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v8, (_RTL_CRITICAL_SECTION *)((char *)this + 1648));
  v5 = *((_DWORD *)this + 410);
  if ( v8 )
  {
    Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits::Unlock(v8);
  }
  if ( v5 )
  {
    v8 = 0LL;
    ppv = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v8, &v9);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(ppv);
    *ppv = 0LL;
    Instance = CoCreateInstance(
                 &CLSID_StdGlobalInterfaceTable,
                 0LL,
                 1u,
                 &GUID_00000146_0000_0000_c000_000000000046,
                 (LPVOID *)ppv);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(struct _RTL_CRITICAL_SECTION *, _QWORD, GUID *, struct ISyncStatusProvider **))&v8->DebugInfo->Flags)(
                   v8,
                   v5,
                   &GUID_1aba2312_77b6_44d7_b975_cce3f3d3fb2f,
                   a2);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
  }
  return (unsigned int)Instance;
}
