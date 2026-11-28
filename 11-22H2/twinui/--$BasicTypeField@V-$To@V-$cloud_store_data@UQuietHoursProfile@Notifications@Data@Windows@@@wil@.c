/*
 * XREFs of ??$BasicTypeField@V?$To@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x1800C4018
 * Callers:
 *     ??$UnknownFieldOrTypeMismatch@U?$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@UQuietHoursProfile@Notifications@Data@Windows@@_N$0A@$1?s_isInitialized_metadata@Schema@QuietHoursProfile@Notifications@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$To@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@@bond@@@3@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBU?$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@UQuietHoursProfile@Notifications@Data@Windows@@_N$0A@$1?s_isInitialized_metadata@Schema@QuietHoursProfile@Notifications@Data@Windows@@0UMetadata@bond@@B@reflection@1@GW4BondDataType@4_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x1800C8B68 (--$UnknownFieldOrTypeMismatch@U-$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@UQui.c)
 * Callees:
 *     ??1?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x180296DE0 (--1-$value@CAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 *     ??1?$value@IAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x180296E00 (--1-$value@IAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 *     ??1?$value@MAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x180296E20 (--1-$value@MAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 *     ??1?$value@NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x180296E40 (--1-$value@NAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 *     ??1?$value@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x180296E80 (--1-$value@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAV-$CompactBinaryRead.c)
 *     ??1?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x180296EA0 (--1-$value@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAV-$CompactBinaryRead.c)
 *     ??1?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x180296F00 (--1-$value@_NAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x180299440 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall bond::detail::BasicTypeField<bond::To<wil::cloud_store_data<Windows::Data::Notifications::QuietHoursProfile>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Notifications::QuietHoursProfile>>>,bond::CompactBinaryReader<bond::InputBuffer>>(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        bond::InputBuffer *a5)
{
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d
  _BYTE *v10; // rdx
  int v11; // r8d
  int v12; // r8d
  int v13; // r8d
  int v14; // r8d
  int v15; // r8d
  bond::InputBuffer *v17; // [rsp+20h] [rbp-10h] BYREF
  char v18; // [rsp+28h] [rbp-8h]

  if ( a3 > 8 )
  {
    v11 = a3 - 9;
    if ( !v11 )
    {
      v17 = a5;
      v18 = 1;
      bond::value<std::string,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<std::string,bond::CompactBinaryReader<bond::InputBuffer> &,void>(&v17);
      return 0;
    }
    v12 = v11 - 5;
    if ( !v12 )
      goto LABEL_11;
    v13 = v12 - 1;
    if ( !v13 )
      goto LABEL_10;
    v14 = v13 - 1;
    if ( !v14 )
      goto LABEL_10;
    v15 = v14 - 1;
    if ( !v15 )
      goto LABEL_10;
    if ( v15 == 1 )
    {
      v17 = a5;
      v18 = 1;
      bond::value<std::wstring,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<std::wstring,bond::CompactBinaryReader<bond::InputBuffer> &,void>(&v17);
    }
  }
  else
  {
    if ( a3 == 8 )
    {
      v17 = a5;
      v18 = 1;
      bond::value<double,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<double,bond::CompactBinaryReader<bond::InputBuffer> &,void>(&v17);
      return 0;
    }
    v5 = a3 - 2;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          v8 = v7 - 1;
          if ( v8 )
          {
            v9 = v8 - 1;
            if ( v9 )
            {
              if ( v9 == 1 )
              {
                v17 = a5;
                v18 = 1;
                bond::value<float,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<float,bond::CompactBinaryReader<bond::InputBuffer> &,void>(&v17);
              }
              return 0;
            }
          }
        }
LABEL_10:
        v17 = a5;
        v18 = 1;
        bond::value<unsigned int,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<unsigned int,bond::CompactBinaryReader<bond::InputBuffer> &,void>(&v17);
        return 0;
      }
LABEL_11:
      v17 = a5;
      v18 = 1;
      bond::value<signed char,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<signed char,bond::CompactBinaryReader<bond::InputBuffer> &,void>(&v17);
      return 0;
    }
    v17 = a5;
    v10 = *(_BYTE **)(a4 + 8);
    v18 = 0;
    if ( *((_DWORD *)a5 + 6) == *((_DWORD *)a5 + 8) )
      bond::InputBuffer::EofException(a5, 1u);
    *v10 = *(_BYTE *)((unsigned int)(*((_DWORD *)a5 + 8))++ + *((_QWORD *)a5 + 2));
    bond::value<bool,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<bool,bond::CompactBinaryReader<bond::InputBuffer> &,void>(&v17);
  }
  return 0;
}
