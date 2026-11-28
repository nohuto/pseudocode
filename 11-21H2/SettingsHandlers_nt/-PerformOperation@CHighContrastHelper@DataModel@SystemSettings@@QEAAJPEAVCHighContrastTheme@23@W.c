/*
 * XREFs of ?PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W4EThemeOperation@23@@Z @ 0x180068ED0
 * Callers:
 *     ?Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180068B50 (-Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SaveOrDiscardChanges@CHighContrastTheme@DataModel@SystemSettings@@QEAAJ_N@Z @ 0x180069270 (-SaveOrDiscardChanges@CHighContrastTheme@DataModel@SystemSettings@@QEAAJ_N@Z.c)
 *     ?SetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800693E0 (-SetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@.c)
 *     ?SetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800696C0 (-SetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@CHighContrastActiveSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800698A0 (-SetValue@CHighContrastActiveSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@@Z @ 0x18006ABE4 (-_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@.c)
 *     ?_MakeSureThemeLoaded@CHighContrastTheme@DataModel@SystemSettings@@AEAAJXZ @ 0x18006ACE0 (-_MakeSureThemeLoaded@CHighContrastTheme@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Add@?$CTSimpleArray@PEAUSThemeOperation@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSThemeOperation@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSThemeOperation@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSThemeOperation@DataModel@SystemSettings@@@@@@QEAAJAEBQEAUSThemeOperation@DataModel@SystemSettings@@PEA_K@Z @ 0x180065FA4 (-Add@-$CTSimpleArray@PEAUSThemeOperation@DataModel@SystemSettings@@$0PPPPPPPO@V-$CTPolicyCoTaskM.c)
 *     ?_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@@Z @ 0x18006ABE4 (-_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::PerformOperation(
        RTL_SRWLOCK *a1,
        __int64 a2,
        int a3)
{
  int SureHCThemesLoaded; // edi
  _QWORD *v7; // rax
  _QWORD *v8; // rsi
  RTL_SRWLOCK *v9; // rbx
  void *v10; // r8
  signed int LastError; // eax
  __int64 v12; // rcx
  _QWORD *v14; // [rsp+68h] [rbp+20h] BYREF

  SureHCThemesLoaded = SystemSettings::DataModel::CHighContrastHelper::_MakeSureHCThemesLoaded(
                         (SystemSettings::DataModel::CHighContrastHelper *)a1,
                         0LL);
  if ( SureHCThemesLoaded >= 0 )
  {
    v7 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v7;
    v14 = v7;
    if ( !v7 )
      return (unsigned int)-2147024882;
    *(_DWORD *)v7 = a3;
    v7[1] = a2;
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v14 = v8;
    if ( v8 )
    {
      v9 = a1 + 38;
      AcquireSRWLockExclusive(a1 + 38);
      SureHCThemesLoaded = CTSimpleArray<SystemSettings::DataModel::SThemeOperation *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::SThemeOperation *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::SThemeOperation *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::SThemeOperation *>>::Add(
                             (__int64)&a1[33],
                             &v14,
                             v10);
      if ( a1 != (RTL_SRWLOCK *)-304LL )
      {
        ReleaseSRWLockExclusive(a1 + 38);
        v9 = 0LL;
      }
      if ( SureHCThemesLoaded < 0 )
      {
        v12 = v8[1];
        if ( v12 )
        {
          v8[1] = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
        operator delete(v8);
      }
      else if ( !PostMessageW(hWnd, 0x40Au, 0LL, 0LL) )
      {
        LastError = GetLastError();
        SureHCThemesLoaded = LastError;
        if ( LastError > 0 )
          SureHCThemesLoaded = (unsigned __int16)LastError | 0x80070000;
        if ( SureHCThemesLoaded >= 0 )
          SureHCThemesLoaded = -2147467259;
      }
      if ( v9 )
        ReleaseSRWLockExclusive(v9);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)SureHCThemesLoaded;
}
