/*
 * XREFs of ?SetProvider@CSyncStatusProviderInfo@@AEAAJPEAUISyncStatusProvider@@@Z @ 0x1806A1990
 * Callers:
 *     ?Clear@CSyncStatusProviderInfo@@UEAAJXZ @ 0x1806A10D0 (-Clear@CSyncStatusProviderInfo@@UEAAJXZ.c)
 *     ?RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@@Z @ 0x1806A182C (-RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProv.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x1800797EC (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x18011D880 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Unlock@CriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@SAXPEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1801C05D0 (-Unlock@CriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@SAXPEAU_RTL_CRITICAL_SECTION@.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1806430C8 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 */

__int64 __fastcall CSyncStatusProviderInfo::SetProvider(CSyncStatusProviderInfo *this, struct ISyncStatusProvider *a2)
{
  struct ISyncStatusProvider *v2; // rdi
  __int64 *ppv; // rbx
  HRESULT Instance; // r15d
  _RTL_CRITICAL_SECTION *v6; // rbx
  struct _RTL_CRITICAL_SECTION *v7; // rcx
  unsigned int v8; // esi
  int v9; // edx
  __int64 v10; // rbx
  int (__fastcall *v11)(__int64, _QWORD, GUID *, struct _RTL_CRITICAL_SECTION **); // rdi
  struct _RTL_CRITICAL_SECTION *v12; // rcx
  __int64 v14; // [rsp+30h] [rbp-10h] BYREF
  struct _RTL_CRITICAL_SECTION *v15; // [rsp+38h] [rbp-8h] BYREF
  __int64 v17; // [rsp+90h] [rbp+50h] BYREF
  struct _RTL_CRITICAL_SECTION *v18; // [rsp+98h] [rbp+58h] BYREF

  v14 = 0LL;
  v2 = a2;
  ppv = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v14, &v17);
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
    v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 1648);
    v15 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 1648);
    Microsoft::WRL::Wrappers::CriticalSection::Lock(&v18, (_RTL_CRITICAL_SECTION *)((char *)this + 1648));
    v7 = v18;
    v8 = *((_DWORD *)this + 410);
    v9 = *((_DWORD *)this + 409);
    *((_DWORD *)this + 410) = 0;
    *((_DWORD *)this + 409) = 0;
    LODWORD(v17) = v9;
    if ( v7 )
    {
      Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits::Unlock(v7);
      v9 = v17;
    }
    if ( v8 && v9 )
    {
      v10 = v14;
      v18 = 0LL;
      v11 = *(int (__fastcall **)(__int64, _QWORD, GUID *, struct _RTL_CRITICAL_SECTION **))(*(_QWORD *)v14 + 40LL);
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v18);
      if ( v11(v10, v8, &GUID_1aba2312_77b6_44d7_b975_cce3f3d3fb2f, &v18) >= 0 )
        (*(void (__fastcall **)(struct _RTL_CRITICAL_SECTION *, _QWORD))&v18->DebugInfo[1].Type)(v18, (unsigned int)v17);
      LODWORD(v17) = 0;
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v18);
      v2 = a2;
      v6 = v15;
    }
    if ( v2 )
    {
      Instance = (*(__int64 (__fastcall **)(__int64, struct ISyncStatusProvider *, GUID *, struct _RTL_CRITICAL_SECTION **))(*(_QWORD *)v14 + 24LL))(
                   v14,
                   v2,
                   &GUID_1aba2312_77b6_44d7_b975_cce3f3d3fb2f,
                   &v18);
      if ( Instance < 0 )
      {
        LODWORD(v17) = 0;
        LODWORD(v18) = 0;
      }
      else if ( (*(int (__fastcall **)(struct ISyncStatusProvider *, unsigned __int64, __int64 *))(*(_QWORD *)v2 + 40LL))(
                  v2,
                  ((unsigned __int64)this + 8) & -(__int64)(this != 0LL),
                  &v17) < 0 )
      {
        LODWORD(v17) = 0;
      }
      Microsoft::WRL::Wrappers::CriticalSection::Lock(&v15, v6);
      v12 = v15;
      *((_DWORD *)this + 410) = (_DWORD)v18;
      *((_DWORD *)this + 409) = v17;
      if ( v12 )
        Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits::Unlock(v12);
    }
    if ( v8 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 32LL))(v14, v8);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  return (unsigned int)Instance;
}
