/*
 * XREFs of ?ReleaseTestHandle@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAAXAEAUStoredTestData@23@PEAUStoredProps@23@@Z @ 0x1800038F8
 * Callers:
 *     ?TestQueryData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTestInfo@@@Z @ 0x180003000 (-TestQueryData@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAHPEAUHTIP.c)
 *     ?TestClose@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAXPEAUHTIPTEST__@@@Z @ 0x1801404B0 (-TestClose@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAXPEAUHTIPTEST.c)
 * Callees:
 *     ?WriteStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NAEAUStoredTestData@23@AEBUStoredProps@23@PEBD@Z @ 0x180002F0C (-WriteStoredTestData@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NA.c)
 *     ?ReadAndValidateProps@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x18000338C (-ReadAndValidateProps@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_N.c)
 *     ?CreateLock@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@AEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@5@AEAW4TestFlags@@@Z @ 0x1800036E8 (-CreateLock@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA-AV-$unique_.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UStoredTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@@details_abi@4@$0A@@std@@@std@@QEAA_KAEBU_GUID@@@Z @ 0x180003954 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@UStoredTestData@details@tip@@UCompareGUID@34@U-$allocator.c)
 *     ??$_Try_emplace@AEBI$$V@?$map@IU?$TestCase@UStoredTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@PEAX@std@@_N@1@AEBI@Z @ 0x180005FC8 (--$_Try_emplace@AEBI$$V@-$map@IU-$TestCase@UStoredTestData@details@tip@@@details@tip@@U-$less@I@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180016F30 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wil@@YAX0@ZU-$inte.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180083518 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall tip::details::DurableTestManager<tip::details::TipRegistryStorage>::ReleaseTestHandle(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v6; // rax
  struct _GUID v7; // xmm0
  unsigned int v8; // r8d
  struct _GUID v9; // xmm0
  unsigned int v10; // edx
  void *v11; // rdx
  wil::details *v12; // [rsp+30h] [rbp-50h] BYREF
  struct _GUID v13; // [rsp+40h] [rbp-40h] BYREF
  int v14; // [rsp+50h] [rbp-30h] BYREF
  int v15; // [rsp+54h] [rbp-2Ch]
  int v16; // [rsp+58h] [rbp-28h]
  __int64 v17; // [rsp+60h] [rbp-20h]
  int v18; // [rsp+68h] [rbp-18h]
  int v19; // [rsp+6Ch] [rbp-14h]
  _QWORD v20[2]; // [rsp+70h] [rbp-10h] BYREF

  if ( (*(_DWORD *)a2)-- == 1 )
  {
    if ( (*(_DWORD *)(a2 + 60) & 0x100) == 0 && (*(_BYTE *)(a2 + 40) & 1) == 0 )
    {
      if ( a3 )
      {
        --*(_DWORD *)(a3 + 4);
        tip::details::DurableTestManager<tip::details::TipRegistryStorage>::WriteStoredTestData(
          a1,
          a2,
          (const struct tip::details::StoredProps *)a3,
          0LL);
      }
      else
      {
        v7 = *(struct _GUID *)(a2 + 12);
        v8 = *(_DWORD *)(a2 + 8);
        v12 = 0LL;
        v13 = v7;
        tip::details::DurableTestManager<tip::details::TipRegistryStorage>::CreateLock(
          a1,
          v20,
          v8,
          &v13,
          &v12,
          (_DWORD *)(a2 + 60));
        v9 = *(struct _GUID *)(a2 + 12);
        v10 = *(_DWORD *)(a2 + 8);
        v14 = 0;
        v15 = 0;
        v16 = 0;
        v17 = 0LL;
        v18 = 0;
        v19 = 0;
        v13 = v9;
        if ( tip::details::DurableTestManager<tip::details::TipRegistryStorage>::ReadAndValidateProps(
               a1,
               v10,
               &v13,
               (struct tip::details::StoredProps *)&v14) )
        {
          --v15;
          tip::details::DurableTestManager<tip::details::TipRegistryStorage>::WriteStoredTestData(
            a1,
            a2,
            (const struct tip::details::StoredProps *)&v14,
            0LL);
        }
        __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(v20);
        if ( v12 )
          wil::details::CloseHandle(v12, v11);
      }
    }
    v6 = (_QWORD *)std::map<unsigned int,tip::details::TestCase<tip::details::StoredTestData>,std::less<unsigned int>,tip::details_abi::allocator<std::pair<unsigned int const,tip::details::TestCase<tip::details::StoredTestData>>>>::_Try_emplace<unsigned int const &,>(
                     a1 + 8,
                     &v13,
                     a2 + 8);
    std::_Tree<std::_Tmap_traits<_GUID,tip::details::StoredTestData,tip::details::CompareGUID,tip::details_abi::allocator<std::pair<_GUID const,tip::details::StoredTestData>>,0>>::erase(
      *v6 + 40LL,
      a2 + 12);
  }
}
