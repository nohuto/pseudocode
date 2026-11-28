/*
 * XREFs of std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801F3708
 * Callers:
 *     std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801F42F0 (std--_Sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_un_ea_1801F42F0.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x18005FE40 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     std::_Guess_median_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801F26F0 (std--_Guess_median_unchecked_std--pair_std--basic_string_unsigned_short_std--char_t_ea_1801F26F0.c)
 *     ??0RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@$$QEAU012@@Z @ 0x1801F75D8 (--0RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@$$QEAU012@@Z.c)
 *     ??4RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z @ 0x1801F82BC (--4RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z.c)
 *     _lambda_28566dbc19d193539d2faaeb3452d97d_::operator() @ 0x1801F88A4 (_lambda_28566dbc19d193539d2faaeb3452d97d_--operator().c)
 */

_QWORD *__fastcall std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
        _QWORD *a1,
        unsigned __int64 a2,
        _OWORD *a3)
{
  _OWORD *v4; // r13
  _OWORD *v5; // rdi
  char *v6; // rcx
  _OWORD *v7; // rsi
  char *v8; // rbx
  _OWORD *v9; // r12
  _OWORD *v10; // r14
  _OWORD *v11; // rbx
  _OWORD *v12; // r15
  __int128 v13; // xmm2
  __int128 v14; // xmm3
  bool v15; // zf
  _OWORD *v16; // r13
  __int128 v17; // xmm2
  __int128 v18; // xmm3
  __int128 v19; // xmm2
  __int128 v20; // xmm3
  __int128 v21; // xmm2
  __int128 v22; // xmm3
  _OWORD *v23; // r10
  __int128 v24; // xmm2
  __int128 v25; // xmm3
  __int64 v26; // r10
  __int128 v27; // xmm2
  __int128 v28; // xmm3
  __int64 v29; // r10
  __int128 v30; // xmm2
  __int128 v31; // xmm3
  _QWORD *result; // rax
  _OWORD *v33; // [rsp+20h] [rbp-89h]
  _OWORD *v34; // [rsp+28h] [rbp-81h]
  _BYTE v38[112]; // [rsp+50h] [rbp-59h] BYREF

  v4 = a3;
  v5 = (_OWORD *)(a2 + 136 * ((__int64)(0xF0F0F0F0F0F0F0F1uLL * ((__int64)((__int64)a3 - a2) >> 3)) >> 1));
  std::_Guess_median_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
    a2,
    (__int64)v5,
    (__int64)a3 - 136);
  v7 = (_OWORD *)((char *)v5 + 136);
  if ( a2 < (unsigned __int64)v5 )
  {
    do
    {
      v8 = (char *)v5 - 136;
      if ( (unsigned __int8)lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(v6, (char *)v5 - 136, v5) )
        break;
      if ( (unsigned __int8)lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(v6, v5, (char *)v5 - 136) )
        break;
      v5 = (_OWORD *)((char *)v5 - 136);
    }
    while ( a2 < (unsigned __int64)v8 );
  }
  while ( v7 < v4
       && !(unsigned __int8)lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(v6, v7, v5)
       && !(unsigned __int8)lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(v6, v5, v7) )
    v7 = (_OWORD *)((char *)v7 + 136);
  v9 = v7 + 2;
  v10 = v7;
  v11 = v7 + 2;
  v12 = v5;
  v33 = v7 + 2;
