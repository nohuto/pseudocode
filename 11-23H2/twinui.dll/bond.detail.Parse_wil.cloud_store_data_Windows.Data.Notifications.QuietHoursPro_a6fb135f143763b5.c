/*
 * XREFs of ??$Parse@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@V?$To@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@USchema@QuietHoursProfile@Notifications@Data@Windows@@@detail@bond@@YA_NAEBV?$To@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBUSchema@QuietHoursProfile@Notifications@Data@Windows@@PEBVRuntimeSchema@1@_N@Z
 * Callers:
 *     ??$Deserialize@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@@Z
 * Callees:
 *     ??@04b21709581e698d8bf0211e0d009b2c@
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z
 *     ?ReadStructBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAX_N@Z
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z
 */

char bond::detail::Parse<wil::cloud_store_data<Windows::Data::Notifications::QuietHoursProfile>,bond::To<wil::cloud_store_data<Windows::Data::Notifications::QuietHoursProfile>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Notifications::QuietHoursProfile>>>,bond::CompactBinaryReader<bond::InputBuffer>,Windows::Data::Notifications::QuietHoursProfile::Schema>(
        _WORD *a1,
        bond::InputBuffer *a2,
        __int64 a3,
        ...)
{
  unsigned __int64 v5; // rdx
  bond::InputBuffer *v7; // [rsp+30h] [rbp-20h] BYREF
  char v8; // [rsp+38h] [rbp-18h]
  __int64 v9; // [rsp+78h] [rbp+28h] BYREF
  va_list va; // [rsp+78h] [rbp+28h]
  __int64 v11; // [rsp+80h] [rbp+30h] BYREF
  va_list va1; // [rsp+80h] [rbp+30h]
  va_list va2; // [rsp+88h] [rbp+38h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v9 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v11 = va_arg(va2, _QWORD);
  v7 = a2;
  v8 = v11;
  bond::CompactBinaryReader<bond::InputBuffer>::ReadStructBegin((__int64)a2, v11);
  *a1 = -1;
  bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(a2, (int *)va, (unsigned __int8 *)va1);
  __(&v7, v5, (unsigned __int8 *)va1, (int *)va, (__int64)a1);
  if ( !v8 )
  {
    while ( (_DWORD)v9 )
    {
      if ( (_DWORD)v9 != 1 )
      {
        bond::CompactBinaryReader<bond::InputBuffer>::Skip(v7, v9);
      }
      bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(v7, (int *)va, (unsigned __int8 *)va1);
    }
  }
  return 0;
}
