/*
 * XREFs of ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1800684A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x180065564 (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?ActivateTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAUIThemeManager2@@@Z @ 0x180065DEC (-ActivateTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAUIThemeManager2@.c)
 *     ?CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z @ 0x180066400 (-CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z.c)
 *     ?LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z @ 0x180068C14 (-LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z.c)
 *     ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x180069EF0 (-_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z.c)
 *     ?_FindThemeItemById@CHighContrastHelper@DataModel@SystemSettings@@AEAAPEAUSHCTheme@23@PEBG@Z @ 0x18006A1B8 (-_FindThemeItemById@CHighContrastHelper@DataModel@SystemSettings@@AEAAPEAUSHCTheme@23@PEBG@Z.c)
 *     ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z @ 0x18006A634 (-_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18006ABC4 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAXXZ @ 0x18006AE84 (-_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?ClearHighContrastNormalModeInternal@@YAJ_N@Z @ 0x1801F6544 (-ClearHighContrastNormalModeInternal@@YAJ_N@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall SystemSettings::DataModel::CHighContrastHelper::HandleNotification(__int64 a1, __int64 a2)
{
  RTL_SRWLOCK *v3; // r14
  void *v4; // rcx
  RTL_SRWLOCK *v5; // rcx
  __int64 v6; // r15
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // r13
  __int64 v9; // rbx
  const char *v10; // r9
  SystemSettings::DataModel::CHighContrastHelper *v11; // r13
  struct ITheme **v12; // rax
  struct ITheme **v13; // rbx
  struct IThemeManager2 *v14; // rdx
  int HCThemes; // eax
  __int64 v16; // rcx
  __int64 v17; // rdx
  struct ITheme **v18; // rax
  struct ITheme **v19; // r13
  struct ITheme *v20; // rbx
  int v21; // ebx
  bool v22; // cl
  struct ITheme **ThemeItemById; // rax
  struct IThemeManager2 *v24; // rdx
  int v25; // ebx
  RTL_SRWLOCK *v26; // rbx
  int v27; // eax
  unsigned __int64 v28; // r14
  char v29; // r12
  __int64 v30; // rdx
  struct ITheme *v31; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v32; // [rsp+30h] [rbp-D8h] BYREF
  unsigned __int64 v33; // [rsp+38h] [rbp-D0h] BYREF
  RTL_SRWLOCK *v34; // [rsp+40h] [rbp-C8h]
  WCHAR Dst[264]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+290h] [rbp+188h]

  if ( *(_DWORD *)(a2 + 8) == 1034 )
  {
    v3 = (RTL_SRWLOCK *)(a1 + 136);
    if ( *(_QWORD *)(a2 + 16) == 1LL )
    {
      SystemSettings::DataModel::CHighContrastHelper::_ResetHCThemeList((SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168));
      AcquireSRWLockExclusive(v3);
      v4 = *(void **)(a1 + 96);
      if ( v4 )
      {
        CoTaskMemFree(v4);
        *(_QWORD *)(a1 + 96) = 0LL;
      }
      *(_QWORD *)(a1 + 104) = 0LL;
      *(_QWORD *)(a1 + 120) = 0LL;
      *(_DWORD *)(a1 + 32) = 0;
      if ( v3 )
      {
        v5 = v3;
LABEL_72:
        ReleaseSRWLockExclusive(v5);
        return;
      }
      return;
    }
    while ( 1 )
    {
      v6 = 0LL;
      AcquireSRWLockShared(v3);
      v34 = v3;
      v7 = *(_QWORD *)(a1 + 104);
      v8 = v7;
      v33 = v7;
      if ( v7 )
      {
        v8 = v7 - 1;
        v33 = v7 - 1;
        v6 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 8 * (v7 - 1));
        if ( v7 - 1 < v7 )
          *(_QWORD *)(a1 + 104) = v7 - 1;
      }
      if ( v3 )
      {
        ReleaseSRWLockShared(v3);
        v34 = 0LL;
      }
      if ( !v6 )
        goto LABEL_35;
      if ( *(_DWORD *)v6 == 1 )
      {
        AcquireSRWLockShared(v3);
        v31 = (struct ITheme *)v3;
        v25 = *(_DWORD *)(a1 + 32);
        if ( v3 )
        {
          ReleaseSRWLockShared(v3);
          v31 = 0LL;
        }
        if ( v25 != 2 )
          SystemSettings::DataModel::CHighContrastHelper::_LoadHCThemes(
            (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
            v24);
        goto LABEL_32;
      }
      if ( *(_DWORD *)v6 == 2 )
      {
        ThemeItemById = (struct ITheme **)SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                                            (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
                                            *(const unsigned __int16 **)(*(_QWORD *)(v6 + 8) + 256LL));
        if ( ThemeItemById )
          SystemSettings::DataModel::CHighContrastTheme::LoadTheme(
            *(SystemSettings::DataModel::CHighContrastTheme **)(v6 + 8),
            *ThemeItemById);
        goto LABEL_32;
      }
      if ( *(int *)v6 > 2 )
      {
        if ( *(int *)v6 <= 4 )
        {
          v17 = *(_QWORD *)(v6 + 8);
          if ( !v17 )
          {
            if ( *(_DWORD *)v6 != 4 )
            {
              AcquireSRWLockShared(v3);
              v31 = (struct ITheme *)v3;
              if ( *(_QWORD *)(a1 + 48) )
              {
                if ( v3 )
                {
                  ReleaseSRWLockShared(v3);
                  v31 = 0LL;
                }
                ClearHighContrastNormalModeInternal(v22);
                AcquireSRWLockExclusive(v3);
                *(_QWORD *)(a1 + 48) = 0LL;
                *(_BYTE *)(a1 + 37) = 0;
                if ( v3 )
                  ReleaseSRWLockExclusive(v3);
              }
              else if ( v3 )
              {
                ReleaseSRWLockShared(v3);
              }
            }
            goto LABEL_32;
          }
          v18 = (struct ITheme **)SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                                    (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
                                    *(const unsigned __int16 **)(v17 + 256));
          v19 = v18;
          if ( *(_DWORD *)v6 != 4 )
            goto LABEL_45;
          v31 = 0LL;
          LODWORD(v32) = SystemSettings::DataModel::CHighContrastTheme::CloneTheme(
                           *(RTL_SRWLOCK **)(v6 + 8),
                           *v18,
                           &v31);
          v20 = v31;
          if ( (int)v32 >= 0 )
          {
            LODWORD(v32) = SystemSettings::DataModel::CHighContrastHelper::_AddHCTheme(
                             (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
                             v31,
                             1);
            if ( (int)v32 >= 0 )
              v19 = *(struct ITheme ***)(*(_QWORD *)(a1 + 64) + 8LL * *(_QWORD *)(a1 + 72) - 8);
          }
          if ( v20 )
            (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v20 + 16LL))(v20);
          if ( (int)v32 >= 0 )
          {
LABEL_45:
            if ( *(struct ITheme ***)(a1 + 48) != v19 )
            {
              AcquireSRWLockExclusive(v3);
              *(_BYTE *)(a1 + 36) = 1;
              if ( v3 )
                ReleaseSRWLockExclusive(v3);
              v21 = SystemSettings::DataModel::CHighContrastTheme::ActivateTheme(
                      v19[1],
                      *v19,
                      *(struct IThemeManager2 **)(a1 + 128));
              AcquireSRWLockExclusive(v3);
              *(_BYTE *)(a1 + 36) = 0;
              if ( v21 >= 0 )
              {
                *(_QWORD *)(a1 + 48) = v19;
                *(_QWORD *)(a1 + 40) = v19;
                *(_BYTE *)(a1 + 37) = 1;
              }
              if ( v3 )
                ReleaseSRWLockExclusive(v3);
            }
          }
        }
        else
        {
          if ( *(_DWORD *)v6 != 5 )
            goto LABEL_32;
          v31 = SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                  (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
                  *(const unsigned __int16 **)(*(_QWORD *)(v6 + 8) + 256LL));
          if ( !v31 )
            goto LABEL_32;
          v9 = *(_QWORD *)(v6 + 8);
          AcquireSRWLockShared((PSRWLOCK)(v9 + 352));
          if ( !DeleteFileW(*(LPCWSTR *)(v9 + 256)) )
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0x167,
              (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
              v10);
          if ( v9 != -352 )
            ReleaseSRWLockShared((PSRWLOCK)(v9 + 352));
          if ( *(struct ITheme **)(a1 + 48) == v31 )
          {
            ExpandEnvironmentStringsW(L"%SystemRoot%\\resources\\ease of access themes\\hc1.theme", Dst, 0x104u);
            v11 = (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168);
            v12 = (struct ITheme **)SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                                      (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
                                      (const unsigned __int16 *)Dst);
            v13 = v12;
            if ( v12 )
            {
              SystemSettings::DataModel::CHighContrastTheme::LoadTheme(
                *(SystemSettings::DataModel::CHighContrastTheme **)(v6 + 8),
                *v12);
              if ( (int)SystemSettings::DataModel::CHighContrastTheme::ActivateTheme(
                          v13[1],
                          *v13,
                          *(struct IThemeManager2 **)(a1 + 128)) >= 0 )
              {
                AcquireSRWLockExclusive(v3);
                *(_QWORD *)(a1 + 48) = v13;
                if ( v3 )
                  ReleaseSRWLockExclusive(v3);
              }
            }
          }
          else
          {
            v11 = (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168);
          }
          SystemSettings::DataModel::CHighContrastHelper::_ResetHCThemeList(v11);
          HCThemes = SystemSettings::DataModel::CHighContrastHelper::_LoadHCThemes(v11, v14);
          if ( HCThemes < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x5E6,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
              (const char *)(unsigned int)HCThemes);
        }
        v8 = v33;
      }
LABEL_32:
      v31 = (struct ITheme *)v6;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
        a1 - 168,
        (unsigned int **)&v31);
      v16 = *(_QWORD *)(v6 + 8);
      if ( v16 )
      {
        *(_QWORD *)(v6 + 8) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      operator delete((void *)v6);
LABEL_35:
      if ( !v8 )
        return;
    }
  }
  if ( *(_DWORD *)(a2 + 8) == 26 && *(_QWORD *)(a2 + 16) == 67LL )
  {
    v26 = (RTL_SRWLOCK *)(a1 + 136);
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 136));
    if ( *(_BYTE *)(a1 + 36) )
    {
      if ( v26 )
      {
        v5 = v26;
        goto LABEL_72;
      }
    }
    else
    {
      if ( v26 )
        ReleaseSRWLockExclusive(v26);
      LODWORD(v32) = -1;
      v27 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 128) + 88LL))(*(_QWORD *)(a1 + 128), &v32);
      if ( v27 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1631LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
          (const char *)(unsigned int)v27,
          (int)v31);
      v28 = *(_QWORD *)(a1 + 72);
      AcquireSRWLockExclusive(v26);
      v34 = v26;
      if ( (((_DWORD)v32 + 1) & 0xFFFFFFFD) != 0 && ((int)v32 <= 0 || (int)v32 < v28) )
      {
        v29 = 1;
        v30 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 8LL * (int)v32);
      }
      else
      {
        v29 = 0;
        v30 = 0LL;
      }
      *(_QWORD *)(a1 + 48) = v30;
      *(_BYTE *)(a1 + 37) = v29;
      if ( v26 )
      {
        ReleaseSRWLockExclusive(v26);
        v34 = 0LL;
      }
      LODWORD(v33) = 3;
      v31 = (struct ITheme *)&v33;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
        a1 - 168,
        (unsigned int **)&v31);
    }
  }
}
