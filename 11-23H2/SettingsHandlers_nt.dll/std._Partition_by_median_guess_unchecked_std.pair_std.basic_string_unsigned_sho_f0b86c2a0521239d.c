/*
 * XREFs of std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___
 * Callers:
 *     std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___
 * Callees:
 *     ??0RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@$$QEAU012@@Z
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ
 *     ??4RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z
 *     __security_check_cookie
 *     _lambda_28566dbc19d193539d2faaeb3452d97d_::operator()
 *     std::_Guess_median_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___
 */

__int128 **__fastcall std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
        __int128 **a1,
        __int128 *a2,
        __int128 *a3,
        __int64 a4)
{
  __int128 *v5; // r13
  __int128 *v6; // rdi
  __int64 v7; // rcx
  __int128 *v8; // rsi
  __int128 *v9; // rbx
  __int64 v10; // r12
  __int128 *v11; // r14
  __int64 v12; // rbx
  __int128 *v13; // r15
  __int128 v14; // xmm2
  __int128 v15; // xmm3
  bool v16; // zf
  __int128 *v17; // r13
  __int128 v18; // xmm2
  __int128 v19; // xmm3
  __int128 v20; // xmm2
  __int128 v21; // xmm3
  __int128 v22; // xmm2
  __int128 v23; // xmm3
  __int64 v24; // r10
  __int128 v25; // xmm2
  __int128 v26; // xmm3
  __int64 v27; // r10
  __int128 v28; // xmm2
  __int128 v29; // xmm3
  __int64 v30; // r10
  __int128 v31; // xmm2
  __int128 v32; // xmm3
  __int128 **result; // rax
  _OWORD *v34; // [rsp+20h] [rbp-89h]
  __int64 v35; // [rsp+28h] [rbp-81h]
  _BYTE v39[112]; // [rsp+50h] [rbp-59h] BYREF

  v5 = a3;
  v6 = (__int128 *)((char *)a2 + 136 * ((__int64)(0xF0F0F0F0F0F0F0F1uLL * (((char *)a3 - (char *)a2) >> 3)) >> 1));
  std::_Guess_median_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
    a2,
    v6,
    (__int128 *)((char *)a3 - 136),
    a4);
  v8 = (__int128 *)((char *)v6 + 136);
  if ( a2 < v6 )
  {
    do
    {
      v9 = (__int128 *)((char *)v6 - 136);
      if ( lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(v7, (__int64)v6 - 136, (__int64)v6) )
      {
        break;
      }
      if ( lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(v7, (__int64)v6, (__int64)v6 - 136) )
      {
        break;
      }
      v6 = (__int128 *)((char *)v6 - 136);
    }
    while ( a2 < v9 );
  }
  while ( v8 < v5
       && !lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(v7, (__int64)v8, (__int64)v6)
       && !lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(v7, (__int64)v6, (__int64)v8) )
  {
    v8 = (__int128 *)((char *)v8 + 136);
  }
  v10 = (__int64)(v8 + 2);
  v11 = v8;
  v12 = (__int64)(v8 + 2);
  v13 = v6;
  v34 = v8 + 2;
