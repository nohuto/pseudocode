/*
 * XREFs of ??$WriteVariableUnsigned@I@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXI@Z @ 0x1800D655C
 * Callers:
 *     ??$Read@USchema@LunarCalendar@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@LunarCalendar@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@2@@Z @ 0x1800D5F20 (--$Read@USchema@LunarCalendar@Data@Windows@@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemory.c)
 *     ??$WriteVariableUnsigned@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@I@bond@@YAXAEAV?$OutputMemoryStream@V?$allocator@D@std@@@0@I@Z @ 0x1800D660C (--$WriteVariableUnsigned@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@I@bond@@YAXAEAV-$Outpu.c)
 *     ?WriteStructBegin@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXAEBUMetadata@2@_N@Z @ 0x1800DB808 (-WriteStructBegin@-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@bond@@.c)
 *     ??$Field@H@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBH@Z @ 0x1801EE354 (--$Field@H@-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@.c)
 *     ??$Field@V?$vector@HV?$allocator@H@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801EE9CC (--$Field@V-$vector@HV-$allocator@H@std@@@std@@@-$Serializer@V-$CompactBinaryWriter@V-$OutputMemo.c)
 *     ??$Write@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801F1414 (--$Write@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$CompactBinaryWriter@V-.c)
 *     ?WriteContainerBegin@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXIU?$pair@W4BondDataType@1_bond_enumerators@bond@@W41123@@std@@@Z @ 0x1801FBEA8 (-WriteContainerBegin@-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@bon.c)
 *     ?WriteContainerBegin@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXIW4BondDataType@3_bond_enumerators@2@@Z @ 0x1801FBEFC (-WriteContainerBegin@-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std_ea_1801FBEFC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall bond::OutputMemoryStream<std::allocator<char>>::WriteVariableUnsigned<unsigned int>(
        __int64 a1,
        unsigned int a2)
{
  __int64 v3; // r9
  __int64 result; // rax
  unsigned int v5; // ecx
  unsigned int v6; // edx
  unsigned int v7; // ecx
  unsigned int v8; // edx
  int v9; // edx

  v3 = *(unsigned int *)(a1 + 28);
  if ( v3 + (unsigned __int64)*(unsigned int *)(a1 + 32) + 4 >= *(unsigned int *)(a1 + 24) )
    return bond::GenericWriteVariableUnsigned<bond::OutputMemoryStream<std::allocator<char>>,unsigned int>(a1, a2);
  result = *(_QWORD *)(a1 + 48);
  v5 = a2 >> 7;
  if ( a2 >> 7 )
  {
    *(_BYTE *)(v3 + result) = a2 | 0x80;
    v6 = a2 >> 14;
    if ( v5 >> 7 )
    {
      *(_BYTE *)(v3 + result + 1) = v5 | 0x80;
      v7 = v5 >> 14;
      if ( v6 >> 7 )
      {
        *(_BYTE *)(v3 + result + 2) = v6 | 0x80;
        v8 = v6 >> 14;
        if ( v7 >> 7 )
        {
          *(_BYTE *)(v3 + result + 4) = v8;
          LOBYTE(v7) = v7 | 0x80;
          v9 = 5;
        }
        else
        {
          v9 = 4;
        }
        *(_BYTE *)(v3 + result + 3) = v7;
      }
      else
      {
        *(_BYTE *)(v3 + result + 2) = v6;
        v9 = 3;
      }
    }
    else
    {
      *(_BYTE *)(v3 + result + 1) = v5;
      v9 = 2;
    }
  }
  else
  {
    *(_BYTE *)(v3 + result) = a2;
    v9 = 1;
  }
  *(_DWORD *)(a1 + 28) += v9;
  return result;
}
