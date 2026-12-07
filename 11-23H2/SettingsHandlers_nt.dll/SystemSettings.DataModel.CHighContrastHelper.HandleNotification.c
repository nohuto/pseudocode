/*
 * XREFs of ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z
 *     ??_GSThemeOperation@DataModel@SystemSettings@@QEAAPEAXI@Z
 *     ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z
 *     ?_FindThemeItemById@CHighContrastHelper@DataModel@SystemSettings@@AEAAPEAUSHCTheme@23@PEBG@Z
 *     ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAXXZ
 *     ?ActivateTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAUIThemeManager2@@@Z
 *     ?ClearHighContrastNormalModeInternal@@YAJ_N@Z
 *     ?CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?RemoveAll@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
void __fastcall SystemSettings::DataModel::CHighContrastHelper::HandleNotification(__int64 a1, __int64 a2)
{
  RTL_SRWLOCK *v3; // r13
  RTL_SRWLOCK **v4; // rcx
  __int64 v5; // r14
  unsigned __int64 v6; // r12
  __int64 v7; // rbx
  const char *v8; // r9
  RTL_SRWLOCK *v9; // rbx
  struct ITheme *v10; // rax
  struct IThemeManager2 *v11; // rdx
  int HCThemes; // eax
  __int64 v13; // rdx
  struct ITheme **v14; // r12
  RTL_SRWLOCK *v15; // rbx
  int v16; // ebx
  int v17; // ebx
  RTL_SRWLOCK **v18; // rcx
  struct ITheme **ThemeItemById; // rax
  int v20; // ebx
  struct IThemeManager2 *v21; // rdx
  RTL_SRWLOCK *v22; // rbx
  __int64 v23; // rsi
  int v24; // eax
  unsigned __int64 v25; // r14
  char v26; // r15
  struct ITheme *v27; // [rsp+28h] [rbp-E0h] BYREF
  RTL_SRWLOCK *v28; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v29; // [rsp+38h] [rbp-D0h] BYREF
  RTL_SRWLOCK *v30; // [rsp+40h] [rbp-C8h] BYREF
  struct ITheme **v31; // [rsp+48h] [rbp-C0h] BYREF
  RTL_SRWLOCK *v32; // [rsp+50h] [rbp-B8h] BYREF
  RTL_SRWLOCK *v33; // [rsp+58h] [rbp-B0h] BYREF
  RTL_SRWLOCK *v34; // [rsp+60h] [rbp-A8h] BYREF
  RTL_SRWLOCK *v35; // [rsp+68h] [rbp-A0h] BYREF
  RTL_SRWLOCK *v36; // [rsp+70h] [rbp-98h] BYREF
  WCHAR Dst[264]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C0h] [rbp+1B8h]

  if ( *(_DWORD *)(a2 + 8) == 1034 )
  {
    v3 = (RTL_SRWLOCK *)(a1 + 136);
    if ( *(_QWORD *)(a2 + 16) == 1LL )
    {
      SystemSettings::DataModel::CHighContrastHelper::_ResetHCThemeList((RTL_SRWLOCK *)(a1 - 168));
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v30, v3);
      CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll(a1 + 96);
      *(_DWORD *)(a1 + 32) = 0;
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v30);
      v4 = &v30;
LABEL_58:
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v4);
      return;
    }
    while ( 1 )
    {
      v5 = 0LL;
      Microsoft::WRL::Wrappers::SRWLock::LockShared(&v28, v3);
      v6 = *(_QWORD *)(a1 + 104);
      v29 = v6;
      if ( v6 )
      {
        v29 = --v6;
        v5 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 8 * v6);
        if ( v6 < *(_QWORD *)(a1 + 104) )
        {
          --*(_QWORD *)(a1 + 104);
        }
      }
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v28);
      if ( !v5 )
      {
        goto LABEL_35;
      }
      if ( *(_DWORD *)v5 == 1 )
      {
        break;
      }
      if ( *(_DWORD *)v5 == 2 )
      {
        ThemeItemById = (struct ITheme **)SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                                            (RTL_SRWLOCK *)(a1 - 168),
                                            *(const unsigned __int16 **)(*(_QWORD *)(v5 + 8) + 256LL));
        if ( ThemeItemById )
        {
          SystemSettings::DataModel::CHighContrastTheme::LoadTheme(*(RTL_SRWLOCK **)(v5 + 8), *ThemeItemById);
        }
        goto LABEL_34;
      }
      if ( *(_DWORD *)v5 != 3 && *(_DWORD *)v5 != 4 )
      {
        if ( *(_DWORD *)v5 == 5 )
        {
          v27 = SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                  (RTL_SRWLOCK *)(a1 - 168),
                  *(const unsigned __int16 **)(*(_QWORD *)(v5 + 8) + 256LL));
          if ( v27 )
          {
            v7 = *(_QWORD *)(v5 + 8);
            Microsoft::WRL::Wrappers::SRWLock::LockShared(&v32, (RTL_SRWLOCK *)(v7 + 352));
            if ( !DeleteFileW(*(LPCWSTR *)(v7 + 256)) )
            {
              wil::details::in1diag3::_Log_GetLastError(
                retaddr,
                (void *)0x15F,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
                v8);
            }
            Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v32);
            Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v32);
            if ( *(struct ITheme **)(a1 + 48) == v27 )
            {
              ExpandEnvironmentStringsW(L"%SystemRoot%\\resources\\ease of access themes\\hc1.theme", Dst, 0x104u);
              v9 = (RTL_SRWLOCK *)(a1 - 168);
              v10 = SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById((RTL_SRWLOCK *)(a1 - 168), Dst);
              v27 = v10;
              if ( v10 )
              {
                SystemSettings::DataModel::CHighContrastTheme::LoadTheme(
                  *(RTL_SRWLOCK **)(v5 + 8),
                  *(struct ITheme **)v10);
                if ( (int)SystemSettings::DataModel::CHighContrastTheme::ActivateTheme(
                            *((SystemSettings::DataModel::CHighContrastTheme **)v27 + 1),
                            *(struct ITheme **)v27,
                            *(struct IThemeManager2 **)(a1 + 128)) >= 0 )
                {
                  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v33, v3);
                  *(_QWORD *)(a1 + 48) = v27;
                  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v33);
                  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v33);
                }
              }
            }
            else
            {
              v9 = (RTL_SRWLOCK *)(a1 - 168);
            }
            SystemSettings::DataModel::CHighContrastHelper::_ResetHCThemeList(v9);
            HCThemes = SystemSettings::DataModel::CHighContrastHelper::_LoadHCThemes(v9, v11);
            if ( HCThemes < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1458LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
                (const char *)(unsigned int)HCThemes);
            }
          }
        }
        goto LABEL_34;
      }
      v13 = *(_QWORD *)(v5 + 8);
      if ( v13 )
      {
        v14 = (struct ITheme **)SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                                  (RTL_SRWLOCK *)(a1 - 168),
                                  *(const unsigned __int16 **)(v13 + 256));
        if ( *(_DWORD *)v5 != 4 )
        {
          goto LABEL_29;
        }
        v27 = 0LL;
        v15 = *(RTL_SRWLOCK **)(v5 + 8);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        v16 = SystemSettings::DataModel::CHighContrastTheme::CloneTheme(v15, *v14, &v27);
        if ( v16 >= 0 )
        {
          v16 = SystemSettings::DataModel::CHighContrastHelper::_AddHCTheme((RTL_SRWLOCK *)(a1 - 168), v27, 1);
          if ( v16 >= 0 )
          {
            v14 = *(struct ITheme ***)(*(_QWORD *)(a1 + 64) + 8LL * *(_QWORD *)(a1 + 72) - 8);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        if ( v16 >= 0 )
        {
LABEL_29:
          if ( *(struct ITheme ***)(a1 + 48) != v14 )
          {
            Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v36, v3);
            *(_BYTE *)(a1 + 36) = 1;
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v36);
            v17 = SystemSettings::DataModel::CHighContrastTheme::ActivateTheme(
                    v14[1],
                    *v14,
                    *(struct IThemeManager2 **)(a1 + 128));
            Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK **)&v31, v3);
            *(_BYTE *)(a1 + 36) = 0;
            if ( v17 >= 0 )
            {
              *(_QWORD *)(a1 + 48) = v14;
              *(_QWORD *)(a1 + 40) = v14;
              *(_BYTE *)(a1 + 37) = 1;
            }
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v31);
          }
        }
        v6 = v29;
        goto LABEL_34;
      }
      if ( *(_DWORD *)v5 != 4 )
      {
        Microsoft::WRL::Wrappers::SRWLock::LockShared(&v30, v3);
        if ( *(_QWORD *)(a1 + 48) )
        {
          Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v30);
          ClearHighContrastNormalModeInternal();
          Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v34, v3);
          *(_QWORD *)(a1 + 48) = 0LL;
          *(_BYTE *)(a1 + 37) = 0;
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v34);
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v34);
        }
        v18 = &v30;
LABEL_41:
        Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(v18);
      }
LABEL_34:
      v27 = (struct ITheme *)v5;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
        a1 - 168,
        (unsigned int **)&v27);
      SystemSettings::DataModel::SThemeOperation::`scalar deleting destructor'((SystemSettings::DataModel::SThemeOperation *)v5);
LABEL_35:
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v28);
      if ( !v6 )
      {
        return;
      }
    }
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&v35, v3);
    v20 = *(_DWORD *)(a1 + 32);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v35);
    if ( v20 != 2 )
    {
      SystemSettings::DataModel::CHighContrastHelper::_LoadHCThemes((RTL_SRWLOCK *)(a1 - 168), v21);
    }
    v18 = &v35;
    goto LABEL_41;
  }
  if ( *(_DWORD *)(a2 + 8) == 26 && *(_QWORD *)(a2 + 16) == 67LL )
  {
    v22 = (RTL_SRWLOCK *)(a1 + 136);
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v28, (RTL_SRWLOCK *)(a1 + 136));
    v23 = 0LL;
    v4 = &v28;
    if ( !*(_BYTE *)(a1 + 36) )
    {
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v28);
      LODWORD(v29) = -1;
      v24 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 128) + 88LL))(*(_QWORD *)(a1 + 128), &v29);
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1579LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
          (const char *)(unsigned int)v24,
          (int)v27);
      }
      v25 = *(_QWORD *)(a1 + 72);
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v28, v22);
      if ( (((_DWORD)v29 + 1) & 0xFFFFFFFD) != 0 && ((int)v29 <= 0 || (int)v29 < v25) )
      {
        v26 = 1;
        v23 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 8LL * (int)v29);
      }
      else
      {
        v26 = 0;
      }
      *(_QWORD *)(a1 + 48) = v23;
      *(_BYTE *)(a1 + 37) = v26;
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v28);
      LODWORD(v27) = 3;
      v31 = &v27;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
        a1 - 168,
        (unsigned int **)&v31);
      v4 = &v28;
    }
    goto LABEL_58;
  }
}
