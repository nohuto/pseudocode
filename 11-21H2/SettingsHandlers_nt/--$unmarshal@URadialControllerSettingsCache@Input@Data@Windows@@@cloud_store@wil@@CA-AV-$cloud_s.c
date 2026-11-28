/*
 * XREFs of ??$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1801C07A0
 * Callers:
 *     ??$call_load@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801BDEA8 (--$call_load@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x180058310 (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x18005CBAC (--1shared_count@detail@boost@@QEAA@XZ.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x18005EAC4 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1800601D0 (-ReadFieldBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_en.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x180060BBC (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x180060E0C (-UnknownProtocolException@bond@@YAXXZ.c)
 *     ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x180064630 (-buffer_to_blob@cloud_store@wil@@CA-AVblob@bond@@AEBV-$com_ptr_t@UIBuffer@Streams@Storage@Window.c)
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@URadialControllerSettingsCache@Input@Data@Windows@@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@$0A@$1?s_appConfigurations_metadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@mpl@boost@@@mpl@boost@@V?$To@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@bond@@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAAXAEBU?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@URadialControllerSettingsCache@Input@Data@Windows@@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@$0A@$1?s_appConfigurations_metadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@mpl@boost@@@mpl@boost@@AEAGAEAW4BondDataType@5_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x1801B9450 (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$00@mpl@boost@@U-$FieldTemplate@$09Uoptional_field_mo.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall wil::cloud_store::unmarshal<Windows::Data::Input::RadialControllerSettingsCache>(
        __int64 a1,
        __int64 *a2,
        char a3)
{
  __int64 v5; // r14
  _QWORD *v6; // rax
  int v7; // eax
  __int64 v8; // rsi
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // r12
  volatile signed __int32 *v15; // rsi
  __int64 v16; // r15
  unsigned int v17; // r13d
  bond *v18; // rcx
  __int16 v19; // ax
  __int64 v20; // rdx
  const char *v21; // r9
  int v23; // [rsp+20h] [rbp-178h]
  __int64 v24; // [rsp+38h] [rbp-160h] BYREF
  __int64 *v25; // [rsp+40h] [rbp-158h] BYREF
  __int64 v26; // [rsp+48h] [rbp-150h] BYREF
  char v27; // [rsp+50h] [rbp-148h]
  __int64 v28; // [rsp+58h] [rbp-140h] BYREF
  volatile signed __int32 *v29; // [rsp+60h] [rbp-138h] BYREF
  __int64 v30; // [rsp+68h] [rbp-130h]
  unsigned int v31; // [rsp+70h] [rbp-128h]
  int v32; // [rsp+78h] [rbp-120h]
  __int16 v33; // [rsp+80h] [rbp-118h]
  __int64 v34; // [rsp+88h] [rbp-110h] BYREF
  volatile signed __int32 *v35[2]; // [rsp+90h] [rbp-108h] BYREF
  unsigned int v36; // [rsp+A0h] [rbp-F8h]
  int v37; // [rsp+A8h] [rbp-F0h]
  __int16 v38; // [rsp+B0h] [rbp-E8h]
  int v39; // [rsp+B8h] [rbp-E0h] BYREF
  __int64 *v40; // [rsp+C0h] [rbp-D8h]
  bond::InputBuffer *v41; // [rsp+C8h] [rbp-D0h] BYREF
  char v42; // [rsp+D0h] [rbp-C8h]
  __int64 v43; // [rsp+E0h] [rbp-B8h]
  volatile signed __int32 *v44[2]; // [rsp+E8h] [rbp-B0h] BYREF
  unsigned int v45; // [rsp+F8h] [rbp-A0h]
  int v46; // [rsp+100h] [rbp-98h]
  __int128 v47; // [rsp+108h] [rbp-90h]
  __int128 v48; // [rsp+118h] [rbp-80h] BYREF
  __int64 *v49; // [rsp+128h] [rbp-70h]
  __int16 v50; // [rsp+130h] [rbp-68h]
  char v51[8]; // [rsp+138h] [rbp-60h] BYREF
  volatile signed __int32 *v52; // [rsp+140h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]
  __int64 v56; // [rsp+1A8h] [rbp+10h] BYREF
  int v57; // [rsp+1B8h] [rbp+20h] BYREF

  v5 = a1;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  v6 = operator new(0xA0uLL);
  *v6 = v6;
  v6[1] = v6;
  v6[2] = v6;
  *((_WORD *)v6 + 12) = 257;
  *(_QWORD *)v5 = v6;
  *(_QWORD *)(v5 + 24) = 0LL;
  *(_WORD *)(v5 + 32) = 1;
  *(_BYTE *)(v5 + 34) = 1;
  v7 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*a2 + 64))(a2, v5 + 16);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1501LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v7,
      v23);
  if ( (a3 & 2) != 0 )
  {
    v8 = *(_QWORD *)(v5 + 24);
    *(_QWORD *)(v5 + 24) = a2;
    (*(void (__fastcall **)(__int64 *))(*a2 + 8))(a2);
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    *(_BYTE *)(v5 + 34) = 0;
  }
  v24 = 0LL;
  v9 = *a2;
  v25 = &v24;
  v26 = 0LL;
  v27 = 1;
  v10 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v9 + 56))(a2, &v26);
  if ( v10 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1515LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v10,
      v23);
  if ( v27 )
  {
    v11 = *v25;
    *v25 = v26;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v12 = v24;
  if ( v24 )
  {
    v56 = v24;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 8LL))(v24);
    v13 = wil::cloud_store::buffer_to_blob((__int64)v51, &v56);
    v14 = *(_QWORD *)v13;
    v43 = *(_QWORD *)v13;
    v15 = *(volatile signed __int32 **)(v13 + 8);
    v44[0] = v15;
    if ( v15 )
    {
      _InterlockedAdd(v15 + 2, 1u);
      v12 = v56;
    }
    v16 = *(_QWORD *)(v13 + 16);
    v44[1] = (volatile signed __int32 *)v16;
    v17 = *(_DWORD *)(v13 + 24);
    v45 = v17;
    v46 = 0;
    boost::detail::shared_count::~shared_count(&v52);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    v28 = v14;
    v29 = v15;
    if ( v15 )
    {
      _InterlockedAdd(v15 + 2, 1u);
      v14 = v28;
    }
    try
    {
      v30 = v16;
      v31 = v17;
      v32 = 0;
      v33 = 1;
      if ( v17 < 2 )
        bond::InputBuffer::EofException((bond::InputBuffer *)&v28, 2);
      v32 = 2;
      if ( v17 - 2 < 2 )
        bond::InputBuffer::EofException((bond::InputBuffer *)&v28, 2);
      v18 = (bond *)*(unsigned __int16 *)(v16 + 2);
      v19 = *(_WORD *)(v16 + 2);
      v33 = v19;
      v32 = 4;
      if ( *(_WORD *)v16 != 16963 || (unsigned __int16)v18 > 2u )
        bond::UnknownProtocolException(v18);
      v34 = v14;
      v35[0] = v15;
      if ( v15 )
      {
        _InterlockedAdd(v15 + 2, 1u);
        v19 = v33;
        v17 = v31;
        v16 = v30;
      }
      v35[1] = (volatile signed __int32 *)v16;
      v36 = v17;
      v37 = 4;
      v38 = v19;
      v40 = &v34;
      v47 = 0LL;
      v48 = 0LL;
      v49 = &v34;
      v50 = 0;
      v26 = v5;
      v41 = (bond::InputBuffer *)&v34;
      v42 = 0;
      if ( (_WORD)v18 == 2 )
        bond::InputBuffer::ReadVariableUnsigned<unsigned int>((bond::InputBuffer *)&v34, &v39);
      LOWORD(v25) = -1;
      bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(
        (bond::InputBuffer *)&v34,
        &v57,
        (unsigned __int16 *)&v56);
      bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<1>,bond::reflection::FieldTemplate<10,bond::reflection::optional_field_modifier,Windows::Data::Input::RadialControllerSettingsCache,std::map<std::wstring,Windows::Data::Input::RadialControllerActionsCache>,0,&private: static bond::Metadata const Windows::Data::Input::RadialControllerSettingsCache::Schema::s_appConfigurations_metadata>,boost::mpl::l_end>>,bond::To<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>>>(
        &v41,
        v20,
        (unsigned __int16 *)&v56,
        &v57,
        (__int64)&v25);
      if ( !v42 )
      {
        while ( v57 )
        {
          if ( v57 != 1 )
            bond::CompactBinaryReader<bond::InputBuffer>::Skip(v41, v57);
          bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(v41, &v57, (unsigned __int16 *)&v56);
        }
      }
      boost::detail::shared_count::~shared_count((volatile signed __int32 **)&v48 + 1);
      boost::detail::shared_count::~shared_count(v35);
      *(_BYTE *)(v5 + 32) = 0;
      boost::detail::shared_count::~shared_count(&v29);
    }
    catch ( bond::Exception )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x5FE,
        (int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
        v21);
      *(_BYTE *)(a1 + 33) = 1;
      v5 = a1;
    }
    boost::detail::shared_count::~shared_count(v44);
    v12 = v24;
  }
  if ( v12 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  return v5;
}
