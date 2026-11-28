/*
 * XREFs of ??0TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEAA@AEBUTipProcessIdentity@12@@Z @ 0x180172228
 * Callers:
 *     ?ReportEnrichedAggregateResultsIfDue@details@tip2@@YAJAEBUTipProcessIdentity@12@V?$duration@HU?$ratio@$0DM@$00@std@@@chrono@std@@V?$duration@HU?$ratio@$0OBA@$00@std@@@56@@Z @ 0x180175D4C (-ReportEnrichedAggregateResultsIfDue@details@tip2@@YAJAEBUTipProcessIdentity@12@V-$duration@HU-$.c)
 *     ?SaveLatestEnrichedAggregateResults@details@tip2@@YAXAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@2@AEBUTipProcessIdentity@12@@Z @ 0x180176434 (-SaveLatestEnrichedAggregateResults@details@tip2@@YAXAEBV-$vector_nothrow@UEnrichedAggregateRepo.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18007D8CC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180089920 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wi.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180089C54 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wil@@YAX0@ZU-$inte.c)
 *     ?CreateLock@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1801726F4 (-CreateLock@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEAA-AV-$unique_any_t@V-$un.c)
 */

tip2::details::TipRegistryEnrichedAggregateResultsStorage *__fastcall tip2::details::TipRegistryEnrichedAggregateResultsStorage::TipRegistryEnrichedAggregateResultsStorage(
        tip2::details::TipRegistryEnrichedAggregateResultsStorage *this,
        const struct tip2::details::TipProcessIdentity *a2)
{
  int LastError; // ebx
  _QWORD *v3; // rsi
  char *v5; // rcx
  __int64 v6; // rax
  __int128 v7; // xmm1
  _QWORD *v8; // rax
  void *v9; // rdx
  const char *v10; // r9
  tip2::details::TipRegistryEnrichedAggregateResultsStorage *result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  wil::details *v13; // [rsp+30h] [rbp+8h] BYREF

  LastError = 0;
  *(_DWORD *)this = -2147418113;
  v3 = (_QWORD *)((char *)this + 16);
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  v5 = (char *)this + 24;
  v6 = 3LL;
  do
  {
    *(_OWORD *)v5 = *(_OWORD *)a2;
    *((_OWORD *)v5 + 1) = *((_OWORD *)a2 + 1);
    *((_OWORD *)v5 + 2) = *((_OWORD *)a2 + 2);
    *((_OWORD *)v5 + 3) = *((_OWORD *)a2 + 3);
    *((_OWORD *)v5 + 4) = *((_OWORD *)a2 + 4);
    *((_OWORD *)v5 + 5) = *((_OWORD *)a2 + 5);
    *((_OWORD *)v5 + 6) = *((_OWORD *)a2 + 6);
    v5 += 128;
    v7 = *((_OWORD *)a2 + 7);
    a2 = (const struct tip2::details::TipProcessIdentity *)((char *)a2 + 128);
    *((_OWORD *)v5 - 1) = v7;
    --v6;
  }
  while ( v6 );
  *(_QWORD *)v5 = *(_QWORD *)a2;
  *((_DWORD *)v5 + 2) = *((_DWORD *)a2 + 2);
  if ( *((_BYTE *)this + 416) )
  {
    v8 = (_QWORD *)tip2::details::TipRegistryEnrichedAggregateResultsStorage::CreateLock(this, &v13, 128LL);
    __4__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___wil__QEAAAEAV01___QEAV01__Z(
      v3,
      v8);
    __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
      &v13,
      v9);
    if ( !*v3 )
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x1B9,
                    (int)"mincore\\testinproduction\\include\\tip_storage_durable_enriched_registry.h",
                    v10);
  }
  else
  {
    LastError = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B6,
      (int)"mincore\\testinproduction\\include\\tip_storage_durable_enriched_registry.h",
      (const char *)0x80070057LL);
  }
  result = this;
  *(_DWORD *)this = LastError;
  return result;
}