LABEL_11:
  v34 = v9;
  while ( 1 )
  {
    if ( v10 < v4 )
    {
      if ( (unsigned __int8)lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(v6, v5, v10) )
        goto LABEL_18;
      if ( !(unsigned __int8)lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(v6, v10, v5) )
      {
        v6 = (char *)v11 + 136;
        v33 = (_OWORD *)((char *)v11 + 136);
        if ( v7 == v10 )
        {
          v7 = (_OWORD *)((char *)v7 + 136);
          v33 = (_OWORD *)((char *)v11 + 136);
          v11 = (_OWORD *)((char *)v11 + 136);
        }
        else
        {
          v13 = *v7;
          v14 = v7[1];
          *v7 = *v10;
          v7[1] = v10[1];
          *v10 = v13;
          v10[1] = v14;
          SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::RadialControllerAppListInfo(v38, v11);
          SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(v11, v9);
          SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(v9, v38);
          wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v38);
          v11 = (_OWORD *)((char *)v11 + 136);
          v7 = (_OWORD *)((char *)v7 + 136);
        }
LABEL_18:
        v10 = (_OWORD *)((char *)v10 + 136);
        v9 = (_OWORD *)((char *)v9 + 136);
        goto LABEL_11;
      }
    }
    v15 = v12 == (_OWORD *)a2;
    if ( (unsigned __int64)v12 > a2 )
    {
      v16 = (_OWORD *)((char *)v12 - 136);
      do
      {
        if ( !(unsigned __int8)lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(v6, v16, v5) )
        {
          if ( (unsigned __int8)lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(v6, v5, v16) )
            break;
          v5 = (_OWORD *)((char *)v5 - 136);
          if ( v5 != v16 )
          {
            v17 = *v5;
            v18 = v5[1];
            *v5 = *v16;
            v5[1] = v16[1];
            *v16 = v17;
            v16[1] = v18;
            SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::RadialControllerAppListInfo(
              v38,
              v5 + 2);
            SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(v5 + 2, v16 + 2);
            SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(v16 + 2, v38);
            wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v38);
          }
        }
        v12 = (_OWORD *)((char *)v12 - 136);
        v16 = (_OWORD *)((char *)v16 - 136);
      }
      while ( a2 < (unsigned __int64)v12 );
      v9 = v34;
      v15 = v12 == (_OWORD *)a2;
      v11 = v33;
      v4 = a3;
    }
    if ( v15 )
      break;
    v12 = (_OWORD *)((char *)v12 - 136);
    if ( v10 != v4 )
    {
      if ( v10 != v12 )
      {
        v30 = *v10;
        v31 = v10[1];
        *v10 = *v12;
        v10[1] = v12[1];
        *v12 = v30;
        v12[1] = v31;
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::RadialControllerAppListInfo(v38, v9);
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(v9, v12 + 2);
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(v12 + 2, v38);
        wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v38);
      }
      v11 = v33;
      v10 = (_OWORD *)((char *)v10 + 136);
      v9 = (_OWORD *)((char *)v9 + 136);
      goto LABEL_11;
    }
    v5 = (_OWORD *)((char *)v5 - 136);
    v23 = v5 + 2;
    if ( v12 != v5 )
    {
      v24 = *v12;
      v25 = v12[1];
      *v12 = *v5;
      v12[1] = v5[1];
      *v5 = v24;
      v5[1] = v25;
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::RadialControllerAppListInfo(v38, v12 + 2);
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(v12 + 2, v26);
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(v5 + 2, v38);
      wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v38);
      v23 = v5 + 2;
    }
    v11 = (_OWORD *)((char *)v11 - 136);
    v7 = (_OWORD *)((char *)v7 - 136);
    v33 = v11;
    if ( v5 != v7 )
    {
      v27 = *v5;
      v28 = v5[1];
      *v5 = *v7;
      v5[1] = v7[1];
      *v7 = v27;
      v7[1] = v28;
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::RadialControllerAppListInfo(v38, v23);
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(v29, v11);
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(v11, v38);
      wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v38);
    }
  }
  if ( v10 != v4 )
  {
    if ( v7 != v10 && v5 != v7 )
    {
      v19 = *v5;
      v20 = v5[1];
      *v5 = *v7;
      v5[1] = v7[1];
      *v7 = v19;
      v7[1] = v20;
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::RadialControllerAppListInfo(v38, v5 + 2);
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(v5 + 2, v11);
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(v11, v38);
      wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v38);
    }
    v11 = (_OWORD *)((char *)v11 + 136);
    v7 = (_OWORD *)((char *)v7 + 136);
    v33 = v11;
    if ( v5 != v10 )
    {
      v21 = *v5;
      v22 = v5[1];
      *v5 = *v10;
      v5[1] = v10[1];
      *v10 = v21;
      v10[1] = v22;
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::RadialControllerAppListInfo(v38, v5 + 2);
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(v5 + 2, v9);
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(v9, v38);
      wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v38);
    }
    v5 = (_OWORD *)((char *)v5 + 136);
    goto LABEL_18;
  }
  result = a1;
  *a1 = v5;
  a1[1] = v7;
  return result;
}
