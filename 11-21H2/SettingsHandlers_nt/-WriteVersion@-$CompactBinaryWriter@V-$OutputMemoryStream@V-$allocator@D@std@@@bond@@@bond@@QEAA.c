/*
 * XREFs of ?WriteVersion@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXXZ @ 0x1800E02F8
 * Callers:
 *     ??$marshal@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@@Z @ 0x1800DC594 (--$marshal@V-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@cloud_store@wil@@CA-AV-$com_p.c)
 *     ??$marshal@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@@Z @ 0x1801BF528 (--$marshal@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@cloud_store@.c)
 *     ??$marshal@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@@Z @ 0x1801BF684 (--$marshal@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@cloud_s.c)
 * Callees:
 *     ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z @ 0x1800E0058 (-Write@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXPEBXI@Z.c)
 */

void *__fastcall bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteVersion(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  char *v5; // rdx
  __int64 v6; // r8
  void *result; // rax

  v2 = *a1;
  v3 = *(unsigned int *)(v2 + 28);
  if ( v3 + (unsigned __int64)*(unsigned int *)(v2 + 32) + 2 > *(unsigned int *)(v2 + 24) )
  {
    bond::OutputMemoryStream<std::allocator<char>>::Write(v2, "CB", 2u);
  }
  else
  {
    *(_WORD *)(v3 + *(_QWORD *)(v2 + 48)) = 16963;
    *(_DWORD *)(v2 + 28) += 2;
  }
  v4 = *a1;
  v5 = (char *)(a1 + 2);
  v6 = *(unsigned int *)(*a1 + 28);
  if ( v6 + (unsigned __int64)*(unsigned int *)(*a1 + 32) + 2 > *(unsigned int *)(*a1 + 24) )
    return bond::OutputMemoryStream<std::allocator<char>>::Write(*a1, v5, 2u);
  result = (void *)*(unsigned __int16 *)v5;
  *(_WORD *)(v6 + *(_QWORD *)(v4 + 48)) = (_WORD)result;
  *(_DWORD *)(v4 + 28) += 2;
  return result;
}
