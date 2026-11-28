/*
 * XREFs of ??$BasicTypeField@V?$To@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@4@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@4@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x18021A870
 * Callers:
 *     ??$UnknownFieldOrTypeMismatch@$00V?$To@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@4@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NGAEBUMetadata@1@GW4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@4@@1@@Z @ 0x18021CF1C (--$UnknownFieldOrTypeMismatch@$00V-$To@V-$cloud_store_data@UMultiTaskOthers@MultiTasking@Setting.c)
 * Callees:
 *     ??1?$value_common@EAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800A488C (--1-$value_common@EAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$value_common@_KAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800A48AC (--1-$value_common@_KAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$value_common@_JAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800A48CC (--1-$value_common@_JAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$value_common@MAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800A48EC (--1-$value_common@MAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$value_common@NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800A490C (--1-$value_common@NAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$value_common@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800A492C (--1-$value_common@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAV-$CompactBin.c)
 *     ??1?$value_common@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800A494C (--1-$value_common@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAV-$CompactBin.c)
 *     ??1?$value_common@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800A496C (--1-$value_common@_NAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1800A6BC8 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?Read@InputBuffer@bond@@QEAAXAEAE@Z @ 0x1800A7E30 (-Read@InputBuffer@bond@@QEAAXAEAE@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall bond::detail::BasicTypeField<bond::To<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>,bond::BuiltInProtocols,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>>,bond::CompactBinaryReader<bond::InputBuffer>>(
        __int16 a1,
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
  __int64 v10; // r9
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
      bond::value_common<std::string,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<std::string,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)&v17);
      return 0;
    }
    v12 = v11 - 5;
    if ( !v12 )
    {
      v17 = a5;
      v18 = 1;
      bond::value_common<unsigned char,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<unsigned char,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)&v17);
      return 0;
    }
    v13 = v12 - 1;
    if ( !v13 )
      goto LABEL_10;
    v14 = v13 - 1;
    if ( v14 && (v15 = v14 - 1) != 0 )
    {
      if ( v15 == 1 )
      {
        v17 = a5;
        v18 = 1;
        bond::value_common<std::wstring,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<std::wstring,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)&v17);
      }
    }
    else
    {
      v17 = a5;
      v18 = 1;
      bond::value_common<__int64,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<__int64,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)&v17);
    }
  }
  else
  {
    if ( a3 == 8 )
    {
      v17 = a5;
      v18 = 1;
      bond::value_common<double,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<double,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)&v17);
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
                bond::value_common<float,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<float,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)&v17);
              }
              return 0;
            }
          }
        }
LABEL_10:
        v17 = a5;
        v18 = 1;
        bond::value_common<unsigned __int64,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<unsigned __int64,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)&v17);
        return 0;
      }
      v17 = a5;
      v18 = 1;
      if ( !a1 )
      {
        v18 = 0;
        bond::InputBuffer::Read(a5, *(unsigned __int8 **)(a4 + 8));
      }
      bond::value_common<unsigned char,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<unsigned char,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)&v17);
    }
    else
    {
      v17 = a5;
      v18 = 1;
      if ( a1 == 1 )
      {
        v10 = *(_QWORD *)(a4 + 8);
        v18 = 0;
        if ( *((_DWORD *)a5 + 4) == *((_DWORD *)a5 + 6) )
          bond::InputBuffer::EofException(a5, 1u);
        *(_BYTE *)(v10 + 1) = *(_BYTE *)((unsigned int)(*((_DWORD *)a5 + 6))++ + *(_QWORD *)a5);
      }
      bond::value_common<bool,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<bool,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)&v17);
    }
  }
  return 0;
}
