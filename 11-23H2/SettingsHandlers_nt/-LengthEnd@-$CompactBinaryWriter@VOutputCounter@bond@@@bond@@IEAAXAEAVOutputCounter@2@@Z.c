/*
 * XREFs of ?LengthEnd@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@IEAAXAEAVOutputCounter@2@@Z @ 0x1800DA834
 * Callers:
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Z @ 0x1801BF354 (--$DoublePassApply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$al_ea_1801BF354.c)
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Z @ 0x1801BF490 (--$DoublePassApply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$al_ea_1801BF490.c)
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Z @ 0x1801CBB40 (--$DoublePassApply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$al_ea_1801CBB40.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall bond::CompactBinaryWriter<bond::OutputCounter>::LengthEnd(__int64 a1, int *a2)
{
  __int64 v2; // r9
  __int64 v3; // rax
  unsigned int v4; // ecx
  int v5; // r8d
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  int v9; // eax
  __int64 result; // rax

  v2 = *(unsigned int *)(*(_QWORD *)(a1 + 288) + 4LL * (unsigned int)--*(_DWORD *)(a1 + 24));
  v3 = *(_QWORD *)(a1 + 560);
  v4 = *a2 - *(_DWORD *)(v3 + 4 * v2);
  *(_DWORD *)(v3 + 4 * v2) = v4;
  v5 = *a2;
  v6 = v4 >> 7;
  if ( v6 )
  {
    v7 = v6 >> 7;
    if ( v7 )
    {
      v8 = v7 >> 7;
      if ( v8 )
        v9 = 5 - (v8 < 0x80);
      else
        v9 = 3;
      result = (unsigned int)(v5 + v9);
    }
    else
    {
      result = (unsigned int)(v5 + 2);
    }
  }
  else
  {
    result = (unsigned int)(v5 + 1);
  }
  *a2 = result;
  return result;
}
