/*
 * XREFs of ?Add@?$CTSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@QEAAJAEBQEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@PEA_K@Z @ 0x1801464AC
 * Callers:
 *     ?_LoadSourceDirectoriesFromRegistry@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x180148C38 (-_LoadSourceDirectoriesFromRegistry@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJ.c)
 *     ?_SaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAUHKEY__@@PEAPEFAU_ITEMIDLIST@@IPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x180148FC0 (-_SaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPE.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180022D30 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 */

__int64 __fastcall CTSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CTPolicyCoTaskMem<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardMergeHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>::Add(
        __int64 a1,
        _QWORD *a2,
        void *a3)
{
  unsigned int v4; // r8d
  __int64 v5; // rcx
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // r8
  unsigned __int64 v11; // rdi
  _QWORD *v12; // rax
  void *v14; // [rsp+50h] [rbp+18h] BYREF

  v14 = a3;
  v4 = 0;
  v5 = *(_QWORD *)(a1 + 8);
  v7 = *(_QWORD *)(a1 + 24);
  if ( v5 == v7 )
  {
    v8 = v5 + 1;
    v9 = -2147024774;
    if ( v8 > 0xFFFFFFFE )
      goto LABEL_16;
    v9 = 0;
    if ( v8 <= v7 )
      goto LABEL_16;
    v10 = 2 * v7;
    if ( !is_mul_ok(v7, 2uLL) )
      return (unsigned int)-2147024362;
    v11 = v7 + 4096;
    if ( *(_QWORD *)(a1 + 24) <= 0x1000uLL )
      v11 = v10;
    if ( v8 > v11 )
    {
      v11 = v8;
    }
    else if ( v11 > 0xFFFFFFFE )
    {
      v11 = 4294967294LL;
    }
    v14 = 0LL;
    if ( !is_mul_ok(v11, 8uLL) )
      return (unsigned int)-2147024362;
    v9 = CTCoAllocPolicy::Realloc((IMalloc *)&v14, (v11 * (unsigned __int128)8uLL) >> 64, *(void **)a1, 8 * v11, &v14);
    v4 = v9;
    if ( v9 < 0 )
    {
LABEL_16:
      v4 = v9;
      if ( v9 < 0 )
        return v4;
    }
    else
    {
      *(_QWORD *)a1 = v14;
      *(_QWORD *)(a1 + 24) = v11;
    }
  }
  v12 = (_QWORD *)(*(_QWORD *)a1 + 8 * (*(_QWORD *)(a1 + 8))++);
  if ( v12 )
    *v12 = *a2;
  return v4;
}
