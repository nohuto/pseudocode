/*
 * XREFs of ?LengthEnd@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@IEAAXAEAVOutputCounter@2@@Z @ 0x1803E7B84
 * Callers:
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBV?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@@Z @ 0x1800C5454 (--$DoublePassApply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$al_ea_1800C5454.c)
 *     ??$Read@USchema@BoolWithMetadata@DoNotDisturb@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBUBoolWithMetadata@DoNotDisturb@Data@Windows@@V?$StaticParser@AEBUBoolWithMetadata@DoNotDisturb@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@BoolWithMetadata@DoNotDisturb@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x1800C6220 (--$Read@USchema@BoolWithMetadata@DoNotDisturb@Data@Windows@@V-$Serializer@V-$Compac_ea_1800C6220.c)
 *     ??$Read@USchema@QuietHoursProfile@DoNotDisturb@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@QuietHoursProfile@DoNotDisturb@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x1800C62CC (--$Read@USchema@QuietHoursProfile@DoNotDisturb@Data@Windows@@V-$Serializer@V-$CompactBinaryWrite.c)
 *     ??$Read@USchema@QuietHoursSettings@DoNotDisturb@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@QuietHoursSettings@DoNotDisturb@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x1800C6438 (--$Read@USchema@QuietHoursSettings@DoNotDisturb@Data@Windows@@V-$Serializer@V-$Comp_ea_1800C6438.c)
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@@Z @ 0x1803E3DD4 (--$DoublePassApply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$al_ea_1803E3DD4.c)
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
