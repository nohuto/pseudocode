/*
 * XREFs of ??$Read@USchema@RadialControllerActionsCache@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@@?$ParserInheritance@AEBURadialControllerActionsCache@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerActionsCache@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerActionsCache@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@2@@Z @ 0x1802457AC
 * Callers:
 *     ??$DoublePassApply@UBuiltInProtocols@bond@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@URadialControllerActionsCache@Input@Data@Windows@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@1@AEBURadialControllerActionsCache@Input@Data@Windows@@@Z @ 0x1802448DC (--$DoublePassApply@UBuiltInProtocols@bond@@V-$Serializer@V-$CompactBinaryWriter@V-$_ea_1802448DC.c)
 *     ??$Field@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@Z @ 0x180244E10 (--$Field@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerA.c)
 * Callees:
 *     ?LengthEnd@?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@IEAAXAEAUtype@CompactBinaryCounter@2@@Z @ 0x180135268 (-LengthEnd@-$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@IEAAXAEAUtype@CompactBi.c)
 *     ?grow@?$SimpleArray@I$0EA@@detail@bond@@AEAAXI@Z @ 0x180137708 (-grow@-$SimpleArray@I$0EA@@detail@bond@@AEAAXI@Z.c)
 *     ??$Field@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180244D4C (--$Field@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$Serializer@V-$CompactB.c)
 */

char __fastcall bond::detail::ParserInheritance<Windows::Data::Input::RadialControllerActionsCache const &,bond::StaticParser<Windows::Data::Input::RadialControllerActionsCache const &>>::Read<Windows::Data::Input::RadialControllerActionsCache::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>>(
        __int64 *a1,
        __int64 a2,
        int ***a3)
{
  int **v5; // rax
  int *v6; // r14
  __int64 v7; // r8
  int **v8; // rbx
  int v9; // edx
  int v10; // edx
  char v11; // bl
  int **v12; // rcx
  int *v13; // rax

  if ( !*((_BYTE *)a3 + 8) )
  {
    v5 = *a3;
    v6 = **a3;
    v7 = (__int64)(*a3 + 3);
    v8 = v5 + 37;
    v9 = *((_DWORD *)v5 + 74);
    if ( *(_DWORD *)v7 >= *(_DWORD *)(v7 + 4) )
      bond::detail::SimpleArray<unsigned int,64>::grow((unsigned int *)v7, v9);
    else
      *(_DWORD *)(*(_QWORD *)(v7 + 264) + 4LL * (unsigned int)(*(_DWORD *)v7)++) = v9;
    v10 = *v6;
    if ( *(_DWORD *)v8 >= *((_DWORD *)v8 + 1) )
      bond::detail::SimpleArray<unsigned int,64>::grow((unsigned int *)v8, v10);
    else
      v8[33][(*(_DWORD *)v8)++] = v10;
  }
  v11 = bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>::Field<std::wstring>(
          a3,
          10LL,
          (__int64)&Windows::Data::Input::RadialControllerActionsCache::Schema::s_displayName_metadata,
          *a1);
  if ( !v11 )
  {
    v11 = bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>::Field<std::wstring>(
            a3,
            20LL,
            (__int64)&Windows::Data::Input::RadialControllerActionsCache::Schema::s_imagePath_metadata,
            *a1 + 32);
    if ( !v11 )
      v11 = bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>::Field<std::wstring>(
              a3,
              30LL,
              (__int64)&Windows::Data::Input::RadialControllerActionsCache::Schema::s_iconPath_metadata,
              *a1 + 64);
  }
  v12 = *a3;
  v13 = **a3;
  if ( *((_BYTE *)a3 + 8) )
  {
    ++*v13;
  }
  else
  {
    ++*v13;
    bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>::LengthEnd((__int64)v12, *v12);
  }
  return v11;
}