LABEL_11:
  v35 = v10;
  while ( 1 )
  {
    if ( v11 < v5 )
    {
      if ( lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(v7, (__int64)v6, (__int64)v11) )
      {
        goto LABEL_18;
      }
      if ( !lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(v7, (__int64)v11, (__int64)v6) )
      {
        v7 = v12 + 136;
        v34 = (_OWORD *)(v12 + 136);
        if ( v8 == v11 )
        {
          v8 = (__int128 *)((char *)v8 + 136);
          v34 = (_OWORD *)(v12 + 136);
          v12 += 136LL;
        }
        else
        {
          v14 = *v8;
          v15 = v8[1];
          *v8 = *v11;
          v8[1] = v11[1];
          *v11 = v14;
          v11[1] = v15;
          SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::RadialControllerAppListInfo(
            (__int64)v39,
            v12);
          SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(v12, v10);
          SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(v10, (__int64)v39);
          wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v39);
          v12 += 136LL;
          v8 = (__int128 *)((char *)v8 + 136);
        }
LABEL_18:
        v11 = (__int128 *)((char *)v11 + 136);
        v10 += 136LL;
        goto LABEL_11;
      }
    }
    v16 = v13 == a2;
    if ( v13 > a2 )
    {
      v17 = (__int128 *)((char *)v13 - 136);
      do
      {
        if ( !lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(v7, (__int64)v17, (__int64)v6) )
        {
          if ( lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(v7, (__int64)v6, (__int64)v17) )
          {
            break;
          }
          v6 = (__int128 *)((char *)v6 - 136);
          if ( v6 != v17 )
          {
            v18 = *v6;
            v19 = v6[1];
            *v6 = *v17;
            v6[1] = v17[1];
            *v17 = v18;
            v17[1] = v19;
            SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::RadialControllerAppListInfo(
              (__int64)v39,
              (__int64)(v6 + 2));
            SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(
              (__int64)(v6 + 2),
              (__int64)(v17 + 2));
            SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(
              (__int64)(v17 + 2),
              (__int64)v39);
            wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v39);
          }
        }
        v13 = (__int128 *)((char *)v13 - 136);
        v17 = (__int128 *)((char *)v17 - 136);
      }
      while ( a2 < v13 );
      v10 = v35;
      v16 = v13 == a2;
      v12 = (__int64)v34;
      v5 = a3;
    }
    if ( v16 )
    {
      break;
    }
    v13 = (__int128 *)((char *)v13 - 136);
    if ( v11 != v5 )
    {
      if ( v11 != v13 )
      {
        v31 = *v11;
        v32 = v11[1];
        *v11 = *v13;
        v11[1] = v13[1];
        *v13 = v31;
        v13[1] = v32;
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::RadialControllerAppListInfo(
          (__int64)v39,
          v10);
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(v10, (__int64)(v13 + 2));
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(
          (__int64)(v13 + 2),
          (__int64)v39);
        wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v39);
      }
      v12 = (__int64)v34;
      v11 = (__int128 *)((char *)v11 + 136);
      v10 += 136LL;
      goto LABEL_11;
    }
    v6 = (__int128 *)((char *)v6 - 136);
    v24 = (__int64)(v6 + 2);
    if ( v13 != v6 )
    {
      v25 = *v13;
      v26 = v13[1];
      *v13 = *v6;
      v13[1] = v6[1];
      *v6 = v25;
      v6[1] = v26;
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::RadialControllerAppListInfo(
        (__int64)v39,
        (__int64)(v13 + 2));
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=((__int64)(v13 + 2), v27);
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=((__int64)(v6 + 2), (__int64)v39);
      wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v39);
      v24 = (__int64)(v6 + 2);
    }
    v12 -= 136LL;
    v8 = (__int128 *)((char *)v8 - 136);
    v34 = (_OWORD *)v12;
    if ( v6 != v8 )
    {
      v28 = *v6;
      v29 = v6[1];
      *v6 = *v8;
      v6[1] = v8[1];
      *v8 = v28;
      v8[1] = v29;
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::RadialControllerAppListInfo(
        (__int64)v39,
        v24);
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(v30, v12);
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(v12, (__int64)v39);
      wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v39);
    }
  }
  if ( v11 != v5 )
  {
    if ( v8 != v11 && v6 != v8 )
    {
      v20 = *v6;
      v21 = v6[1];
      *v6 = *v8;
      v6[1] = v8[1];
      *v8 = v20;
      v8[1] = v21;
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::RadialControllerAppListInfo(
        (__int64)v39,
        (__int64)(v6 + 2));
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=((__int64)(v6 + 2), v12);
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(v12, (__int64)v39);
      wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v39);
    }
    v12 += 136LL;
    v8 = (__int128 *)((char *)v8 + 136);
    v34 = (_OWORD *)v12;
    if ( v6 != v11 )
    {
      v22 = *v6;
      v23 = v6[1];
      *v6 = *v11;
      v6[1] = v11[1];
      *v11 = v22;
      v11[1] = v23;
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::RadialControllerAppListInfo(
        (__int64)v39,
        (__int64)(v6 + 2));
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=((__int64)(v6 + 2), v10);
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(v10, (__int64)v39);
      wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v39);
    }
    v6 = (__int128 *)((char *)v6 + 136);
    goto LABEL_18;
  }
  result = a1;
  *a1 = v6;
  a1[1] = v8;
  return result;
}
