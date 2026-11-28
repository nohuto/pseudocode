/*
 * XREFs of ?OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z @ 0x18069F7F0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18000C5A0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromIDList @ 0x180091840 (SHCreateItemFromIDList.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x1800BD0B4 (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??1?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ @ 0x1800FDBEC (--1-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x18011ED50 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Unlock@CriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@SAXPEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1801C0A40 (-Unlock@CriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@SAXPEAU_RTL_CRITICAL_SECTION@.c)
 *     IPropertyStore_GetUInt32 @ 0x180649F7C (IPropertyStore_GetUInt32.c)
 *     ?GetProviderId@CCacheEntry@SyncStatus@Shell@Windows@@UEAA?AU_GUID@@XZ @ 0x18069F2F0 (-GetProviderId@CCacheEntry@SyncStatus@Shell@Windows@@UEAA-AU_GUID@@XZ.c)
 *     ?_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ @ 0x1806A0164 (-_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x1806A0298 (McTemplateU0zq_EventWriteTransfer.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Shell::SyncStatus::CCacheEntry::OnSyncStatusChange(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        const struct _GUID *a2,
        struct IPropertyStore *a3)
{
  bool v6; // r14
  char v7; // bl
  int v8; // edi
  unsigned int v9; // r14d
  __int64 *v10; // rbx
  __int64 v11; // rcx
  __int64 v13; // [rsp+30h] [rbp-69h] BYREF
  void *v14; // [rsp+38h] [rbp-61h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-59h] BYREF
  PROPVARIANT propvar1; // [rsp+58h] [rbp-41h] BYREF
  PROPVARIANT propvar2; // [rsp+70h] [rbp-29h] BYREF
  GUID rguid1; // [rsp+88h] [rbp-11h] BYREF
  GUID v19; // [rsp+98h] [rbp-1h] BYREF

  v6 = 1;
  v7 = 0;
  v8 = 0;
  Windows::Shell::SyncStatus::CCacheEntry::GetProviderId(this, &rguid1);
  if ( !IsEqualGUID(&rguid1, &GUID_NULL) && !IsEqualGUID(a2, &rguid1) )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock(
      (_RTL_CRITICAL_SECTION **)&rguid1,
      (_RTL_CRITICAL_SECTION *)((char *)this + 48));
    if ( (int)IPropertyStore_GetUInt32((__int64)a3, (__int64)&PKEY_Sync_ItemState, (ULONG *)&v14) >= 0
      && (int)IPropertyStore_GetUInt32(*((_QWORD *)this + 2), (__int64)&PKEY_Sync_ItemState, (ULONG *)&v13) >= 0 )
    {
      v6 = (unsigned int)v14 > (unsigned int)v13;
    }
    if ( *(_QWORD *)&rguid1.Data1 )
      Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits::Unlock(*(struct _RTL_CRITICAL_SECTION **)&rguid1.Data1);
    if ( !v6 )
      return (unsigned int)v8;
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    (_RTL_CRITICAL_SECTION **)&rguid1,
    (_RTL_CRITICAL_SECTION *)((char *)this + 48));
  v8 = (*(__int64 (__fastcall **)(_QWORD, void **))(**((_QWORD **)this + 2) + 24LL))(*((_QWORD *)this + 2), &v14);
  v9 = 0;
  if ( v8 < 0 )
  {
LABEL_30:
    (*(void (__fastcall **)(_QWORD, __int128 *, __int64))(**((_QWORD **)this + 2) + 80LL))(
      *((_QWORD *)this + 2),
      &PKEY_Sync_ItemState,
      2LL);
    goto LABEL_31;
  }
  while ( v9 < (unsigned int)v14 )
  {
    propvar1.vt = 0;
    LODWORD(v13) = 2;
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *))(**((_QWORD **)this + 2) + 32LL))(
           *((_QWORD *)this + 2),
           v9,
           &v19);
    if ( v8 < 0 )
      goto LABEL_29;
    v8 = (*(__int64 (__fastcall **)(_QWORD, GUID *, PROPVARIANT *, __int64 *))(**((_QWORD **)this + 2) + 72LL))(
           *((_QWORD *)this + 2),
           &v19,
           &propvar1,
           &v13);
    if ( v8 < 0 )
      goto LABEL_29;
    pvar.vt = 0;
    v8 = ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, PROPVARIANT *))a3->lpVtbl->GetValue)(a3, &v19, &pvar);
    if ( v8 >= 0 )
    {
      if ( propvar1.vt == 1 )
      {
        if ( pvar.vt != 1 )
          goto LABEL_25;
      }
      else if ( propvar1.vt != pvar.vt || PropVariantCompareEx(&propvar1, &pvar, PVCU_DEFAULT, 0) )
      {
LABEL_25:
        v7 = 1;
        v8 = (*(__int64 (__fastcall **)(_QWORD, GUID *, PROPVARIANT *, _QWORD))(**((_QWORD **)this + 2) + 88LL))(
               *((_QWORD *)this + 2),
               &v19,
               &pvar,
               0LL);
        if ( v8 >= 0 && (unsigned int)operator==(&v19, (const GUID *)&PKEY_Sync_LastSyncedMessage) )
          *((_QWORD *)this + 12) = GetTickCount64();
        goto LABEL_28;
      }
      if ( (_DWORD)v13 )
        v8 = (*(__int64 (__fastcall **)(_QWORD, GUID *, _QWORD))(**((_QWORD **)this + 2) + 80LL))(
               *((_QWORD *)this + 2),
               &v19,
               0LL);
    }
    else
    {
      propvar2.vt = 0;
      if ( propvar1.vt || PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0) )
        v7 = 1;
      v8 = (*(__int64 (__fastcall **)(_QWORD, GUID *, PROPVARIANT *, _QWORD))(**((_QWORD **)this + 2) + 88LL))(
             *((_QWORD *)this + 2),
             &v19,
             &propvar2,
             0LL);
      PropVariantClear(&propvar2);
    }
LABEL_28:
    PropVariantClear(&pvar);
LABEL_29:
    PropVariantClear(&propvar1);
    ++v9;
    if ( v8 < 0 )
      goto LABEL_30;
  }
  if ( v7 )
  {
    *((_BYTE *)this + 104) = 1;
    *(struct _GUID *)((char *)this + 24) = *a2;
  }
LABEL_31:
  *((_QWORD *)this + 11) = GetTickCount64();
  if ( *(_QWORD *)&rguid1.Data1 )
    Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits::Unlock(*(struct _RTL_CRITICAL_SECTION **)&rguid1.Data1);
  if ( v8 < 0 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000000LL) != 0 )
    {
      v13 = 0LL;
      v10 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                          (__int64)&v13,
                          &rguid1);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v10);
      if ( SHCreateItemFromIDList(
             *((LPCITEMIDLIST *)this + 5),
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             (void **)v10) >= 0 )
      {
        v14 = 0LL;
        if ( ((*(int (__fastcall **)(__int64, __int64, void **))(*(_QWORD *)v13 + 40LL))(v13, 2147844096LL, &v14) >= 0
           || (*(int (__fastcall **)(__int64, __int64, void **))(*(_QWORD *)v13 + 40LL))(v13, 2147647488LL, &v14) >= 0)
          && (Microsoft_Windows_Shell_CoreEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateU0zq_EventWriteTransfer(
            v11,
            &Shell32_SyncIntegration_SyncStatusProvider_SyncNotifyFail,
            v14,
            (unsigned int)v8);
        }
        CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>(&v14);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
    }
  }
  else if ( v7 )
  {
    Windows::Shell::SyncStatus::CCacheEntry::_QueueChange(this);
  }
  return (unsigned int)v8;
}
