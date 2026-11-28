/*
 * XREFs of ?s_FillDatesProc@CDateFormatSetting@DataModel@SystemSettings@@KAHPEAGK0_J@Z @ 0x1800DA8E0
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
__int64 __fastcall SystemSettings::DataModel::CDateFormatSetting::s_FillDatesProc(
        LPWSTR a1,
        __int64 a2,
        LPWSTR a3,
        __int64 a4)
{
  HSTRING *v6; // rax
  HSTRING *v7; // rdi
  __int64 v8; // rcx
  _RTL_CRITICAL_SECTION *v9; // rsi
  void *v10; // r8
  int v11; // ebp
  HSTRING *v12; // rbx
  HSTRING v13; // rcx
  HSTRING v14; // rcx
  void *Block[2]; // [rsp+30h] [rbp-E8h] BYREF
  unsigned __int16 v17[80]; // [rsp+40h] [rbp-D8h] BYREF

  if ( a4 )
  {
    v6 = (HSTRING *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v6;
    if ( v6 )
    {
      *v6 = 0LL;
      v6[1] = 0LL;
      if ( !a1 )
        goto LABEL_17;
      if ( (int)Windows::Internal::String::_InitializeHelper(v6, a1) < 0 )
        goto LABEL_17;
      v8 = -1LL;
      do
        ++v8;
      while ( a1[v8] );
      SystemSettings::DataModel::CRegionFormatNotificationSingleton::Localize_Format_String(
        (SystemSettings::DataModel::CRegionFormatNotificationSingleton *)v8,
        *(_DWORD *)(*(_QWORD *)(a4 + 88) + 24LL),
        (char *)a1,
        v8 + 1,
        v17);
      if ( (int)Windows::Internal::String::_InitializeHelper(v7 + 1, (const WCHAR *)v17) < 0 )
        goto LABEL_17;
      v9 = (_RTL_CRITICAL_SECTION *)(a4 + 216);
      EnterCriticalSection((LPCRITICAL_SECTION)(a4 + 216));
      Block[1] = (void *)(a4 + 216);
      Block[0] = v7;
      v11 = CTSimpleArray<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>>::Add(
              a4 + 272,
              (__int64 *)Block,
              v10);
      v12 = (HSTRING *)Block[0];
      if ( Block[0] )
      {
        v13 = (HSTRING)*((_QWORD *)Block[0] + 1);
        if ( v13 )
          WindowsDeleteString(v13);
        if ( *v12 )
          WindowsDeleteString(*v12);
        operator delete(v12);
      }
      if ( v9 )
        LeaveCriticalSection(v9);
      if ( v11 < 0 )
      {
LABEL_17:
        v14 = v7[1];
        if ( v14 )
          WindowsDeleteString(v14);
        if ( *v7 )
          WindowsDeleteString(*v7);
        operator delete(v7);
      }
    }
  }
  return 1LL;
}
