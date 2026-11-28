/*
 * XREFs of ?s_FillTimesProc@CTimeFormatSetting@DataModel@SystemSettings@@KAHPEAG_J@Z @ 0x1800DAA90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18008F5E4 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?Add@?$CTSimpleArray@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@@@@@QEAAJ$$QEAV?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@PEA_K@Z @ 0x1800B8638 (-Add@-$CTSimpleArray@V-$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@$0PPPPPPPO@V-$CTPoli.c)
 *     ?Localize_Format_String@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAXKPEBGKPEAGK@Z @ 0x1800D9BD8 (-Localize_Format_String@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAXKPEBGK.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CTimeFormatSetting::s_FillTimesProc(LPWSTR a1, __int64 a2)
{
  HSTRING *v4; // rax
  HSTRING *v5; // rdi
  __int64 v6; // rcx
  _RTL_CRITICAL_SECTION *v7; // rsi
  void *v8; // r8
  int v9; // ebp
  HSTRING *v10; // rbx
  HSTRING v11; // rcx
  HSTRING v12; // rcx
  void *Block[2]; // [rsp+30h] [rbp-E8h] BYREF
  unsigned __int16 v15[80]; // [rsp+40h] [rbp-D8h] BYREF

  if ( a2 )
  {
    v4 = (HSTRING *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v4;
    if ( v4 )
    {
      *v4 = 0LL;
      v4[1] = 0LL;
      if ( !a1 )
        goto LABEL_17;
      if ( (int)Windows::Internal::String::_InitializeHelper(v4, a1) < 0 )
        goto LABEL_17;
      v6 = -1LL;
      do
        ++v6;
      while ( a1[v6] );
      SystemSettings::DataModel::CRegionFormatNotificationSingleton::Localize_Format_String(
        (SystemSettings::DataModel::CRegionFormatNotificationSingleton *)v6,
        *(_DWORD *)(*(_QWORD *)(a2 + 88) + 24LL),
        (char *)a1,
        v6 + 1,
        v15);
      if ( (int)Windows::Internal::String::_InitializeHelper(v5 + 1, (const WCHAR *)v15) < 0 )
        goto LABEL_17;
      v7 = (_RTL_CRITICAL_SECTION *)(a2 + 216);
      EnterCriticalSection((LPCRITICAL_SECTION)(a2 + 216));
      Block[1] = (void *)(a2 + 216);
      Block[0] = v5;
      v9 = CTSimpleArray<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>>::Add(
             a2 + 272,
             (__int64 *)Block,
             v8);
      v10 = (HSTRING *)Block[0];
      if ( Block[0] )
      {
        v11 = (HSTRING)*((_QWORD *)Block[0] + 1);
        if ( v11 )
          WindowsDeleteString(v11);
        if ( *v10 )
          WindowsDeleteString(*v10);
        operator delete(v10);
      }
      if ( v7 )
        LeaveCriticalSection(v7);
      if ( v9 < 0 )
      {
LABEL_17:
        v12 = v5[1];
        if ( v12 )
          WindowsDeleteString(v12);
        if ( *v5 )
          WindowsDeleteString(*v5);
        operator delete(v5);
      }
    }
  }
  return 1LL;
}
