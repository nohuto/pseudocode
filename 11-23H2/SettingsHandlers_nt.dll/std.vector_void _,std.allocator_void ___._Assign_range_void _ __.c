/*
 * XREFs of ??$_Assign_range@PEAPEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXPEAPEAX0Uforward_iterator_tag@1@@Z
 * Callers:
 *     ??$?0V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@QEAA@V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@@Z
 *     ??$?0V_lambda_9ec3d86887f4be16a2220abaeed64b3b_@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAA@V_lambda_9ec3d86887f4be16a2220abaeed64b3b_@@@Z
 *     ??$?0V_lambda_afe60091c43ed97ea6525f763b68dadb_@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@@Z
 *     ??$?0V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@@?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@@Z
 *     ?_SetTaskCreationCallstack@?$task@E@Concurrency@@QEAAXAEBV_TaskCreationCallstack@details@2@@Z
 *     Concurrency::create_task__lambda_05c8e75cd69bad7926271c4f6803d06d___
 *     Concurrency::create_task__lambda_28234a5da7300f4b318342b252b5c4b8___
 *     Concurrency::create_task__lambda_67376dacdcbc8defca871dffbe4ae28f___
 *     Concurrency::create_task__lambda_8b59e9fea287441c9f24b7cbbb7115d6___
 *     Concurrency::create_task__lambda_91a0b82df6779c4125b92fdfa74fdac6___
 *     Concurrency::create_task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___
 *     Concurrency::create_task__lambda_b9c05e71b9388a44223d0384fc7f3fe7___
 *     Concurrency::create_task__lambda_f1dbb7c63f6728a471796883cb1863c2___
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::then__lambda_b220e006eac5c2ef40d0e33ed725feab___
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::then__lambda_67f694dbf616e8e526038b6637cc18ce___
 * Callees:
 *     ?_Clear_and_reserve_geometric@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAX_K@Z
 *     memmove_0
 */

char *__fastcall std::vector<void *>::_Assign_range<void * *>(void **a1, const void *a2, __int64 a3)
{
  size_t v4; // rsi
  unsigned __int64 v6; // rdx
  char *v7; // rbx
  char *result; // rax

  v4 = a3 - (_QWORD)a2;
  v6 = (a3 - (__int64)a2) >> 3;
  if ( v6 > ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 3 )
  {
    std::vector<void *>::_Clear_and_reserve_geometric(a1, v6);
  }
  v7 = (char *)*a1;
  memmove_0(*a1, a2, v4);
  result = &v7[v4];
  a1[1] = &v7[v4];
  return result;
}
