/*
 * XREFs of ?ParseEndpointResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAK2@Z @ 0x18011F2CC
 * Callers:
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x180124A1C (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD@Z @ 0x1800CA9B4 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD@Z.c)
 *     ??$insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@std@@$0A@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V21@1@Z @ 0x1800D73FC (--$insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@W4byte@gsl@@@std@@@std@@@std@@$0A@.c)
 *     ?InflateData@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800D7648 (-InflateData@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@V-$.c)
 *     ??0InflateStream@@QEAA@XZ @ 0x1800D8F40 (--0InflateStream@@QEAA@XZ.c)
 *     inflateEnd @ 0x1800D8FF4 (inflateEnd.c)
 *     ?Finish@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x1800D906C (-Finish@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ??$parse@AEAV?$basic_string_view@DU?$char_traits@D@std@@@std@@@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@SA?AV01@AEAV?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$function@$$A6A_NHW4parse_event_t@detail@nlohmann@@AEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@3@@Z@3@_N2@Z @ 0x18012F0D4 (--$parse@AEAV-$basic_string_view@DU-$char_traits@D@std@@@std@@@-$basic_json@Vmap@std@@Vvector@2@.c)
 *     ?destroy@json_value@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@QEAAXW4value_t@detail@3@@Z @ 0x18013018C (-destroy@json_value@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$a.c)
 *     ??0?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@QEAA@AEBV01@@Z @ 0x180139630 (--0-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$alloc_ea_180139630.c)
 *     ??8?$iter_impl@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@QEBA_NAEBV012@@Z @ 0x18013D1A8 (--8-$iter_impl@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180144FAC (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??$from_json@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@K$0A@@detail@nlohmann@@YAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@1@AEAK@Z @ 0x1801533A0 (--$from_json@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocat.c)
 *     ?at@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@QEAAAEAV12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801613B8 (-at@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@.c)
 *     ??D?$iter_impl@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@QEBAAEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@2@XZ @ 0x180162FAC (--D-$iter_impl@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??$find@$$BY03DU?$less@X@std@@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@std@@@std@@@std@@@1@AEAY03$$CBD@Z @ 0x18018E740 (--$find@$$BY03DU-$less@X@std@@H@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V.c)
 *     ?LogRejectedEvents@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@KK@Z @ 0x180190A58 (-LogRejectedEvents@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$basic_json@Vmap@std@@Vve.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::ParseEndpointResponse(
        __int64 a1,
        __int128 *a2,
        _DWORD *a3,
        _DWORD *a4)
{
  __int64 v7; // rax
  _BYTE **v8; // rax
  int v9; // ebx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 result; // rax
  const char *v13; // r9
  __int64 v14; // [rsp+30h] [rbp-148h] BYREF
  int v15; // [rsp+38h] [rbp-140h]
  _BYTE *v16; // [rsp+40h] [rbp-138h] BYREF
  __int128 v17; // [rsp+48h] [rbp-130h] BYREF
  unsigned __int64 v18; // [rsp+58h] [rbp-120h]
  __int128 v19; // [rsp+60h] [rbp-118h] BYREF
  _BYTE v20[8]; // [rsp+70h] [rbp-108h] BYREF
  _QWORD v21[9]; // [rsp+78h] [rbp-100h] BYREF
  _QWORD v22[12]; // [rsp+C0h] [rbp-B8h] BYREF
  char *v23; // [rsp+120h] [rbp-58h] BYREF
  __int64 v24; // [rsp+128h] [rbp-50h]
  __m128i si128; // [rsp+130h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  v15 = 0;
  v21[8] = 0LL;
  try
  {
    nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::parse<std::string_view &>();
    v23 = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    std::string::assign(&v23, "acc");
    v7 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::at(
           v20,
           &v23);
    nlohmann::detail::from_json<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,unsigned long,0>(
      v7,
      &v14);
    *a3 = v14;
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(&v23);
    v23 = v20;
    v24 = 0LL;
    si128.m128i_i64[0] = 0LL;
    si128.m128i_i64[1] = 0x8000000000000000uLL;
    if ( v20[0] != 1 )
    {
      if ( v20[0] == 2 )
      {
LABEL_7:
        si128.m128i_i64[0] = *(_QWORD *)(v21[0] + 8LL);
        goto LABEL_9;
      }
      if ( v20[0] != 1 )
      {
        if ( v20[0] != 2 )
        {
          si128.m128i_i64[1] = 1LL;
          goto LABEL_9;
        }
        goto LABEL_7;
      }
    }
    v24 = *(_QWORD *)v21[0];
LABEL_9:
    if ( v20[0] == 1 )
      v24 = *(_QWORD *)std::_Tree<std::_Tmap_traits<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,std::less<void>,std::allocator<std::pair<std::string const,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>>,0>>::find<char [4],std::less<void>,int>(
                         v21[0],
                         &v14,
                         "rej");
    v16 = v20;
    v17 = 0uLL;
    v18 = 0x8000000000000000uLL;
    if ( v20[0] != 1 )
    {
      if ( v20[0] == 2 )
        goto LABEL_16;
      if ( v20[0] != 1 )
      {
        if ( v20[0] != 2 )
        {
          v18 = 1LL;
LABEL_18:
          if ( (unsigned __int8)nlohmann::detail::iter_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::operator==(
                                  &v23,
                                  &v16) )
          {
            *(_QWORD *)&v17 = 0LL;
            LOBYTE(v16) = 5;
            v8 = &v16;
            v9 = 1;
          }
          else
          {
            v10 = nlohmann::detail::iter_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::operator*(&v23);
            v8 = (_BYTE **)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>(
                             &v19,
                             v10);
            v9 = 2;
          }
          v15 = v9;
          nlohmann::detail::from_json<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,unsigned long,0>(
            v8,
            &v14);
          *a4 = v14;
          if ( (v9 & 2) != 0 )
          {
            LOBYTE(v9) = v9 & 0xFD;
            LOBYTE(v11) = v19;
            nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::json_value::destroy(
              (char *)&v19 + 8,
              v11);
          }
          if ( (v9 & 1) != 0 )
          {
            LOBYTE(v11) = (_BYTE)v16;
            nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::json_value::destroy(
              &v17,
              v11);
          }
          if ( *a4 )
          {
            InflateStream::InflateStream((InflateStream *)v22);
            v19 = *a2;
            InflateStream::InflateData((__int64)v22, &v16, (__int64 *)&v19);
            InflateStream::Finish((__int64)v22, &v23);
            std::vector<enum gsl::byte>::insert<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<enum gsl::byte>>>,0>(
              &v16,
              &v14,
              v17,
              (__int64)v23,
              v24);
            *(_QWORD *)&v19 = v16;
            *((_QWORD *)&v19 + 1) = (unsigned int)(v17 - (_DWORD)v16);
            Microsoft::Diagnostics::AsimovUploadWorkItem::LogRejectedEvents(
              v20,
              &v19,
              (unsigned int)*a3,
              (unsigned int)*a4);
            std::vector<unsigned char>::_Tidy(&v23);
            std::vector<unsigned char>::_Tidy(&v16);
            inflateEnd(v22);
          }
          LOBYTE(v11) = v20[0];
          return nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::json_value::destroy(
                   v21,
                   v11);
        }
LABEL_16:
        *((_QWORD *)&v17 + 1) = *(_QWORD *)(v21[0] + 8LL);
        goto LABEL_18;
      }
    }
    *(_QWORD *)&v17 = *(_QWORD *)v21[0];
    goto LABEL_18;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x439,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
             v13);
  }
  return result;
}
