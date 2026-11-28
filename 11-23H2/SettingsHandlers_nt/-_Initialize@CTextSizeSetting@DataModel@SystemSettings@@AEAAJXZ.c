/*
 * XREFs of ?_Initialize@CTextSizeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180057B5C
 * Callers:
 *     ?GetNamedValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180055260 (-GetNamedValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectabl.c)
 *     ?GetValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180056100 (-GetValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180056CB0 (-SetValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x18005786C (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 */

__int64 __fastcall SystemSettings::DataModel::CTextSizeSetting::_Initialize(
        SystemSettings::DataModel::CTextSizeSetting *this,
        __int64 a2,
        void *a3)
{
  unsigned int i; // ebx
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rdx
  unsigned int *v9; // rdx

  for ( i = 100; i <= 0xC8; i += 10 )
  {
    v5 = *((_QWORD *)this + 28);
    if ( v5 == *((_QWORD *)this + 30) )
    {
      v6 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
             (_QWORD *)this + 27,
             v5 + 1,
             a3);
      v5 = *((_QWORD *)this + 28);
      if ( v6 < 0 )
        continue;
    }
    v7 = v5 + 1;
    v8 = *((_QWORD *)this + 27) - 4LL;
    *((_QWORD *)this + 28) = v7;
    v9 = (unsigned int *)(v8 + 4 * v7);
    if ( v9 )
      *v9 = i;
  }
  return 0LL;
}
