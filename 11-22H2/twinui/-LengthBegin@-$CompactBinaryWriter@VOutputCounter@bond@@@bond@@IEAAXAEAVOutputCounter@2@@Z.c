/*
 * XREFs of ?LengthBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@IEAAXAEAVOutputCounter@2@@Z @ 0x1803E7B14
 * Callers:
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBV?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@@Z @ 0x1800C5454 (--$DoublePassApply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$al_ea_1800C5454.c)
 *     ??$Read@USchema@BoolWithMetadata@DoNotDisturb@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBUBoolWithMetadata@DoNotDisturb@Data@Windows@@V?$StaticParser@AEBUBoolWithMetadata@DoNotDisturb@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@BoolWithMetadata@DoNotDisturb@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x1800C6220 (--$Read@USchema@BoolWithMetadata@DoNotDisturb@Data@Windows@@V-$Serializer@V-$Compac_ea_1800C6220.c)
 *     ??$Read@USchema@QuietHoursProfile@DoNotDisturb@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@QuietHoursProfile@DoNotDisturb@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x1800C62CC (--$Read@USchema@QuietHoursProfile@DoNotDisturb@Data@Windows@@V-$Serializer@V-$CompactBinaryWrite.c)
 *     ??$Read@USchema@QuietHoursSettings@DoNotDisturb@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@QuietHoursSettings@DoNotDisturb@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x1800C6438 (--$Read@USchema@QuietHoursSettings@DoNotDisturb@Data@Windows@@V-$Serializer@V-$Comp_ea_1800C6438.c)
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@@Z @ 0x1803E3DD4 (--$DoublePassApply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$al_ea_1803E3DD4.c)
 * Callees:
 *     ?grow@?$SimpleArray@I$0EA@@detail@bond@@AEAAXI@Z @ 0x1803E8B60 (-grow@-$SimpleArray@I$0EA@@detail@bond@@AEAAXI@Z.c)
 */

__int64 __fastcall bond::CompactBinaryWriter<bond::OutputCounter>::LengthBegin(__int64 a1, unsigned int *a2)
{
  unsigned int v3; // eax
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 result; // rax

  v3 = *(_DWORD *)(a1 + 24);
  v4 = a1 + 296;
  v5 = *(unsigned int *)(a1 + 296);
  if ( v3 >= *(_DWORD *)(a1 + 28) )
  {
    bond::detail::SimpleArray<unsigned int,64>::grow(a1 + 24, v5);
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 288) + 4LL * v3) = v5;
    ++*(_DWORD *)(a1 + 24);
  }
  v6 = *a2;
  if ( *(_DWORD *)v4 >= *(_DWORD *)(v4 + 4) )
    return bond::detail::SimpleArray<unsigned int,64>::grow(v4, v6);
  result = *(_QWORD *)(v4 + 264);
  *(_DWORD *)(result + 4LL * (unsigned int)(*(_DWORD *)v4)++) = v6;
  return result;
}
