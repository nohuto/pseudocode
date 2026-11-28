/*
 * XREFs of ?Reset@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ @ 0x1805EFD90
 * Callers:
 *     ?ReloadSyncStatus@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ @ 0x1805EFC30 (-ReloadSyncStatus@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x18011C3F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Unlock@CriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@SAXPEAU_RTL_CRITICAL_SECTION@@@Z @ 0x18016CDF2 (-Unlock@CriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@SAXPEAU_RTL_CRITICAL_SECTION@.c)
 */

__int64 __fastcall Windows::Shell::SyncStatus::CCacheEntry::Reset(Windows::Shell::SyncStatus::CCacheEntry *this)
{
  char v2; // r14
  unsigned int v3; // esi
  char v4; // bl
  __int64 v5; // rcx
  int v6; // r15d
  PROPVARIANT propvar2; // [rsp+30h] [rbp-30h] BYREF
  PROPVARIANT propvar1; // [rsp+48h] [rbp-18h] BYREF
  int v10; // [rsp+90h] [rbp+30h] BYREF
  struct _RTL_CRITICAL_SECTION *v11; // [rsp+98h] [rbp+38h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v11, (_RTL_CRITICAL_SECTION *)((char *)this + 48));
  propvar2.vt = 0;
  v2 = 0;
  v3 = 0;
  v4 = 1;
  do
  {
    if ( v2 )
      goto LABEL_12;
    v5 = *((_QWORD *)this + 2);
    propvar1.vt = 0;
    if ( (*(int (__fastcall **)(__int64, char *, PROPVARIANT *, int *))(*(_QWORD *)v5 + 72LL))(
           v5,
           (char *)&g_rgSyncStatusPropKeys + 20 * (int)v3,
           &propvar1,
           &v10) < 0 )
      goto LABEL_10;
    if ( !v10 )
    {
      if ( propvar1.vt == 1 )
      {
        if ( propvar2.vt == 1 )
          goto LABEL_11;
      }
      else if ( propvar1.vt == propvar2.vt && !PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0) )
      {
        goto LABEL_11;
      }
LABEL_10:
      v2 = 1;
    }
LABEL_11:
    PropVariantClear(&propvar1);
LABEL_12:
    v6 = (*(__int64 (__fastcall **)(_QWORD, char *, PROPVARIANT *, __int64))(**((_QWORD **)this + 2) + 88LL))(
           *((_QWORD *)this + 2),
           (char *)&g_rgSyncStatusPropKeys + 20 * (int)v3,
           &propvar2,
           2LL);
    if ( v6 < 0 )
      goto LABEL_16;
    ++v3;
  }
  while ( v3 < 6 );
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64))(**((_QWORD **)this + 2) + 80LL))(
         *((_QWORD *)this + 2),
         &PKEY_Sync_ItemState,
         2LL);
  if ( v6 < 0 || (*(GUID *)((char *)this + 24) = GUID_NULL, !v2) )
LABEL_16:
    v4 = 0;
  *((_BYTE *)this + 104) = v4;
  *((_QWORD *)this + 11) = GetTickCount64();
  PropVariantClear(&propvar2);
  if ( v11 )
    Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits::Unlock(v11);
  return (unsigned int)v6;
}
