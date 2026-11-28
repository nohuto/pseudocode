/*
 * XREFs of ?_LoadSourceDirectoriesFromRegistry@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x180148C38
 * Callers:
 *     ?GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x1801471F8 (-GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001C0D4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x180105EA0 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?Add@?$CTSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@QEAAJAEBQEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@PEA_K@Z @ 0x1801464AC (-Add@-$CTSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V-$CTPolicyC.c)
 *     ?g_ConvertStringToPIDL@Personalization@SystemSettings@@YAJPEBGPEAPEFAU_ITEMIDLIST@@@Z @ 0x18014924C (-g_ConvertStringToPIDL@Personalization@SystemSettings@@YAJPEBGPEAPEFAU_ITEMIDLIST@@@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::_LoadSourceDirectoriesFromRegistry(
        __int64 a1,
        __int64 a2)
{
  int v3; // ebx
  const WCHAR *v4; // rdx
  unsigned int v6; // esi
  __int64 v7; // r9
  int v8; // eax
  struct _ITEMIDLIST **v9; // r8
  HKEY v10; // rax
  void *v11; // r8
  LPITEMIDLIST v12; // rcx
  LPITEMIDLIST *v13; // rdi
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  HKEY hKey[2]; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t Buffer[264]; // [rsp+50h] [rbp-B0h] BYREF

  v3 = 0;
  v4 = (const WCHAR *)(a1 + 536);
  if ( *(_QWORD *)(a1 + 560) >= 8uLL )
    v4 = *(const WCHAR **)v4;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, v4, 0, 1u, hKey) )
  {
    v6 = 1;
    do
    {
      if ( v6 > *(_DWORD *)(a1 + 760) )
        break;
      v3 = StringCchPrintfW(Buffer, 260LL, L"%s%u");
      if ( v3 >= 0 )
      {
        v8 = SHRegAllocData(hKey[0], 0LL, (const WCHAR *)Buffer, v7, &pv);
        if ( (v8 & 0x1FFF0000) == 0x70000 )
          v8 = (unsigned __int16)v8;
        if ( v8 )
        {
          if ( v8 != 2 )
          {
            if ( v8 > 0 )
              v3 = (unsigned __int16)v8 | 0x80070000;
            else
              v3 = v8;
          }
        }
        else
        {
          pidl = 0LL;
          v3 = SystemSettings::Personalization::g_ConvertStringToPIDL(
                 (SystemSettings::Personalization *)pv,
                 (const unsigned __int16 *)&pidl,
                 v9);
          if ( v3 >= 0 )
          {
            v10 = (HKEY)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
            v12 = pidl;
            v13 = (LPITEMIDLIST *)v10;
            hKey[1] = v10;
            if ( v10 )
            {
              *(_DWORD *)v10 = v6;
              *((_QWORD *)v10 + 1) = v12;
              pidl = (LPITEMIDLIST)v10;
              v3 = CTSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CTPolicyCoTaskMem<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardMergeHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>::Add(
                     a2,
                     &pidl,
                     v11);
              if ( v3 < 0 )
              {
                ILFree(v13[1]);
                operator delete(v13);
              }
            }
            else
            {
              v3 = -2147024882;
              ILFree(pidl);
            }
          }
          CoTaskMemFree(pv);
        }
      }
      ++v6;
    }
    while ( v3 >= 0 );
    RegCloseKey(hKey[0]);
  }
  return (unsigned int)v3;
}
