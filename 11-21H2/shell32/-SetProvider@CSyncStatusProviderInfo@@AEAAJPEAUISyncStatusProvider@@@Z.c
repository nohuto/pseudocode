/*
 * XREFs of ?SetProvider@CSyncStatusProviderInfo@@AEAAJPEAUISyncStatusProvider@@@Z @ 0x18002908C
 * Callers:
 *     ?RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@@Z @ 0x180028F40 (-RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProv.c)
 *     ?Clear@CSyncStatusProviderInfo@@UEAAJXZ @ 0x1805F00E0 (-Clear@CSyncStatusProviderInfo@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x18003AC00 (-InternalRelease@-$ComPtr@UISyncStatusProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18005DF7C (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x18011C3F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Unlock@CriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@SAXPEAU_RTL_CRITICAL_SECTION@@@Z @ 0x18016CDF2 (-Unlock@CriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@SAXPEAU_RTL_CRITICAL_SECTION@.c)
 */

__int64 __fastcall CSyncStatusProviderInfo::SetProvider(CSyncStatusProviderInfo *this, struct ISyncStatusProvider *a2)
{
  LPVOID *ppv; // rbx
  HRESULT Instance; // r12d
  unsigned int v6; // edx
  struct _RTL_CRITICAL_SECTION *v7; // rcx
  unsigned int v8; // r14d
  struct _RTL_CRITICAL_SECTION *v9; // rcx
  __int64 v11; // rbx
  int (__fastcall *v12)(__int64, _QWORD, GUID *, struct _RTL_CRITICAL_SECTION **); // rdi
  __int64 v13; // [rsp+30h] [rbp-10h] BYREF
  struct _RTL_CRITICAL_SECTION *v14; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v15; // [rsp+90h] [rbp+50h] BYREF
  struct _RTL_CRITICAL_SECTION *v16; // [rsp+98h] [rbp+58h] BYREF

  v13 = 0LL;
  ppv = *(LPVOID **)Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(&v13, &v15);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(ppv);
  *ppv = 0LL;
  Instance = CoCreateInstance(&CLSID_StdGlobalInterfaceTable, 0LL, 1u, &GUID_00000146_0000_0000_c000_000000000046, ppv);
  if ( Instance < 0 )
    goto LABEL_12;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v16, (char *)this + 1648);
  v6 = *((_DWORD *)this + 409);
  v7 = v16;
  v8 = *((_DWORD *)this + 410);
  v15 = v6;
  *(_QWORD *)((char *)this + 1636) = 0LL;
  if ( v7 )
  {
    Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits::Unlock(v7);
    v6 = v15;
  }
  if ( v8 && v6 )
  {
    v11 = v13;
    v16 = 0LL;
    v12 = *(int (__fastcall **)(__int64, _QWORD, GUID *, struct _RTL_CRITICAL_SECTION **))(*(_QWORD *)v13 + 40LL);
    Microsoft::WRL::ComPtr<ISyncStatusProvider>::InternalRelease(&v16);
    if ( v12(v11, v8, &GUID_1aba2312_77b6_44d7_b975_cce3f3d3fb2f, &v16) >= 0 )
      (*(void (__fastcall **)(struct _RTL_CRITICAL_SECTION *, _QWORD))&v16->DebugInfo[1].Type)(v16, v15);
    v15 = 0;
    Microsoft::WRL::ComPtr<ISyncStatusProvider>::InternalRelease(&v16);
  }
  if ( a2 )
  {
    Instance = (*(__int64 (__fastcall **)(__int64, struct ISyncStatusProvider *, GUID *, struct _RTL_CRITICAL_SECTION **))(*(_QWORD *)v13 + 24LL))(
                 v13,
                 a2,
                 &GUID_1aba2312_77b6_44d7_b975_cce3f3d3fb2f,
                 &v16);
    if ( Instance < 0 )
    {
      LODWORD(v16) = 0;
    }
    else if ( (*(int (__fastcall **)(struct ISyncStatusProvider *, char *, unsigned int *))(*(_QWORD *)a2 + 40LL))(
                a2,
                (char *)this + 8,
                &v15) >= 0 )
    {
      goto LABEL_8;
    }
    v15 = 0;
LABEL_8:
    Microsoft::WRL::Wrappers::CriticalSection::Lock(&v14, (char *)this + 1648);
    v9 = v14;
    *((_DWORD *)this + 410) = (_DWORD)v16;
    *((_DWORD *)this + 409) = v15;
    if ( v9 )
      Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits::Unlock(v9);
  }
  if ( v8 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 32LL))(v13, v8);
LABEL_12:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  return (unsigned int)Instance;
}
