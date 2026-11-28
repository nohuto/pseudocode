/*
 * XREFs of ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z @ 0x18006AA00
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x180068CD0 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 *     ?ResetAndReloadHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@QEAAXXZ @ 0x1800698A0 (-ResetAndReloadHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A3A8 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A3D8 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18001A6A4 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18001A6DC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180026BF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$SortEx@USHCThemeComparator@DataModel@SystemSettings@@@?$CTSimpleArray@PEAUSHCTheme@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSHCTheme@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSHCTheme@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSHCTheme@DataModel@SystemSettings@@@@@@QEAAJAEBUSHCThemeComparator@DataModel@SystemSettings@@@Z @ 0x1800667F4 (--$SortEx@USHCThemeComparator@DataModel@SystemSettings@@@-$CTSimpleArray@PEAUSHCTheme@DataModel@.c)
 *     ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x18006A448 (-_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z.c)
 *     ?_FindThemeItemById@CHighContrastHelper@DataModel@SystemSettings@@AEAAPEAUSHCTheme@23@PEBG@Z @ 0x18006A618 (-_FindThemeItemById@CHighContrastHelper@DataModel@SystemSettings@@AEAAPEAUSHCTheme@23@PEBG@Z.c)
 *     ?_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAXXZ @ 0x18006B074 (-_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::_LoadHCThemes(
        RTL_SRWLOCK *this,
        struct IThemeManager2 *a2)
{
  int Instance; // r14d
  struct ITheme **v4; // r15
  unsigned int i; // r12d
  struct ITheme *v6; // rdi
  int (__fastcall *v7)(struct ITheme *, _QWORD, struct ITheme **); // rbx
  void *v8; // rdx
  struct SystemSettings::DataModel::SHCTheme *ThemeItemById; // rdi
  PVOID **v10; // rdi
  char v12[8]; // [rsp+48h] [rbp-C0h] BYREF
  RTL_SRWLOCK *v13; // [rsp+50h] [rbp-B8h] BYREF
  struct ITheme *v14; // [rsp+58h] [rbp-B0h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp-A8h] BYREF
  int v16; // [rsp+64h] [rbp-A4h] BYREF
  int v17[4]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 pvData[264]; // [rsp+78h] [rbp-90h] BYREF

  SystemSettings::DataModel::CHighContrastHelper::_ResetHCThemeList((SystemSettings::DataModel::CHighContrastHelper *)this);
  Instance = SystemSettings::DataModel::CHighContrastHelper::_AddHCTheme(this, 0LL, 0);
  if ( Instance >= 0 )
  {
    v4 = (struct ITheme **)&this[37];
    if ( this[37].Ptr )
    {
      v14 = 0LL;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v14);
      v14 = *v4;
      *v4 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      if ( *v4 )
        goto LABEL_6;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&this[37]);
    Instance = CoCreateInstance(
                 &CLSID_ThemeManager2,
                 0LL,
                 1u,
                 &GUID_c1e8c83e_845d_4d95_81db_e283fdffc000,
                 &this[37].Ptr);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(struct ITheme *, __int64))(*(_QWORD *)*v4 + 24LL))(*v4, 2LL);
      if ( Instance >= 0 )
      {
LABEL_6:
        v16 = -1;
        Instance = (*(__int64 (__fastcall **)(struct ITheme *, int *))(*(_QWORD *)*v4 + 88LL))(*v4, &v16);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(struct ITheme *, int *))(*(_QWORD *)*v4 + 64LL))(*v4, v17);
          for ( i = 0; Instance >= 0; ++i )
          {
            if ( (int)i >= v17[0] )
              break;
            pcbData = -1;
            v14 = 0LL;
            v6 = *v4;
            v7 = *(int (__fastcall **)(struct ITheme *, _QWORD, struct ITheme **))(*(_QWORD *)*v4 + 72LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
            if ( v7(v6, i, &v14) >= 0
              && (*(int (__fastcall **)(struct ITheme *, DWORD *))(*(_QWORD *)v14 + 456LL))(v14, &pcbData) >= 0
              && (int)pcbData > 0 )
            {
              Instance = SystemSettings::DataModel::CHighContrastHelper::_AddHCTheme(this, v14, v16 == i);
              if ( Instance >= 0 && v16 == i )
              {
                Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v13, this + 38);
                v8 = (void *)*((_QWORD *)this[29].Ptr + (__int64)this[30].Ptr - 1);
                this[27].Ptr = v8;
                this[26].Ptr = v8;
                Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v13);
                Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v13);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
          }
          Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK **)&v14, this + 38);
          BYTE5(this[25].Ptr) = this[27].Ptr != 0LL;
          Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)&v14);
          if ( !BYTE5(this[25].Ptr) )
          {
            memset_0(pvData, 0, 0x208uLL);
            pcbData = 520;
            if ( RegGetValueW(
                   HKEY_CURRENT_USER,
                   L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes",
                   L"LastHighContrastTheme",
                   2u,
                   0LL,
                   pvData,
                   &pcbData) >= 0 )
            {
              ThemeItemById = SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                                this,
                                (const WCHAR *)pvData);
              if ( ThemeItemById )
              {
                Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v13, this + 38);
                this[26].Ptr = ThemeItemById;
                Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v13);
                Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v13);
              }
            }
          }
          if ( !v17[0] )
            Instance = SystemSettings::DataModel::CHighContrastHelper::_AddHCTheme(this, 0LL, 0);
          v10 = (PVOID **)&this[29];
          if ( !this[26].Ptr )
          {
            Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v13, this + 38);
            this[26].Ptr = (*v10)[2];
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v13);
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v13);
          }
          v12[0] = 0;
          CTSimpleArray<SystemSettings::DataModel::SHCTheme *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::SHCTheme *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::SHCTheme *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::SHCTheme *>>::SortEx<SystemSettings::DataModel::SHCThemeComparator>(
            (__int64)&this[29],
            (__int64)v12);
          if ( !HIBYTE(word_180383FFC) )
          {
            Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v13, this + 38);
            this[26].Ptr = **v10;
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v13);
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v13);
          }
          Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)&v14);
        }
      }
    }
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v13, this + 38);
  LODWORD(this[25].Ptr) = 2;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v13);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v13);
  return (unsigned int)Instance;
}
