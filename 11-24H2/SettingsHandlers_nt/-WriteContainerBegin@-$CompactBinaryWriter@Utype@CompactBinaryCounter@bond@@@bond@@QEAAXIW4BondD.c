/*
 * XREFs of ?WriteContainerBegin@?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@QEAAXIW4BondDataType@3_bond_enumerators@2@@Z @ 0x180251DF0
 * Callers:
 *     ??$Field@V?$vector@HV?$allocator@H@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x180244F68 (--$Field@V-$vector@HV-$allocator@H@std@@@std@@@-$Serializer@V-$CompactBinaryWriter@Utype@Compact.c)
 *     ??$Write@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@AEBAXAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@Z @ 0x180247E8C (--$Write@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@URadialC.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>::WriteContainerBegin(
        __int64 a1,
        unsigned int a2)
{
  unsigned __int64 result; // rax
  unsigned int v3; // edx
  int *v4; // rcx
  int v5; // r8d
  unsigned int v6; // edx
  unsigned int v7; // edx
  int v8; // eax

  if ( *(_WORD *)(a1 + 16) == 2 && a2 < 7 )
  {
    result = *(_QWORD *)a1;
    ++**(_DWORD **)a1;
  }
  else
  {
    v3 = a2 >> 7;
    ++**(_DWORD **)a1;
    v4 = *(int **)a1;
    v5 = *v4;
    if ( v3 )
    {
      v6 = v3 >> 7;
      if ( v6 )
      {
        v7 = v6 >> 7;
        if ( v7 )
          v8 = 5 - (v7 < 0x80);
        else
          v8 = 3;
        result = (unsigned int)(v5 + v8);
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
    *v4 = result;
  }
  return result;
}
