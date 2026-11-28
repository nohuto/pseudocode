/*
 * XREFs of ?_SaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAUHKEY__@@PEAPEFAU_ITEMIDLIST@@IPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x180148FC0
 * Callers:
 *     ?_CreateAndSaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x180148634 (-_CreateAndSaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001C0D4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Add@?$CTSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@QEAAJAEBQEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@PEA_K@Z @ 0x1801464AC (-Add@-$CTSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V-$CTPolicyC.c)
 *     ?g_ConvertPIDLToString@Personalization@SystemSettings@@YAJPEFBU_ITEMIDLIST@@PEAPEAG@Z @ 0x18014917C (-g_ConvertPIDLToString@Personalization@SystemSettings@@YAJPEFBU_ITEMIDLIST@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::_SaveDefaultSourceDirectoryPIDLs(
        __int64 a1,
        HKEY a2,
        LPCITEMIDLIST *a3,
        int a4,
        __int64 a5)
{
  unsigned __int16 **v8; // r8
  int v9; // edi
  BYTE *lpData; // rbx
  unsigned __int64 v11; // rax
  LPITEMIDLIST *v12; // rax
  void *v13; // r8
  LPITEMIDLIST *v14; // rsi
  LPCITEMIDLIST v15; // rdx
  BYTE *v17; // [rsp+30h] [rbp-278h] BYREF
  LPITEMIDLIST *v18; // [rsp+38h] [rbp-270h] BYREF
  WCHAR ValueName[264]; // [rsp+40h] [rbp-268h] BYREF

  v17 = 0LL;
  CoTaskMemFree(0LL);
  v9 = SystemSettings::Personalization::g_ConvertPIDLToString(*a3, (const struct _ITEMIDLIST *)&v17, v8);
  lpData = v17;
  if ( v9 < 0 )
    goto LABEL_15;
  v9 = StringCchPrintfW((wchar_t *)ValueName, 260LL, L"%s%u");
  if ( v9 < 0 )
    goto LABEL_15;
  v11 = -1LL;
  do
    ++v11;
  while ( *(_WORD *)&lpData[2 * v11] );
  if ( v11 >= 0x7FFFFFFF )
  {
    LOWORD(v9) = 534;
    goto LABEL_9;
  }
  v9 = RegSetValueExW(a2, ValueName, 0, 1u, lpData, 2 * v11 + 2);
  if ( v9 > 0 )
LABEL_9:
    v9 = (unsigned __int16)v9 | 0x80070000;
  if ( v9 >= 0 )
  {
    v12 = (LPITEMIDLIST *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    v14 = v12;
    v18 = v12;
    if ( v12 )
    {
      v15 = *a3;
      *(_DWORD *)v12 = a4;
      v12[1] = (LPITEMIDLIST)v15;
      v18 = v12;
      *a3 = 0LL;
      v9 = CTSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CTPolicyCoTaskMem<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardMergeHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>::Add(
             a5,
             &v18,
             v13);
      if ( v9 < 0 )
      {
        ILFree(v14[1]);
        operator delete(v14);
      }
    }
    else
    {
      v9 = -2147024882;
    }
  }
LABEL_15:
  CoTaskMemFree((LPVOID)*a3);
  *a3 = 0LL;
  CoTaskMemFree(lpData);
  return (unsigned int)v9;
}
