/*
 * XREFs of ?_InsertTimeZone@CTimeZoneLogicSingleton@@AEAAJPEAUTIME_ZONE_INFORMATION_EX@@@Z @ 0x1800DC43C
 * Callers:
 *     ?s_EnumCallBack@CTimeZoneLogicSingleton@@CAHPEBGPEAX@Z @ 0x1800DD2F0 (-s_EnumCallBack@CTimeZoneLogicSingleton@@CAHPEBGPEAX@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1800287EC (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ??$_InsertAt@$$QEAV?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@?$CTSimpleArray@V?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@@@@QEAAJ$$QEAV?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@_K@Z @ 0x1800D6980 (--$_InsertAt@$$QEAV-$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@-$CTSimpleArray@V-$CAutoMemPtr@UT.c)
 *     ??1?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@QEAA@XZ @ 0x1800D8214 (--1-$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTimeZoneLogicSingleton::_InsertTimeZone(
        CTimeZoneLogicSingleton *this,
        struct TIME_ZONE_INFORMATION_EX *a2,
        void *a3)
{
  unsigned __int64 v4; // rsi
  unsigned __int64 i; // rbx
  __int64 lpString2; // rdx
  int v7; // eax
  int inserted; // ebx
  __int64 v9; // rcx
  _QWORD *v10; // rdx
  void *v12; // [rsp+40h] [rbp+8h] BYREF

  v12 = this;
  v4 = *((_QWORD *)&xmmword_180387030 + 1);
  for ( i = 0LL; i < v4; ++i )
  {
    lpString2 = *(_QWORD *)(xmmword_180387030 + 8 * i);
    v7 = *((_DWORD *)a2 + 128);
    if ( v7 > *(_DWORD *)(lpString2 + 512)
      || v7 == *(_DWORD *)(lpString2 + 512) && CompareStringW(0x400u, 0, (PCNZWCH)a2, -1, (PCNZWCH)lpString2, -1) == 1 )
    {
      v12 = a2;
      inserted = CTSimpleArray<CAutoMemPtr<TIME_ZONE_INFORMATION_EX>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<TIME_ZONE_INFORMATION_EX>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<TIME_ZONE_INFORMATION_EX>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<TIME_ZONE_INFORMATION_EX>>>::_InsertAt<CAutoMemPtr<TIME_ZONE_INFORMATION_EX> &&>(
                   &xmmword_180387030,
                   (__int64 *)&v12,
                   i);
      goto LABEL_13;
    }
  }
  v12 = a2;
  inserted = 0;
  v9 = *((_QWORD *)&xmmword_180387030 + 1);
  if ( *((_QWORD *)&xmmword_180387030 + 1) == *((_QWORD *)&xmmword_180387040 + 1) )
  {
    inserted = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                 &xmmword_180387030,
                 *((_QWORD *)&xmmword_180387030 + 1) + 1LL,
                 a3);
    if ( inserted < 0 )
      goto LABEL_13;
    v9 = *((_QWORD *)&xmmword_180387030 + 1);
  }
  *((_QWORD *)&xmmword_180387030 + 1) = v9 + 1;
  v10 = (_QWORD *)(xmmword_180387030 - 8 + 8 * (v9 + 1));
  if ( v10 )
  {
    v12 = 0LL;
    *v10 = a2;
  }
LABEL_13:
  CAutoMemPtr<TIME_ZONE_INFORMATION_EX>::~CAutoMemPtr<TIME_ZONE_INFORMATION_EX>(&v12);
  return (unsigned int)inserted;
}
