/*
 * XREFs of std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801F2F48
 * Callers:
 *     std::_Guess_median_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801F26F0 (std--_Guess_median_unchecked_std--pair_std--basic_string_unsigned_short_std--char_t_ea_1801F26F0.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x18005FE40 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     ??0RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@$$QEAU012@@Z @ 0x1801F75D8 (--0RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@$$QEAU012@@Z.c)
 *     ??4RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z @ 0x1801F82BC (--4RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z.c)
 *     _lambda_28566dbc19d193539d2faaeb3452d97d_::operator() @ 0x1801F88A4 (_lambda_28566dbc19d193539d2faaeb3452d97d_--operator().c)
 */

void __fastcall std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
        __int128 *a1,
        __int128 *a2,
        __int128 *a3)
{
  __int64 v6; // rcx
  __int128 v7; // xmm2
  __int128 v8; // xmm3
  __int64 v9; // rcx
  __int128 v10; // xmm2
  __int128 v11; // xmm3
  __int128 v12; // xmm2
  __int128 v13; // xmm3
  _BYTE v14[112]; // [rsp+20h] [rbp-A8h] BYREF

  if ( (unsigned __int8)lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(a1, a2, a1) && a2 != a1 )
  {
    v7 = *a2;
    v8 = a2[1];
    *a2 = *a1;
    a2[1] = a1[1];
    *a1 = v7;
    a1[1] = v8;
    SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::RadialControllerAppListInfo(v14, a2 + 2);
    SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(a2 + 2, a1 + 2);
    SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(a1 + 2, v14);
    wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v14);
  }
  if ( (unsigned __int8)lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(v6, a3, a2) )
  {
    if ( a3 != a2 )
    {
      v10 = *a3;
      v11 = a3[1];
      *a3 = *a2;
      a3[1] = a2[1];
      *a2 = v10;
      a2[1] = v11;
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::RadialControllerAppListInfo(v14, a3 + 2);
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(a3 + 2, a2 + 2);
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(a2 + 2, v14);
      wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v14);
    }
    if ( (unsigned __int8)lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(v9, a2, a1) )
    {
      if ( a2 != a1 )
      {
        v12 = *a2;
        v13 = a2[1];
        *a2 = *a1;
        a2[1] = a1[1];
        *a1 = v12;
        a1[1] = v13;
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::RadialControllerAppListInfo(v14, a2 + 2);
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(a2 + 2, a1 + 2);
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(a1 + 2, v14);
        wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v14);
      }
    }
  }
}
