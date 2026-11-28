/*
 * XREFs of ?data@?$test_common_data@$0A@@details@tip@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4serialize_options@23@@Z @ 0x18007C86C
 * Callers:
 *     ?start@?$test_common_data@$0A@@details@tip@@QEAA?AU_GUID@@XZ @ 0x18002561C (-start@-$test_common_data@$0A@@details@tip@@QEAA-AU_GUID@@XZ.c)
 *     ?evaluate_and_report@?$test_common_data@$0A@@details@tip@@AEAAX_J@Z @ 0x18007C624 (-evaluate_and_report@-$test_common_data@$0A@@details@tip@@AEAAX_J@Z.c)
 *     ?end_update@?$test_common_data@$0A@@details@tip@@QEAAXXZ @ 0x1800C34F0 (-end_update@-$test_common_data@$0A@@details@tip@@QEAAXXZ.c)
 * Callees:
 *     ?startNode@JSONOutputArchive@cereal@@QEAAXXZ @ 0x18005FA74 (-startNode@JSONOutputArchive@cereal@@QEAAXXZ.c)
 *     ??$_Emplace_back_internal@I@?$deque@IV?$allocator@I@std@@@std@@AEAAX$$QEAI@Z @ 0x18007CD28 (--$_Emplace_back_internal@I@-$deque@IV-$allocator@I@std@@@std@@AEAAX$$QEAI@Z.c)
 *     ??$_Emplace_back_internal@W4NodeType@JSONOutputArchive@cereal@@@?$deque@W4NodeType@JSONOutputArchive@cereal@@V?$allocator@W4NodeType@JSONOutputArchive@cereal@@@std@@@std@@AEAAX$$QEAW4NodeType@JSONOutputArchive@cereal@@@Z @ 0x18007CDE0 (--$_Emplace_back_internal@W4NodeType@JSONOutputArchive@cereal@@@-$deque@W4NodeType@JSONOutputArc.c)
 *     ?finishNode@JSONOutputArchive@cereal@@QEAAXXZ @ 0x18007CE98 (-finishNode@JSONOutputArchive@cereal@@QEAAXXZ.c)
 *     ?writeName@JSONOutputArchive@cereal@@QEAAXXZ @ 0x18007D040 (-writeName@JSONOutputArchive@cereal@@QEAAXXZ.c)
 *     ?PrettyPrefix@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@IEAAXW4Type@2@@Z @ 0x18007D35C (-PrettyPrefix@-$PrettyWriter@V-$BasicOStreamWrapper@V-$basic_ostream@DU-$char_traits@D@std@@@std.c)
 *     ??0JSONOutputArchive@cereal@@QEAA@AEAV?$basic_ostream@DU?$char_traits@D@std@@@std@@AEBVOptions@01@@Z @ 0x18007FA20 (--0JSONOutputArchive@cereal@@QEAA@AEAV-$basic_ostream@DU-$char_traits@D@std@@@std@@AEBVOptions@0.c)
 *     ??1JSONOutputArchive@cereal@@UEAA@XZ @ 0x1800800CC (--1JSONOutputArchive@cereal@@UEAA@XZ.c)
 *     ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x1800803E0 (-str@-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU-$c.c)
 *     ??1?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x1800BD930 (--1-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ?u32toa@internal@tip_rapidjson@@YAPEADIPEAD@Z @ 0x1800D3B48 (-u32toa@internal@tip_rapidjson@@YAPEADIPEAD@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?String@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@QEAA_NPEBDI_N@Z @ 0x1801A118C (-String@-$PrettyWriter@V-$BasicOStreamWrapper@V-$basic_ostream@DU-$char_traits@D@std@@@std@@@tip.c)
 *     ??$save@VJSONOutputArchive@cereal@@@wil@@YAXAEAVJSONOutputArchive@cereal@@AEBVStoredFailureInfo@0@@Z @ 0x18027D038 (--$save@VJSONOutputArchive@cereal@@@wil@@YAXAEAVJSONOutputArchive@cereal@@AEBVStoredFailureInfo@.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall tip::details::test_common_data<0>::data(_QWORD *a1, _QWORD *a2, unsigned int a3)
{
  unsigned int *v7; // rcx
  unsigned int *v8; // rsi
  __int64 v9; // rax
  __int64 v10; // r13
  __int64 v11; // r12
  unsigned int v12; // esi
  char *v13; // r8
  __int64 v14; // rdx
  char *v15; // r13
  unsigned int *i; // rsi
  __int64 v17; // r12
  __int64 v18; // rax
  __int64 v19; // r13
  cereal::JSONOutputArchive *v20; // rsi
  __int64 v21; // r9
  _QWORD *v22; // r8
  __int64 *v23; // rsi
  __int64 *v24; // rax
  __int64 v25; // rax
  __int64 v26; // r14
  cereal::JSONOutputArchive *v27; // rsi
  __int64 v28; // r13
  _QWORD *v29; // r8
  __int64 v30; // rbx
  __int64 v31; // r15
  __int64 v32; // r14
  __int64 *v33; // rdx
  __int64 v34; // rsi
  __int64 *v35; // [rsp+20h] [rbp-378h] BYREF
  int v36; // [rsp+28h] [rbp-370h]
  _QWORD *v37; // [rsp+30h] [rbp-368h]
  _QWORD *v38; // [rsp+38h] [rbp-360h]
  _DWORD v39[4]; // [rsp+40h] [rbp-358h] BYREF
  _QWORD v40[2]; // [rsp+50h] [rbp-348h] BYREF
  void *v41; // [rsp+60h] [rbp-338h] BYREF
  _QWORD v42[14]; // [rsp+68h] [rbp-330h] BYREF
  int v43; // [rsp+D8h] [rbp-2C0h]
  _BYTE v44[104]; // [rsp+E8h] [rbp-2B0h] BYREF
  _BYTE v45[32]; // [rsp+150h] [rbp-248h] BYREF
  __int64 v46; // [rsp+170h] [rbp-228h]
  unsigned int v47[2]; // [rsp+340h] [rbp-58h] BYREF
  int v48; // [rsp+348h] [rbp-50h]

  v37 = a1;
  v38 = a2;
  v36 = 0;
  if ( a3 )
  {
    v40[0] = &std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbtable'{for `std::istream'};
    v41 = &std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbtable'{for `std::ostream'};
    std::ios::ios(v44);
    v36 = 2;
    std::iostream::basic_iostream<char>(v40, v42, 0LL);
    *(_QWORD *)((char *)v40 + *(int *)(v40[0] + 4LL)) = &std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vftable';
    *(_DWORD *)((char *)&v39[3] + *(int *)(v40[0] + 4LL)) = *(_DWORD *)(v40[0] + 4LL) - 152;
    std::streambuf::streambuf(v42);
    v42[0] = &std::stringbuf::`vftable';
    v42[13] = 0LL;
    v43 = 0;
    v47[0] = 324;
    LOBYTE(v47[1]) = 32;
    v48 = 4;
    cereal::JSONOutputArchive::JSONOutputArchive(v45, &v41, v47);
    v7 = (unsigned int *)(a1[1] + 20LL);
    v39[0] = *v7 << 8;
    v8 = v39;
    if ( (a3 & 4) != 0 )
      v8 = v7;
    v9 = *(_QWORD *)(*(_QWORD *)(v46 + 32) + 32LL);
    *(_QWORD *)(v9 + 408) = "version";
    v10 = *(_QWORD *)(v9 + 32);
    cereal::JSONOutputArchive::writeName(*(cereal::JSONOutputArchive **)(v10 + 32));
    v11 = *(_QWORD *)(*(_QWORD *)(v10 + 32) + 32LL);
    v12 = *v8;
    tip_rapidjson::PrettyWriter<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::PrettyPrefix(
      v11 + 328,
      6LL);
    v15 = tip_rapidjson::internal::u32toa((tip_rapidjson::internal *)v12, (unsigned int)v47, v13);
    for ( i = v47; i != (unsigned int *)v15; i = (unsigned int *)((char *)i + 1) )
    {
      LOBYTE(v14) = *(_BYTE *)i;
      std::ostream::put(**(_QWORD **)(v11 + 328), v14);
    }
    (*(void (__fastcall **)(_QWORD, _BYTE *, _QWORD))(*(_QWORD *)*a1 + 8LL))(*a1, v45, a3);
    if ( (a3 & 1) != 0 )
    {
      v17 = v46;
      v18 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v46 + 32) + 32LL) + 32LL);
      *(_QWORD *)(v18 + 408) = "log";
      v19 = *(_QWORD *)(v18 + 32);
      v20 = *(cereal::JSONOutputArchive **)(v19 + 32);
      cereal::JSONOutputArchive::writeName(v20);
      LODWORD(v35) = 0;
      std::deque<enum cereal::JSONOutputArchive::NodeType>::_Emplace_back_internal<enum cereal::JSONOutputArchive::NodeType>(
        (char *)v20 + 456,
        &v35);
      LODWORD(v35) = 0;
      std::deque<unsigned int>::_Emplace_back_internal<unsigned int>((char *)v20 + 416, &v35);
      v21 = *(_QWORD *)(*(_QWORD *)(v19 + 32) + 32LL);
      *(_QWORD *)v47 = v21;
      v22 = *(_QWORD **)(*(_QWORD *)(v21 + 32) + 32LL);
      *(_DWORD *)(*(_QWORD *)(v22[58] + 8 * (((unsigned __int64)(v22[60] + v22[61] - 1LL) >> 2) & (v22[59] - 1LL)))
                + 4LL * ((*((_DWORD *)v22 + 120) + *((_DWORD *)v22 + 122) - 1) & 3)) = 2;
      v23 = (__int64 *)a1[11];
      v24 = (__int64 *)a1[12];
      v35 = v24;
      while ( v23 != v24 )
      {
        v32 = *(_QWORD *)(v21 + 32);
        cereal::JSONOutputArchive::writeName(*(cereal::JSONOutputArchive **)(v32 + 32));
        v33 = v23;
        if ( (unsigned __int64)v23[3] >= 0x10 )
          v33 = (__int64 *)*v23;
        tip_rapidjson::PrettyWriter<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::String(
          *(_QWORD *)(*(_QWORD *)(v32 + 32) + 32LL) + 328LL,
          v33,
          *((unsigned int *)v23 + 4));
        v23 += 4;
        v24 = v35;
        v21 = *(_QWORD *)v47;
      }
      cereal::JSONOutputArchive::finishNode(*(cereal::JSONOutputArchive **)(v19 + 32));
      v25 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v17 + 32) + 32LL) + 32LL);
      *(_QWORD *)(v25 + 408) = "errors";
      v26 = *(_QWORD *)(v25 + 32);
      v27 = *(cereal::JSONOutputArchive **)(v26 + 32);
      cereal::JSONOutputArchive::writeName(v27);
      LODWORD(v35) = 0;
      std::deque<enum cereal::JSONOutputArchive::NodeType>::_Emplace_back_internal<enum cereal::JSONOutputArchive::NodeType>(
        (char *)v27 + 456,
        &v35);
      LODWORD(v35) = 0;
      std::deque<unsigned int>::_Emplace_back_internal<unsigned int>((char *)v27 + 416, &v35);
      v28 = *(_QWORD *)(*(_QWORD *)(v26 + 32) + 32LL);
      v29 = *(_QWORD **)(*(_QWORD *)(v28 + 32) + 32LL);
      *(_DWORD *)(*(_QWORD *)(v29[58] + 8 * (((unsigned __int64)(v29[60] + v29[61] - 1LL) >> 2) & (v29[59] - 1LL)))
                + 4LL * ((*((_DWORD *)v29 + 120) + *((_DWORD *)v29 + 122) - 1) & 3)) = 2;
      v30 = a1[8];
      v31 = a1[9];
      while ( v30 != v31 )
      {
        v34 = *(_QWORD *)(v28 + 32);
        cereal::JSONOutputArchive::startNode(*(cereal::JSONOutputArchive **)(v34 + 32));
        wil::save<cereal::JSONOutputArchive>(*(_QWORD *)(*(_QWORD *)(v34 + 32) + 32LL), v30);
        cereal::JSONOutputArchive::finishNode(*(cereal::JSONOutputArchive **)(v34 + 32));
        v30 += 168LL;
      }
      cereal::JSONOutputArchive::finishNode(*(cereal::JSONOutputArchive **)(v26 + 32));
    }
    cereal::JSONOutputArchive::~JSONOutputArchive((cereal::JSONOutputArchive *)v45);
    std::stringbuf::str(v42, a2);
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>(v44);
    std::ios::~ios<char,std::char_traits<char>>(v44);
    return a2;
  }
  else
  {
    *a2 = 0LL;
    a2[2] = 0LL;
    a2[3] = 15LL;
    *(_BYTE *)a2 = 0;
    return a2;
  }
}
