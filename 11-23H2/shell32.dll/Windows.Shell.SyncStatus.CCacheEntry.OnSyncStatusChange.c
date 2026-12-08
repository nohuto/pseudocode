/*
 * XREFs of ?OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ
 *     ?GetProviderId@CCacheEntry@SyncStatus@Shell@Windows@@UEAA?AU_GUID@@XZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?Unlock@CriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@SAXPEAU_RTL_CRITICAL_SECTION@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IPropertyStore_GetUInt32
 *     IsEqualGUID
 *     McTemplateU0zq_EventWriteTransfer
 *     SHCreateItemFromIDList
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
  const wchar_t *v14; // [rsp+38h] [rbp-61h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-59h] BYREF
  PROPVARIANT propvar1; // [rsp+58h] [rbp-41h] BYREF
  PROPVARIANT propvar2; // [rsp+70h] [rbp-29h] BYREF
  struct _GUID v18; // [rsp+88h] [rbp-11h] BYREF
  _BYTE v19[24]; // [rsp+98h] [rbp-1h] BYREF

  v6 = 1;
  v7 = 0;
  v8 = 0;
  Windows::Shell::SyncStatus::CCacheEntry::GetProviderId(this, &v18);
  if ( !IsEqualGUID(&v18, &GUID_NULL) && !IsEqualGUID(a2, &v18) )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock(
      (_RTL_CRITICAL_SECTION **)&v18,
      (_RTL_CRITICAL_SECTION *)((char *)this + 48));
    if ( (int)IPropertyStore_GetUInt32(a3, (__int64)&PKEY_Sync_ItemState, (ULONG *)&v14) >= 0
      && (int)IPropertyStore_GetUInt32(
                *((struct IPropertyStore **)this + 2),
                (__int64)&PKEY_Sync_ItemState,
                (ULONG *)&v13) >= 0 )
    {
      v6 = (unsigned int)v14 > (unsigned int)v13;
    }
    if ( *(_QWORD *)&v18.Data1 )
    {
      Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits::Unlock(*(struct _RTL_CRITICAL_SECTION **)&v18.Data1);
    }
    if ( !v6 )
    {
      return (unsigned int)v8;
    }
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    (_RTL_CRITICAL_SECTION **)&v18,
    (_RTL_CRITICAL_SECTION *)((char *)this + 48));
  v8 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t **))(**((_QWORD **)this + 2) + 24LL))(
         *((_QWORD *)this + 2),
         &v14);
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
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**((_QWORD **)this + 2) + 32LL))(
           *((_QWORD *)this + 2),
           v9,
           v19);
    if ( v8 < 0 )
    {
      goto LABEL_29;
    }
    v8 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, PROPVARIANT *, __int64 *))(**((_QWORD **)this + 2) + 72LL))(
           *((_QWORD *)this + 2),
           v19,
           &propvar1,
           &v13);
    if ( v8 < 0 )
    {
      goto LABEL_29;
    }
    pvar.vt = 0;
    v8 = ((__int64 (__fastcall *)(struct IPropertyStore *, _BYTE *, PROPVARIANT *))a3->lpVtbl->GetValue)(a3, v19, &pvar);
    if ( v8 >= 0 )
    {
      if ( propvar1.vt == 1 )
      {
        if ( pvar.vt != 1 )
        {
          goto LABEL_25;
        }
      }
      else if ( propvar1.vt != pvar.vt || PropVariantCompareEx(&propvar1, &pvar, PVCU_DEFAULT, 0) )
      {
LABEL_25:
        v7 = 1;
        v8 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, PROPVARIANT *, _QWORD))(**((_QWORD **)this + 2) + 88LL))(
               *((_QWORD *)this + 2),
               v19,
               &pvar,
               0LL);
        if ( v8 >= 0 && (unsigned int)operator==((__int64)v19, (__int64)&PKEY_Sync_LastSyncedMessage) )
        {
          *((_QWORD *)this + 12) = GetTickCount64();
        }
        goto LABEL_28;
      }
      if ( (_DWORD)v13 )
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, _QWORD))(**((_QWORD **)this + 2) + 80LL))(
               *((_QWORD *)this + 2),
               v19,
               0LL);
      }
    }
    else
    {
      propvar2.vt = 0;
      if ( propvar1.vt || PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0) )
      {
        v7 = 1;
      }
      v8 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, PROPVARIANT *, _QWORD))(**((_QWORD **)this + 2) + 88LL))(
             *((_QWORD *)this + 2),
             v19,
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
    {
      goto LABEL_30;
    }
  }
  if ( v7 )
  {
    *((_BYTE *)this + 104) = 1;
    *(struct _GUID *)((char *)this + 24) = *a2;
  }
LABEL_31:
  *((_QWORD *)this + 11) = GetTickCount64();
  if ( *(_QWORD *)&v18.Data1 )
  {
    Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits::Unlock(*(struct _RTL_CRITICAL_SECTION **)&v18.Data1);
  }
  if ( v8 < 0 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000000LL) != 0 )
    {
      v13 = 0LL;
      v10 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                          (__int64)&v13,
                          &v18);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v10);
      if ( SHCreateItemFromIDList(
             *((LPCITEMIDLIST *)this + 5),
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             (void **)v10) >= 0 )
      {
        v14 = 0LL;
        if ( ((*(int (__fastcall **)(__int64, __int64, const wchar_t **))(*(_QWORD *)v13 + 40LL))(
                v13,
                2147844096LL,
                &v14) >= 0
           || (*(int (__fastcall **)(__int64, __int64, const wchar_t **))(*(_QWORD *)v13 + 40LL))(
                v13,
                2147647488LL,
                &v14) >= 0)
          && (Microsoft_Windows_Shell_CoreEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateU0zq_EventWriteTransfer(v11, &Shell32_SyncIntegration_SyncStatusProvider_SyncNotifyFail, v14, v8);
        }
        CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>((void **)&v14);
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
