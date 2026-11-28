/*
 * XREFs of ??$Write@H@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBH@Z @ 0x1800D650C
 * Callers:
 *     ??$Read@USchema@LunarCalendar@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@LunarCalendar@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x1800D5FC4 (--$Read@USchema@LunarCalendar@Data@Windows@@V-$Serializer@V-$CompactBinaryWriter@VOutputCounter@.c)
 *     ??$Field@H@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBH@Z @ 0x1801EE3AC (--$Field@H@-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMet.c)
 *     ??$Field@V?$vector@HV?$allocator@H@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801EEA64 (--$Field@V-$vector@HV-$allocator@H@std@@@std@@@-$Serializer@V-$CompactBinaryWriter@VOutputCounte.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall bond::CompactBinaryWriter<bond::OutputCounter>::Write<int>(int **a1, int *a2)
{
  int *v2; // r8
  unsigned int v3; // edx
  int v4; // ecx
  unsigned int v5; // edx
  unsigned int v6; // edx
  int v7; // eax
  __int64 result; // rax

  v2 = *a1;
  v3 = ((2 * *a2) ^ (unsigned int)(*a2 >> 31)) >> 7;
  v4 = **a1;
  if ( v3 )
  {
    v5 = v3 >> 7;
    if ( v5 )
    {
      v6 = v5 >> 7;
      if ( v6 )
        v7 = 5 - (v6 < 0x80);
      else
        v7 = 3;
      result = (unsigned int)(v4 + v7);
    }
    else
    {
      result = (unsigned int)(v4 + 2);
    }
  }
  else
  {
    result = (unsigned int)(v4 + 1);
  }
  *v2 = result;
  return result;
}
