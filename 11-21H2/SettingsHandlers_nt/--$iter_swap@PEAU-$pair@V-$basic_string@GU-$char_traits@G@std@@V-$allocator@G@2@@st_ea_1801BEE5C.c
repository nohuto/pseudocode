/*
 * XREFs of ??$iter_swap@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@PEAU12@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@0@0@Z @ 0x1801BEE5C
 * Callers:
 *     std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801BBF68 (std--_Med3_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_un_ea_1801BBF68.c)
 *     std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801BCA80 (std--_Partition_by_median_guess_unchecked_std--pair_std--basic_string_unsigned_shor_ea_1801BCA80.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x18005CCC0 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     ??4RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z @ 0x1801C2F20 (--4RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z.c)
 */

void __fastcall std::iter_swap<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo> *,std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo> *>(
        __int128 *a1,
        __int128 *a2)
{
  _OWORD *v2; // rbx
  __int128 v3; // xmm2
  __int128 v4; // xmm3
  _OWORD *v5; // rcx
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  int v12; // eax
  _OWORD v13[6]; // [rsp+20h] [rbp-88h] BYREF
  int v14; // [rsp+80h] [rbp-28h]
  char v15; // [rsp+84h] [rbp-24h]

  if ( a1 != a2 )
  {
    v2 = a2 + 2;
    v3 = *a1;
    v4 = a1[1];
    *a1 = *a2;
    a1[1] = a2[1];
    v5 = a1 + 2;
    *a2 = v3;
    a2[1] = v4;
    v6 = *v5;
    v7 = v5[1];
    *((_QWORD *)v5 + 2) = 0LL;
    *(_WORD *)v5 = 0;
    *((_QWORD *)v5 + 3) = 7LL;
    v13[0] = v6;
    v8 = v5[2];
    v13[1] = v7;
    v9 = v5[3];
    *((_QWORD *)v5 + 6) = 0LL;
    *((_WORD *)v5 + 16) = 0;
    *((_QWORD *)v5 + 7) = 7LL;
    v13[2] = v8;
    v10 = v5[4];
    v13[3] = v9;
    v11 = v5[5];
    *((_QWORD *)v5 + 10) = 0LL;
    *((_WORD *)v5 + 32) = 0;
    *((_QWORD *)v5 + 11) = 7LL;
    v12 = *((_DWORD *)v5 + 24);
    v13[4] = v10;
    v13[5] = v11;
    v14 = v12;
    v15 = *((_BYTE *)v5 + 100);
    SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(v5, a2 + 2);
    SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(v2, v13);
    wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v13);
  }
}
