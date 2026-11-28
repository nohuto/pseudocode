/*
 * XREFs of ??$AssignToField@U?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@UsnapAssistFlyoutEnabled_type@var@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@UsnapAssistEnabled_type@var@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UaeroSnapEnabled_type@var@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@V?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@?$To@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@4@@bond@@AEBA_NAEBU?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@UsnapAssistFlyoutEnabled_type@var@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@UsnapAssistEnabled_type@var@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UaeroSnapEnabled_type@var@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@GAEBV?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@1@@Z @ 0x18021A7BC
 * Callers:
 *     ??$BasicTypeField@V?$To@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@4@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@4@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x18021AABC (--$BasicTypeField@V-$To@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wi.c)
 * Callees:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1800A6BC8 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 */

char __fastcall bond::To<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>,bond::BuiltInProtocols,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::AssignToField<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<3>,Windows::Data::Settings::MultiTasking::SnapWindows::Schema::var::snapAssistFlyoutEnabled_type,boost::mpl::l_item<boost::mpl::long_<2>,Windows::Data::Settings::MultiTasking::SnapWindows::Schema::var::snapAssistEnabled_type,boost::mpl::l_item<boost::mpl::long_<1>,Windows::Data::Settings::MultiTasking::SnapWindows::Schema::var::aeroSnapEnabled_type,boost::mpl::l_end>>>>,bond::value<bool,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int64 a4)
{
  bond::InputBuffer *v4; // r8
  _BYTE *v5; // r10
  __int64 v6; // r10

  switch ( a3 )
  {
    case 2:
      v4 = *(bond::InputBuffer **)a4;
      v5 = (_BYTE *)(*(_QWORD *)(a1 + 8) + 2LL);
      *(_BYTE *)(a4 + 8) = 0;
      if ( *((_DWORD *)v4 + 4) == *((_DWORD *)v4 + 6) )
        bond::InputBuffer::EofException(v4, 1u);
LABEL_11:
      *v5 = *(_BYTE *)(*((unsigned int *)v4 + 6) + *(_QWORD *)v4);
LABEL_12:
      ++*((_DWORD *)v4 + 6);
      return 0;
    case 1:
      v4 = *(bond::InputBuffer **)a4;
      v6 = *(_QWORD *)(a1 + 8);
      *(_BYTE *)(a4 + 8) = 0;
      if ( *((_DWORD *)v4 + 4) == *((_DWORD *)v4 + 6) )
        bond::InputBuffer::EofException(v4, 1u);
      *(_BYTE *)(v6 + 1) = *(_BYTE *)(*((unsigned int *)v4 + 6) + *(_QWORD *)v4);
      goto LABEL_12;
    case 0:
      v5 = *(_BYTE **)(a1 + 8);
      *(_BYTE *)(a4 + 8) = 0;
      v4 = *(bond::InputBuffer **)a4;
      if ( *(_DWORD *)(*(_QWORD *)a4 + 16LL) == *(_DWORD *)(*(_QWORD *)a4 + 24LL) )
        bond::InputBuffer::EofException(*(bond::InputBuffer **)a4, 1u);
      goto LABEL_11;
  }
  return 0;
}
