/*
 * XREFs of ?_LoadSourceDirectoriesFromRegistry@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x1801E07B8
 * Callers:
 *     ?GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x1801DF2AC (-GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014BB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x18002E670 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18006115C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1800B217C (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ??_GINDEX_PIDL_PAIR@Personalization@SystemSettings@@QEAAPEAXI@Z @ 0x1801DE7BC (--_GINDEX_PIDL_PAIR@Personalization@SystemSettings@@QEAAPEAXI@Z.c)
 *     ?g_ConvertStringToPIDL@Personalization@SystemSettings@@YAJPEBGPEAPEFAU_ITEMIDLIST@@@Z @ 0x1801E0D90 (-g_ConvertStringToPIDL@Personalization@SystemSettings@@YAJPEBGPEAPEFAU_ITEMIDLIST@@@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::_LoadSourceDirectoriesFromRegistry(
        __int64 a1,
        _QWORD *a2)
{
  int v2; // ebx
  const WCHAR *v4; // rdx
  unsigned int v6; // esi
  __int64 v7; // r9
  int v8; // eax
  struct _ITEMIDLIST **v9; // r8
  LPITEMIDLIST *v10; // rax
  unsigned __int64 v11; // r8
  LPITEMIDLIST v12; // rcx
  LPITEMIDLIST *v13; // rdi
  __int64 v14; // rdx
  LPITEMIDLIST **v15; // rdx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  LPITEMIDLIST pidl[2]; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t Buffer[264]; // [rsp+50h] [rbp-B0h] BYREF

  v2 = 0;
  hKey = 0LL;
  v4 = (const WCHAR *)(a1 + 536);
  if ( *(_QWORD *)(a1 + 560) > 7uLL )
    v4 = *(const WCHAR **)v4;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, v4, 0, 1u, &hKey) )
  {
    v6 = 1;
    do
    {
      if ( v6 > *(_DWORD *)(a1 + 760) )
        break;
      v2 = StringCchPrintfW(Buffer, 260LL, L"%s%u");
      if ( v2 >= 0 )
      {
        pv = 0LL;
        v8 = SHRegAllocData(hKey, 0LL, (const WCHAR *)Buffer, v7, &pv);
        if ( (v8 & 0x1FFF0000) == 0x70000 )
          v8 = (unsigned __int16)v8;
        if ( v8 )
        {
          if ( v8 != 2 )
          {
            if ( v8 > 0 )
              v2 = (unsigned __int16)v8 | 0x80070000;
            else
              v2 = v8;
          }
        }
        else
        {
          pidl[0] = 0LL;
          v2 = SystemSettings::Personalization::g_ConvertStringToPIDL(
                 (SystemSettings::Personalization *)pv,
                 (const unsigned __int16 *)pidl,
                 v9);
          if ( v2 >= 0 )
          {
            v10 = (LPITEMIDLIST *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
            v12 = pidl[0];
            v13 = v10;
            pidl[1] = (LPITEMIDLIST)v10;
            if ( v10 )
            {
              *(_DWORD *)v10 = v6;
              v10[1] = v12;
              v14 = a2[1];
              v2 = 0;
              if ( v14 != a2[3]
                || (v2 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                           a2,
                           v14 + 1,
                           v11),
                    v2 >= 0) )
              {
                v15 = (LPITEMIDLIST **)(*a2 + 8 * a2[1]++);
                if ( v15 )
                  *v15 = v13;
              }
              if ( v2 < 0 )
                SystemSettings::Personalization::INDEX_PIDL_PAIR::`scalar deleting destructor'(v13);
            }
            else
            {
              v2 = -2147024882;
              ILFree(pidl[0]);
            }
          }
          CoTaskMemFree(pv);
        }
      }
      ++v6;
    }
    while ( v2 >= 0 );
    RegCloseKey(hKey);
  }
  return (unsigned int)v2;
}
