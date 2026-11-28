/*
 * XREFs of ?OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z @ 0x18002A520
 * Callers:
 *     <none>
 * Callees:
 *     ?GetProviderId@CCacheEntry@SyncStatus@Shell@Windows@@UEAA?AU_GUID@@XZ @ 0x18002A790 (-GetProviderId@CCacheEntry@SyncStatus@Shell@Windows@@UEAA-AU_GUID@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18005DF7C (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     SHCreateItemFromIDList @ 0x18008C4C0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??1?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ @ 0x180116224 (--1-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x18011C3F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Unlock@CriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@SAXPEAU_RTL_CRITICAL_SECTION@@@Z @ 0x18016CDF2 (-Unlock@CriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@SAXPEAU_RTL_CRITICAL_SECTION@.c)
 *     IPropertyStore_GetUInt32 @ 0x18059E918 (IPropertyStore_GetUInt32.c)
 *     ?_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ @ 0x1805EFF34 (-_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x1805EFFA8 (McTemplateU0zq_EventWriteTransfer.c)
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
  __int64 v9; // rax
  unsigned int v10; // r14d
  __int64 v12; // rax
  __int64 v13; // rax
  void **v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // [rsp+30h] [rbp-69h] BYREF
  __int64 v17; // [rsp+38h] [rbp-61h] BYREF
  PROPVARIANT propvar2; // [rsp+40h] [rbp-59h] BYREF
  PROPVARIANT propvar1; // [rsp+58h] [rbp-41h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp-29h] BYREF
  struct _GUID v21; // [rsp+88h] [rbp-11h] BYREF
  _QWORD v22[2]; // [rsp+98h] [rbp-1h] BYREF
  int v23; // [rsp+A8h] [rbp+Fh]

  v6 = 1;
  v7 = 0;
  v8 = 0;
  Windows::Shell::SyncStatus::CCacheEntry::GetProviderId(this, &v21);
  v9 = *(_QWORD *)&v21.Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&v21.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v9 = *(_QWORD *)v21.Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v9 )
  {
    v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&v21.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&v21.Data1 )
      v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)v21.Data4;
    if ( v12 )
    {
      Microsoft::WRL::Wrappers::CriticalSection::Lock(&v21, (char *)this + 48);
      if ( (int)IPropertyStore_GetUInt32(a3, &PKEY_Sync_ItemState, &v17) >= 0
        && (int)IPropertyStore_GetUInt32(*((_QWORD *)this + 2), &PKEY_Sync_ItemState, &v16) >= 0 )
      {
        v6 = (unsigned int)v17 > (unsigned int)v16;
      }
      if ( *(_QWORD *)&v21.Data1 )
        Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits::Unlock(*(struct _RTL_CRITICAL_SECTION **)&v21.Data1);
      if ( !v6 )
        return (unsigned int)v8;
    }
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v21, (char *)this + 48);
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 2) + 24LL))(*((_QWORD *)this + 2), &v17);
  v10 = 0;
  if ( v8 < 0 )
  {
LABEL_46:
    (*(void (__fastcall **)(_QWORD, __int128 *, __int64))(**((_QWORD **)this + 2) + 80LL))(
      *((_QWORD *)this + 2),
      &PKEY_Sync_ItemState,
      2LL);
    goto LABEL_19;
  }
  while ( v10 < (unsigned int)v17 )
  {
    propvar1.vt = 0;
    LODWORD(v16) = 2;
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))(**((_QWORD **)this + 2) + 32LL))(
           *((_QWORD *)this + 2),
           v10,
           v22);
    if ( v8 < 0 )
      goto LABEL_15;
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, PROPVARIANT *, __int64 *))(**((_QWORD **)this + 2) + 72LL))(
           *((_QWORD *)this + 2),
           v22,
           &propvar1,
           &v16);
    if ( v8 < 0 )
      goto LABEL_15;
    propvar2.vt = 0;
    v8 = ((__int64 (__fastcall *)(struct IPropertyStore *, _QWORD *, PROPVARIANT *))a3->lpVtbl->GetValue)(
           a3,
           v22,
           &propvar2);
    if ( v8 < 0 )
    {
      pvar.vt = 0;
      if ( propvar1.vt || PropVariantCompareEx(&propvar1, &pvar, PVCU_DEFAULT, 0) )
        v7 = 1;
      v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, PROPVARIANT *, _QWORD))(**((_QWORD **)this + 2) + 88LL))(
             *((_QWORD *)this + 2),
             v22,
             &pvar,
             0LL);
      PropVariantClear(&pvar);
      goto LABEL_14;
    }
    if ( propvar1.vt == 1 )
    {
      if ( propvar2.vt != 1 )
        goto LABEL_40;
    }
    else if ( propvar1.vt != propvar2.vt || PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0) )
    {
LABEL_40:
      v7 = 1;
      v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, PROPVARIANT *, _QWORD))(**((_QWORD **)this + 2) + 88LL))(
             *((_QWORD *)this + 2),
             v22,
             &propvar2,
             0LL);
      if ( v8 >= 0 && v23 == 30 )
      {
        v13 = v22[0] - PKEY_Sync_LastSyncedMessage;
        if ( v22[0] == (_QWORD)PKEY_Sync_LastSyncedMessage )
          v13 = v22[1] - *((_QWORD *)&PKEY_Sync_LastSyncedMessage + 1);
        if ( !v13 )
          *((_QWORD *)this + 12) = GetTickCount64();
      }
      goto LABEL_14;
    }
    if ( (_DWORD)v16 )
      v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, _QWORD))(**((_QWORD **)this + 2) + 80LL))(
             *((_QWORD *)this + 2),
             v22,
             0LL);
LABEL_14:
    PropVariantClear(&propvar2);
LABEL_15:
    PropVariantClear(&propvar1);
    ++v10;
    if ( v8 < 0 )
      goto LABEL_46;
  }
  if ( v7 )
  {
    *((_BYTE *)this + 104) = 1;
    *(struct _GUID *)((char *)this + 24) = *a2;
  }
LABEL_19:
  *((_QWORD *)this + 11) = GetTickCount64();
  if ( *(_QWORD *)&v21.Data1 )
    Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits::Unlock(*(struct _RTL_CRITICAL_SECTION **)&v21.Data1);
  if ( v8 < 0 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000000LL) != 0 )
    {
      v16 = 0LL;
      v14 = *(void ***)Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(&v16, &v21);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v14);
      if ( SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 5), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v14) >= 0 )
      {
        v17 = 0LL;
        if ( ((*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v16 + 40LL))(v16, 2147844096LL, &v17) >= 0
           || (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v16 + 40LL))(v16, 2147647488LL, &v17) >= 0)
          && (Microsoft_Windows_Shell_CoreEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateU0zq_EventWriteTransfer(
            v15,
            &Shell32_SyncIntegration_SyncStatusProvider_SyncNotifyFail,
            v17,
            (unsigned int)v8);
        }
        CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>(&v17);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
    }
  }
  else if ( v7 )
  {
    Windows::Shell::SyncStatus::CCacheEntry::_QueueChange(this);
  }
  return (unsigned int)v8;
}
