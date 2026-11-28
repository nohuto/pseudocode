/*
 * XREFs of ?_SaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAUHKEY__@@PEAPEFAU_ITEMIDLIST@@IPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x18018845C
 * Callers:
 *     ?_CreateAndSaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x180187C0C (-_CreateAndSaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000FA6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001FC10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1800287EC (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18010F31C (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ??_GINDEX_PIDL_PAIR@Personalization@SystemSettings@@QEAAPEAXI@Z @ 0x180185FA0 (--_GINDEX_PIDL_PAIR@Personalization@SystemSettings@@QEAAPEAXI@Z.c)
 *     ?g_ConvertPIDLToString@Personalization@SystemSettings@@YAJPEFBU_ITEMIDLIST@@PEAPEAG@Z @ 0x1801885D4 (-g_ConvertPIDLToString@Personalization@SystemSettings@@YAJPEFBU_ITEMIDLIST@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::_SaveDefaultSourceDirectoryPIDLs(
        __int64 a1,
        HKEY a2,
        LPCITEMIDLIST *a3,
        int a4,
        _QWORD *a5)
{
  unsigned __int16 **v8; // r8
  int v9; // ebx
  LPITEMIDLIST *v10; // rax
  void *v11; // r8
  LPITEMIDLIST *v12; // rdi
  LPCITEMIDLIST v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  LPITEMIDLIST **v16; // rdx
  LPVOID pv[2]; // [rsp+30h] [rbp-268h] BYREF
  unsigned __int16 v19[264]; // [rsp+40h] [rbp-258h] BYREF

  pv[0] = 0LL;
  CoTaskMemFree(0LL);
  v9 = SystemSettings::Personalization::g_ConvertPIDLToString(*a3, (const struct _ITEMIDLIST *)pv, v8);
  if ( v9 >= 0 )
  {
    v9 = StringCchPrintfW(v19, 0x104uLL, (size_t *)L"%s%u");
    if ( v9 >= 0 )
    {
      v9 = SHRegSetString(a2, 0LL, (const WCHAR *)v19, (BYTE *)pv[0]);
      if ( v9 >= 0 )
      {
        v10 = (LPITEMIDLIST *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
        v12 = v10;
        pv[1] = v10;
        if ( v10 )
        {
          v13 = *a3;
          *(_DWORD *)v10 = a4;
          v10[1] = (LPITEMIDLIST)v13;
          *a3 = 0LL;
          v9 = 0;
          v14 = a5[1];
          if ( v14 != a5[3]
            || (v9 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                       a5,
                       v14 + 1,
                       v11),
                v9 >= 0) )
          {
            v15 = a5[1];
            a5[1] = v15 + 1;
            v16 = (LPITEMIDLIST **)(*a5 + 8 * v15);
            if ( v16 )
              *v16 = v12;
          }
          if ( v9 < 0 )
            SystemSettings::Personalization::INDEX_PIDL_PAIR::`scalar deleting destructor'(v12);
        }
        else
        {
          v9 = -2147024882;
        }
      }
    }
  }
  CoTaskMemFree((LPVOID)*a3);
  *a3 = 0LL;
  CoTaskMemFree(pv[0]);
  return (unsigned int)v9;
}
