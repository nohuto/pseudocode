/*
 * XREFs of ??$_MergeThem@VCSRegionHomeCompareHelper@DataModel@SystemSettings@@@?$CTSimpleArray@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@@@QEAAXAEBVCSRegionHomeCompareHelper@DataModel@SystemSettings@@_K1@Z @ 0x1800D7760
 * Callers:
 *     ??$_MergeSort@VCSRegionHomeCompareHelper@DataModel@SystemSettings@@@?$CTSimpleArray@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@@@QEAAXAEBVCSRegionHomeCompareHelper@DataModel@SystemSettings@@_K1@Z @ 0x1800D763C (--$_MergeSort@VCSRegionHomeCompareHelper@DataModel@SystemSettings@@@-$CTSimpleArray@V-$CAutoMemP.c)
 * Callees:
 *     memcpy_0 @ 0x1802350EB (memcpy_0.c)
 */

_QWORD *__fastcall CTSimpleArray<CAutoMemPtr<SystemSettings::DataModel::CRegionHome>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<SystemSettings::DataModel::CRegionHome>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<SystemSettings::DataModel::CRegionHome>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<SystemSettings::DataModel::CRegionHome>>>::_MergeThem<SystemSettings::DataModel::CSRegionHomeCompareHelper>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v5; // r12
  char *v6; // r14
  size_t v7; // rbx
  __int64 v8; // rsi
  char *v9; // rdi
  __int64 v10; // rbp
  char *v11; // r13
  __int64 v12; // rbx
  const WCHAR *lpString2; // rdi
  const WCHAR *StringRawBuffer; // rax
  _QWORD *result; // rax
  __int64 v16; // rcx
  char *v17; // [rsp+A0h] [rbp+8h]
  char v18; // [rsp+A8h] [rbp+10h]
  char *v19; // [rsp+B0h] [rbp+18h]

  v5 = a4 >> 1;
  v6 = (char *)(*(_QWORD *)a1 + 8 * a3);
  v7 = 8 * (a4 >> 1);
  memcpy_0(*(void **)(a1 + 16), v6, v7);
  v8 = 0LL;
  v9 = &v6[v7];
  v10 = 0LL;
  v18 = 0;
  v17 = &v6[v7];
  v11 = (char *)v5;
  do
  {
    v19 = v9;
    v12 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v8);
    lpString2 = WindowsGetStringRawBuffer(*(HSTRING *)(*(_QWORD *)v9 + 8LL), 0LL);
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(v12 + 8), 0LL);
    if ( CompareStringEx(0LL, 0, StringRawBuffer, -1, lpString2, -1, 0LL, 0LL, 0LL) == 1 )
    {
      result = *(_QWORD **)(a1 + 16);
      v16 = v8++;
      *(_QWORD *)&v6[8 * v10++] = result[v16];
      if ( v8 == v5 )
        return result;
      v9 = v17;
    }
    else
    {
      ++v11;
      v9 = v17 + 8;
      v17 += 8;
      *(_QWORD *)&v6[8 * v10] = *(_QWORD *)v19;
      result = (_QWORD *)a4;
      if ( v11 == (char *)a4 )
      {
        result = memcpy_0(&v6[8 * v10 + 8], (const void *)(*(_QWORD *)(a1 + 16) + 8 * v8), 8 * (a4 - (v10 + 1)));
        v18 = 1;
      }
      ++v10;
    }
  }
  while ( !v18 );
  return result;
}
