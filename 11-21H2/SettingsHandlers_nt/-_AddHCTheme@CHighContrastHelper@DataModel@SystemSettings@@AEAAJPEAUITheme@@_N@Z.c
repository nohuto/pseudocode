/*
 * XREFs of ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x180069EF0
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1800684A0 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 *     ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z @ 0x18006A634 (-_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Add@?$CTSimpleArray@PEAUSHCTheme@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSHCTheme@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSHCTheme@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSHCTheme@DataModel@SystemSettings@@@@@@QEAAJAEBQEAUSHCTheme@DataModel@SystemSettings@@PEA_K@Z @ 0x180065EA0 (-Add@-$CTSimpleArray@PEAUSHCTheme@DataModel@SystemSettings@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU.c)
 *     ?CreateInstance@CHighContrastTheme@DataModel@SystemSettings@@SAJPEAUITheme@@PEAPEAV123@@Z @ 0x180066B7C (-CreateInstance@CHighContrastTheme@DataModel@SystemSettings@@SAJPEAUITheme@@PEAPEAV123@@Z.c)
 *     ?LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z @ 0x180068C14 (-LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::_AddHCTheme(
        RTL_SRWLOCK *this,
        struct ITheme *a2,
        char a3)
{
  int Theme; // edi
  __int64 *v7; // rax
  void *v8; // r8
  __int64 *v9; // rbx
  SystemSettings::DataModel::CHighContrastTheme *v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rcx
  SystemSettings::DataModel::CHighContrastTheme *v13; // rcx
  _QWORD v15[5]; // [rsp+20h] [rbp-28h] BYREF
  SystemSettings::DataModel::CHighContrastTheme *v16; // [rsp+68h] [rbp+20h] BYREF

  v16 = 0LL;
  Theme = SystemSettings::DataModel::CHighContrastTheme::CreateInstance(a2, &v16);
  if ( Theme >= 0 )
  {
    if ( !a3 || (Theme = SystemSettings::DataModel::CHighContrastTheme::LoadTheme((RTL_SRWLOCK *)v16, a2), Theme >= 0) )
    {
      AcquireSRWLockExclusive(this + 38);
      v15[1] = this + 38;
      v7 = (__int64 *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
      v9 = v7;
      v15[0] = v7;
      if ( !v7 )
        goto LABEL_16;
      v10 = v16;
      *v7 = (__int64)a2;
      if ( a2 )
        (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)a2 + 8LL))(a2);
      v9[1] = (__int64)v10;
      if ( v10 )
        (*(void (__fastcall **)(SystemSettings::DataModel::CHighContrastTheme *))(*(_QWORD *)v10 + 8LL))(v10);
      v15[0] = v9;
      if ( v9 )
      {
        Theme = CTSimpleArray<SystemSettings::DataModel::SHCTheme *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::SHCTheme *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::SHCTheme *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::SHCTheme *>>::Add(
                  (__int64)&this[29],
                  v15,
                  v8);
        if ( Theme < 0 )
        {
          v11 = v9[1];
          if ( v11 )
          {
            v9[1] = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
          v12 = *v9;
          if ( *v9 )
          {
            *v9 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
          operator delete(v9);
        }
      }
      else
      {
LABEL_16:
        Theme = -2147024882;
      }
      if ( this != (RTL_SRWLOCK *)-304LL )
        ReleaseSRWLockExclusive(this + 38);
    }
  }
  v13 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(SystemSettings::DataModel::CHighContrastTheme *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)Theme;
}
