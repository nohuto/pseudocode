/*
 * XREFs of ??$_MergeSort@USHCThemeComparator@DataModel@SystemSettings@@@?$CTSimpleArray@PEAUSHCTheme@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSHCTheme@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSHCTheme@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSHCTheme@DataModel@SystemSettings@@@@@@QEAAXAEBUSHCThemeComparator@DataModel@SystemSettings@@_K1@Z @ 0x1800653F0
 * Callers:
 *     ??$_MergeSort@USHCThemeComparator@DataModel@SystemSettings@@@?$CTSimpleArray@PEAUSHCTheme@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSHCTheme@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSHCTheme@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSHCTheme@DataModel@SystemSettings@@@@@@QEAAXAEBUSHCThemeComparator@DataModel@SystemSettings@@_K1@Z @ 0x1800653F0 (--$_MergeSort@USHCThemeComparator@DataModel@SystemSettings@@@-$CTSimpleArray@PEAUSHCTheme@DataMo.c)
 *     ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z @ 0x18006A634 (-_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z.c)
 * Callees:
 *     ??$_MergeSort@USHCThemeComparator@DataModel@SystemSettings@@@?$CTSimpleArray@PEAUSHCTheme@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSHCTheme@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSHCTheme@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSHCTheme@DataModel@SystemSettings@@@@@@QEAAXAEBUSHCThemeComparator@DataModel@SystemSettings@@_K1@Z @ 0x1800653F0 (--$_MergeSort@USHCThemeComparator@DataModel@SystemSettings@@@-$CTSimpleArray@PEAUSHCTheme@DataMo.c)
 *     ?Compare@SHCThemeComparator@DataModel@SystemSettings@@QEBAHPEAUSHCTheme@23@0@Z @ 0x180066914 (-Compare@SHCThemeComparator@DataModel@SystemSettings@@QEBAHPEAUSHCTheme@23@0@Z.c)
 *     memcpy_0 @ 0x1802350EB (memcpy_0.c)
 */

_QWORD *__fastcall CTSimpleArray<SystemSettings::DataModel::SHCTheme *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::SHCTheme *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::SHCTheme *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::SHCTheme *>>::_MergeSort<SystemSettings::DataModel::SHCThemeComparator>(
        void **a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  _QWORD *result; // rax
  unsigned __int64 v9; // r14
  char *v10; // r12
  SystemSettings::DataModel::SHCThemeComparator *v11; // rcx
  __int64 v12; // rsi
  struct SystemSettings::DataModel::SHCTheme **v13; // r15
  unsigned __int64 v14; // r13
  __int64 v15; // r14
  __int64 v16; // rcx
  struct SystemSettings::DataModel::SHCTheme **v17; // [rsp+20h] [rbp-38h]
  unsigned __int64 v18; // [rsp+28h] [rbp-30h]
  char v19; // [rsp+78h] [rbp+20h]

  result = (_QWORD *)(a4 - 1);
  if ( a4 != 1 )
  {
    if ( a4 == 2 )
    {
      result = (_QWORD *)SystemSettings::DataModel::SHCThemeComparator::Compare(
                           (SystemSettings::DataModel::SHCThemeComparator *)a1,
                           *((struct SystemSettings::DataModel::SHCTheme **)*a1 + a3),
                           *((struct SystemSettings::DataModel::SHCTheme **)*a1 + a3 + 1));
      if ( (int)result > 0 )
      {
        *(_QWORD *)a1[2] = *((_QWORD *)*a1 + a3);
        *((_QWORD *)*a1 + a3) = *((_QWORD *)*a1 + a3 + 1);
        result = *(_QWORD **)a1[2];
        *((_QWORD *)*a1 + a3 + 1) = result;
      }
    }
    else
    {
      v9 = a4 >> 1;
      v18 = a4 >> 1;
      CTSimpleArray<SystemSettings::DataModel::SHCTheme *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::SHCTheme *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::SHCTheme *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::SHCTheme *>>::_MergeSort<SystemSettings::DataModel::SHCThemeComparator>(
        a1,
        a2,
        a3,
        a4 >> 1);
      CTSimpleArray<SystemSettings::DataModel::SHCTheme *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::SHCTheme *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::SHCTheme *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::SHCTheme *>>::_MergeSort<SystemSettings::DataModel::SHCThemeComparator>(
        a1,
        a2,
        v9 + a3,
        a4 - v9);
      v10 = (char *)*a1 + 8 * a3;
      memcpy_0(a1[2], v10, 8 * v9);
      v12 = 0LL;
      v13 = (struct SystemSettings::DataModel::SHCTheme **)&v10[8 * v9];
      v14 = v9;
      v19 = 0;
      v15 = 0LL;
      do
      {
        v17 = v13;
        if ( (int)SystemSettings::DataModel::SHCThemeComparator::Compare(
                    v11,
                    *((struct SystemSettings::DataModel::SHCTheme **)a1[2] + v12),
                    *v13) <= 0 )
        {
          result = a1[2];
          v16 = v12++;
          v11 = (SystemSettings::DataModel::SHCThemeComparator *)result[v16];
          *(_QWORD *)&v10[8 * v15] = v11;
          if ( v12 == v18 )
            return result;
        }
        else
        {
          ++v14;
          ++v13;
          result = *v17;
          *(_QWORD *)&v10[8 * v15] = *v17;
          if ( v14 == a4 )
          {
            result = memcpy_0(&v10[8 * v15 + 8], (char *)a1[2] + 8 * v12, 8 * (a4 - (v15 + 1)));
            v19 = 1;
          }
        }
        ++v15;
      }
      while ( !v19 );
    }
  }
  return result;
}
