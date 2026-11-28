/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCIdListPtr@SyncStatus@Shell@Windows@@@@V?$CSimpleArrayStandardCompareHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@V?$CSimpleArrayStandardMergeHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@@@QEAAJ_K0@Z @ 0x180073408
 * Callers:
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180044640 (-GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropert.c)
 *     ??R_lambda_2f5ee9b9dd98e54f2a19cfdda89d5715_@@QEBAHPEBGPEAUNewMenuEntry@@@Z @ 0x1800D4314 (--R_lambda_2f5ee9b9dd98e54f2a19cfdda89d5715_@@QEBAHPEBGPEAUNewMenuEntry@@@Z.c)
 *     ??R_lambda_edb4a53ae6b19fee20bcd6679e40dc3e_@@QEBAJXZ @ 0x1801220F8 (--R_lambda_edb4a53ae6b19fee20bcd6679e40dc3e_@@QEBAJXZ.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180074AB0 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 */

__int64 __fastcall CTSimpleArray<Windows::Shell::SyncStatus::CIdListPtr,4294967294,CTPolicyCoTaskMem<Windows::Shell::SyncStatus::CIdListPtr>,CSimpleArrayStandardCompareHelper<Windows::Shell::SyncStatus::CIdListPtr>,CSimpleArrayStandardMergeHelper<Windows::Shell::SyncStatus::CIdListPtr>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2)
{
  int v3; // r8d
  unsigned __int64 v4; // rbx
  __int64 v5; // rcx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rbx
  void *v9[3]; // [rsp+30h] [rbp-18h] BYREF

  v3 = -2147024774;
  if ( a2 <= 0xFFFFFFFE )
  {
    v4 = *(_QWORD *)(a1 + 24);
    v3 = 0;
    if ( a2 > v4 )
    {
      v5 = 2 * v4;
      if ( !is_mul_ok(v4, 2uLL) )
        return (unsigned int)-2147024362;
      v6 = v4;
      v7 = v4 + 4096;
      if ( v6 <= 0x1000 )
        v7 = v5;
      if ( a2 > v7 )
      {
        v7 = a2;
      }
      else if ( v7 > 0xFFFFFFFE )
      {
        v7 = 4294967294LL;
      }
      v9[0] = 0LL;
      if ( is_mul_ok(v7, 8uLL) )
      {
        v3 = CTCoAllocPolicy::Realloc(v9, (v7 * (unsigned __int128)8uLL) >> 64, *(void **)a1, 8 * v7, v9);
        if ( v3 >= 0 )
        {
          *(void **)a1 = v9[0];
          *(_QWORD *)(a1 + 24) = v7;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return (unsigned int)v3;
}
