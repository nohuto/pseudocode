/*
 * XREFs of ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x180068CD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A3A8 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A3D8 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18001A6A4 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18001A6DC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x180066A5C (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ??_GSThemeOperation@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800672D8 (--_GSThemeOperation@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 *     ?ActivateTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAUIThemeManager2@@@Z @ 0x180067308 (-ActivateTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAUIThemeManager2@.c)
 *     ?CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z @ 0x1800675B8 (-CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z.c)
 *     ?LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z @ 0x18006934C (-LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAXXZ @ 0x180069868 (-RemoveAll@-$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIUnknown@@@@V-$CSim.c)
 *     ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x18006A448 (-_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z.c)
 *     ?_FindThemeItemById@CHighContrastHelper@DataModel@SystemSettings@@AEAAPEAUSHCTheme@23@PEBG@Z @ 0x18006A618 (-_FindThemeItemById@CHighContrastHelper@DataModel@SystemSettings@@AEAAPEAUSHCTheme@23@PEBG@Z.c)
 *     ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z @ 0x18006AA00 (-_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18006AE34 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAXXZ @ 0x18006B074 (-_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?ClearHighContrastNormalModeInternal@@YAJ_N@Z @ 0x180226440 (-ClearHighContrastNormalModeInternal@@YAJ_N@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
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
  SystemSettings::DataModel::CHighContrastHelper *v9; // rbx
  struct ITheme *v10; // rax
  struct IThemeManager2 *v11; // rdx
  int HCThemes; // eax
  __int64 v13; // rdx
  struct ITheme **v14; // r12
  RTL_SRWLOCK *v15; // rbx
  int v16; // ebx
  int v17; // ebx
  RTL_SRWLOCK **v18; // rcx
  bool v19; // cl
  struct ITheme **ThemeItemById; // rax
  int v21; // ebx
  struct IThemeManager2 *v22; // rdx
  RTL_SRWLOCK *v23; // rbx
  __int64 v24; // rsi
  int v25; // eax
  unsigned __int64 v26; // r14
  char v27; // r15
  struct ITheme *v28; // [rsp+28h] [rbp-E0h] BYREF
  RTL_SRWLOCK *v29; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v30; // [rsp+38h] [rbp-D0h] BYREF
  RTL_SRWLOCK *v31; // [rsp+40h] [rbp-C8h] BYREF
  struct ITheme **v32; // [rsp+48h] [rbp-C0h] BYREF
  RTL_SRWLOCK *v33; // [rsp+50h] [rbp-B8h] BYREF
  RTL_SRWLOCK *v34; // [rsp+58h] [rbp-B0h] BYREF
  RTL_SRWLOCK *v35; // [rsp+60h] [rbp-A8h] BYREF
  RTL_SRWLOCK *v36; // [rsp+68h] [rbp-A0h] BYREF
  RTL_SRWLOCK *v37; // [rsp+70h] [rbp-98h] BYREF
  WCHAR Dst[264]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C0h] [rbp+1B8h]

  if ( *(_DWORD *)(a2 + 8) == 1034 )
  {
    v3 = (RTL_SRWLOCK *)(a1 + 136);
    if ( *(_QWORD *)(a2 + 16) == 1LL )
    {
      SystemSettings::DataModel::CHighContrastHelper::_ResetHCThemeList((SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168));
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v31, v3);
      CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll(a1 + 96);
      *(_DWORD *)(a1 + 32) = 0;
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v31);
      v4 = &v31;
LABEL_58:
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v4);
      return;
    }
    while ( 1 )
    {
      v5 = 0LL;
      Microsoft::WRL::Wrappers::SRWLock::LockShared(&v29, v3);
      v6 = *(_QWORD *)(a1 + 104);
      v30 = v6;
      if ( v6 )
      {
        v30 = --v6;
        v5 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 8 * v6);
        if ( v6 < *(_QWORD *)(a1 + 104) )
          --*(_QWORD *)(a1 + 104);
      }
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v29);
      if ( !v5 )
        goto LABEL_35;
      if ( *(_DWORD *)v5 == 1 )
        break;
      if ( *(_DWORD *)v5 == 2 )
      {
        ThemeItemById = (struct ITheme **)SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                                            (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
                                            *(const unsigned __int16 **)(*(_QWORD *)(v5 + 8) + 256LL));
        if ( ThemeItemById )
          SystemSettings::DataModel::CHighContrastTheme::LoadTheme(
            *(SystemSettings::DataModel::CHighContrastTheme **)(v5 + 8),
            *ThemeItemById);
        goto LABEL_34;
      }
      if ( *(_DWORD *)v5 != 3 && *(_DWORD *)v5 != 4 )
      {
        if ( *(_DWORD *)v5 == 5 )
        {
          v28 = SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                  (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
                  *(const unsigned __int16 **)(*(_QWORD *)(v5 + 8) + 256LL));
          if ( v28 )
          {
            v7 = *(_QWORD *)(v5 + 8);
            Microsoft::WRL::Wrappers::SRWLock::LockShared(&v33, (RTL_SRWLOCK *)(v7 + 352));
            if ( !DeleteFileW(*(LPCWSTR *)(v7 + 256)) )
              wil::details::in1diag3::_Log_GetLastError(
                retaddr,
                (void *)0x15F,
                (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
                v8);
            Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v33);
            Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v33);
            if ( *(struct ITheme **)(a1 + 48) == v28 )
            {
              ExpandEnvironmentStringsW(L"%SystemRoot%\\resources\\ease of access themes\\hc1.theme", Dst, 0x104u);
              v9 = (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168);
              v10 = SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                      (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
                      (const unsigned __int16 *)Dst);
              v28 = v10;
              if ( v10 )
              {
                SystemSettings::DataModel::CHighContrastTheme::LoadTheme(
                  *(SystemSettings::DataModel::CHighContrastTheme **)(v5 + 8),
                  *(struct ITheme **)v10);
                if ( (int)SystemSettings::DataModel::CHighContrastTheme::ActivateTheme(
                            *((SystemSettings::DataModel::CHighContrastTheme **)v28 + 1),
                            *(struct ITheme **)v28,
                            *(struct IThemeManager2 **)(a1 + 128)) >= 0 )
                {
                  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v34, v3);
                  *(_QWORD *)(a1 + 48) = v28;
                  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v34);
                  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v34);
                }
              }
            }
            else
            {
              v9 = (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168);
            }
            SystemSettings::DataModel::CHighContrastHelper::_ResetHCThemeList(v9);
            HCThemes = SystemSettings::DataModel::CHighContrastHelper::_LoadHCThemes(v9, v11);
            if ( HCThemes < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x5B2,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
                (const char *)(unsigned int)HCThemes);
          }
        }
        goto LABEL_34;
      }
      v13 = *(_QWORD *)(v5 + 8);
      if ( v13 )
      {
        v14 = (struct ITheme **)SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                                  (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
                                  *(const unsigned __int16 **)(v13 + 256));
        if ( *(_DWORD *)v5 != 4 )
          goto LABEL_29;
        v28 = 0LL;
        v15 = *(RTL_SRWLOCK **)(v5 + 8);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
        v16 = SystemSettings::DataModel::CHighContrastTheme::CloneTheme(v15, *v14, &v28);
        if ( v16 >= 0 )
        {
          v16 = SystemSettings::DataModel::CHighContrastHelper::_AddHCTheme(
                  (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
                  v28,
                  1);
          if ( v16 >= 0 )
            v14 = *(struct ITheme ***)(*(_QWORD *)(a1 + 64) + 8LL * *(_QWORD *)(a1 + 72) - 8);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
        if ( v16 >= 0 )
        {
LABEL_29:
          if ( *(struct ITheme ***)(a1 + 48) != v14 )
          {
            Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v37, v3);
            *(_BYTE *)(a1 + 36) = 1;
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v37);
            v17 = SystemSettings::DataModel::CHighContrastTheme::ActivateTheme(
                    v14[1],
                    *v14,
                    *(struct IThemeManager2 **)(a1 + 128));
            Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK **)&v32, v3);
            *(_BYTE *)(a1 + 36) = 0;
            if ( v17 >= 0 )
            {
              *(_QWORD *)(a1 + 48) = v14;
              *(_QWORD *)(a1 + 40) = v14;
              *(_BYTE *)(a1 + 37) = 1;
            }
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v32);
          }
        }
        v6 = v30;
        goto LABEL_34;
      }
      if ( *(_DWORD *)v5 != 4 )
      {
        Microsoft::WRL::Wrappers::SRWLock::LockShared(&v31, v3);
        if ( *(_QWORD *)(a1 + 48) )
        {
          Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v31);
          ClearHighContrastNormalModeInternal(v19);
          Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v35, v3);
          *(_QWORD *)(a1 + 48) = 0LL;
          *(_BYTE *)(a1 + 37) = 0;
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v35);
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v35);
        }
        v18 = &v31;
LABEL_41:
        Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(v18);
      }
LABEL_34:
      v28 = (struct ITheme *)v5;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
        a1 - 168,
        (unsigned int **)&v28);
      SystemSettings::DataModel::SThemeOperation::`scalar deleting destructor'((SystemSettings::DataModel::SThemeOperation *)v5);
LABEL_35:
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v29);
      if ( !v6 )
        return;
    }
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&v36, v3);
    v21 = *(_DWORD *)(a1 + 32);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v36);
    if ( v21 != 2 )
      SystemSettings::DataModel::CHighContrastHelper::_LoadHCThemes(
        (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
        v22);
    v18 = &v36;
    goto LABEL_41;
  }
  if ( *(_DWORD *)(a2 + 8) == 26 && *(_QWORD *)(a2 + 16) == 67LL )
  {
    v23 = (RTL_SRWLOCK *)(a1 + 136);
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v29, (RTL_SRWLOCK *)(a1 + 136));
    v24 = 0LL;
    v4 = &v29;
    if ( !*(_BYTE *)(a1 + 36) )
    {
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v29);
      LODWORD(v30) = -1;
      v25 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 128) + 88LL))(*(_QWORD *)(a1 + 128), &v30);
      if ( v25 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1579LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
          (const char *)(unsigned int)v25,
          (int)v28);
      v26 = *(_QWORD *)(a1 + 72);
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v29, v23);
      if ( (((_DWORD)v30 + 1) & 0xFFFFFFFD) != 0 && ((int)v30 <= 0 || (int)v30 < v26) )
      {
        v27 = 1;
        v24 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 8LL * (int)v30);
      }
      else
      {
        v27 = 0;
      }
      *(_QWORD *)(a1 + 48) = v24;
      *(_BYTE *)(a1 + 37) = v27;
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v29);
      LODWORD(v28) = 3;
      v32 = &v28;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
        a1 - 168,
        (unsigned int **)&v32);
      v4 = &v29;
    }
    goto LABEL_58;
  }
}
