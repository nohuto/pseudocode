/*
 * XREFs of ??R_lambda_2f5ee9b9dd98e54f2a19cfdda89d5715_@@QEBAHPEBGPEAUNewMenuEntry@@@Z @ 0x1800D4314
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_2f5ee9b9dd98e54f2a19cfdda89d5715_@@@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_2f5ee9b9dd98e54f2a19cfdda89d5715_@@AEBQEBGAEAPEAUNewMenuEntry@@@Z @ 0x1800D4300 (--$s_EnumAdaptor@V_lambda_2f5ee9b9dd98e54f2a19cfdda89d5715_@@@-$CSimpleHashTable@PEBGPEAUNewMenu.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCIdListPtr@SyncStatus@Shell@Windows@@@@V?$CSimpleArrayStandardCompareHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@V?$CSimpleArrayStandardMergeHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@@@QEAAJ_K0@Z @ 0x180073408 (-_EnsureCapacity@-$CTSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBQEAUNewMenuEntry@@PEAPEAU2@@Z @ 0x1800D4424 (-_AddUpdateItem@-$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCa.c)
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x1800D7E18 (--_GNewMenuEntry@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall _lambda_2f5ee9b9dd98e54f2a19cfdda89d5715_::operator()(__int64 *a1, __int64 a2, NewMenuEntry *a3)
{
  _QWORD *v5; // rbx
  __int64 v6; // rdx
  unsigned int v7; // edx
  NewMenuEntry **v8; // r9
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF

  v11 = a2;
  if ( a3 )
  {
    v5 = (_QWORD *)*a1;
    v6 = *(_QWORD *)(*a1 + 8);
    if ( v6 == *(_QWORD *)(*a1 + 24)
      && (int)CTSimpleArray<Windows::Shell::SyncStatus::CIdListPtr,4294967294,CTPolicyCoTaskMem<Windows::Shell::SyncStatus::CIdListPtr>,CSimpleArrayStandardCompareHelper<Windows::Shell::SyncStatus::CIdListPtr>,CSimpleArrayStandardMergeHelper<Windows::Shell::SyncStatus::CIdListPtr>>::_EnsureCapacity(
                *a1,
                v6 + 1) < 0 )
    {
      NewMenuEntry::`scalar deleting destructor'(a3, v7);
    }
    else
    {
      v8 = (NewMenuEntry **)(*v5 + 8 * v5[1]++);
      if ( v8 )
        *v8 = a3;
    }
  }
  v10 = 0LL;
  CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
    a1[1],
    0LL,
    &v11,
    &v10);
  return 1LL;
}
