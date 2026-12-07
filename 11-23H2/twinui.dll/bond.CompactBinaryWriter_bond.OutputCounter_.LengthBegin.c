/*
 * XREFs of ?LengthBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@IEAAXAEAVOutputCounter@2@@Z
 * Callers:
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@@Z
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBV?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@@Z
 *     ??$Read@USchema@BoolWithMetadata@DoNotDisturb@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBUBoolWithMetadata@DoNotDisturb@Data@Windows@@V?$StaticParser@AEBUBoolWithMetadata@DoNotDisturb@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@BoolWithMetadata@DoNotDisturb@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z
 *     ??$Read@USchema@QuietHoursProfile@DoNotDisturb@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@QuietHoursProfile@DoNotDisturb@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z
 *     ??$Read@USchema@QuietHoursSettings@DoNotDisturb@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@QuietHoursSettings@DoNotDisturb@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z
 * Callees:
 *     ?grow@?$SimpleArray@I$0EA@@detail@bond@@AEAAXI@Z
 */

__int64 __fastcall bond::CompactBinaryWriter<bond::OutputCounter>::LengthBegin(__int64 a1, int *a2)
{
  unsigned int v3; // eax
  __int64 v4; // rbx
  int v5; // edx
  int v6; // edx
  __int64 result; // rax

  v3 = *(_DWORD *)(a1 + 24);
  v4 = a1 + 296;
  v5 = *(_DWORD *)(a1 + 296);
  if ( v3 >= *(_DWORD *)(a1 + 28) )
  {
    bond::detail::SimpleArray<unsigned int,64>::grow((unsigned int *)(a1 + 24), v5);
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 288) + 4LL * v3) = v5;
    ++*(_DWORD *)(a1 + 24);
  }
  v6 = *a2;
  if ( *(_DWORD *)v4 >= *(_DWORD *)(v4 + 4) )
  {
    return bond::detail::SimpleArray<unsigned int,64>::grow((unsigned int *)v4, v6);
  }
  result = *(_QWORD *)(v4 + 264);
  *(_DWORD *)(result + 4LL * (unsigned int)(*(_DWORD *)v4)++) = v6;
  return result;
}
