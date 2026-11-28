/*
 * XREFs of ?AddCameraRollSourceDirectoriesIfNecessary@Personalization@SystemSettings@@YAJPEAV?$CCoSimpleArray@PEFAU_ITEMIDLIST@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEFAU_ITEMIDLIST@@@@@@@Z @ 0x180182810
 * Callers:
 *     ?RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItemArray@@@Z @ 0x180184718 (-RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItem.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1800287EC (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180034478 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180056654 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::AddCameraRollSourceDirectoriesIfNecessary(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  int v5; // edi
  void *v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  LPITEMIDLIST *v9; // rdx
  ITEMIDLIST *v10; // rax
  void *v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  LPITEMIDLIST *v14; // rdx
  ITEMIDLIST *v15; // rcx
  LPITEMIDLIST v17; // [rsp+58h] [rbp+28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+60h] [rbp+30h] BYREF

  v5 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
              (const WCHAR *)L"SlideshowIncludeCameraRoll",
              a4,
              (int *)&v17) >= 0
    && (_DWORD)v17 )
  {
    ppidl = 0LL;
    if ( SHGetKnownFolderIDList(&FOLDERID_CameraRoll, 0, 0LL, &ppidl) >= 0 )
    {
      v7 = a1[1];
      if ( v7 != a1[3]
        || (v5 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                   a1,
                   v7 + 1,
                   v6),
            v5 >= 0) )
      {
        v8 = a1[1];
        a1[1] = v8 + 1;
        v9 = (LPITEMIDLIST *)(*a1 + 8 * v8);
        if ( v9 )
          *v9 = ppidl;
      }
      v10 = ppidl;
      if ( v5 >= 0 )
        v10 = 0LL;
      ppidl = v10;
    }
    v17 = 0LL;
    if ( SHGetKnownFolderIDList(&FOLDERID_SkyDriveCameraRoll, 0x1000u, 0LL, &v17) >= 0 )
    {
      v5 = 0;
      v12 = a1[1];
      if ( v12 != a1[3]
        || (v5 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                   a1,
                   v12 + 1,
                   v11),
            v5 >= 0) )
      {
        v13 = a1[1];
        a1[1] = v13 + 1;
        v14 = (LPITEMIDLIST *)(*a1 + 8 * v13);
        if ( v14 )
          *v14 = v17;
      }
      v15 = v17;
      if ( v5 >= 0 )
        v15 = 0LL;
      v17 = v15;
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v17);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
  }
  return (unsigned int)v5;
}
