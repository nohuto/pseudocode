/*
 * XREFs of ?data@?$test_common_data@$0A@@details@tip@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4serialize_options@23@@Z
 * Callers:
 *     ?end_update@?$test_common_data@$0A@@details@tip@@QEAAXXZ
 *     ?evaluate_and_report@?$test_common_data@$0A@@details@tip@@AEAAX_J@Z
 *     ?start@?$test_common_data@$0A@@details@tip@@QEAA?AU_GUID@@XZ
 * Callees:
 *     ??$process@AEAI@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAI@Z
 *     ??$save@VJSONOutputArchive@cereal@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@4@@cereal@@YAXAEAVJSONOutputArchive@0@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@Z
 *     ??$save@VJSONOutputArchive@cereal@@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@cereal@@YAXAEAVJSONOutputArchive@0@AEBV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@Z
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ
 *     ??0JSONOutputArchive@cereal@@QEAA@AEAV?$basic_ostream@DU?$char_traits@D@std@@@std@@AEBVOptions@01@@Z
 *     ??1?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ
 *     ??1JSONOutputArchive@cereal@@UEAA@XZ
 *     ?_Get_buffer_view@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AU_Buffer_view@12@XZ
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z
 *     ?finishNode@JSONOutputArchive@cereal@@QEAAXXZ
 *     ?startNode@JSONOutputArchive@cereal@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall tip::details::test_common_data<0>::data(int **a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // rbx
  int *v6; // rcx
  int *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r15
  __int64 v11; // rax
  __int64 v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rax
  __int64 v17; // rsi
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 result; // rax
  int v22; // [rsp+20h] [rbp-348h] BYREF
  int v23; // [rsp+24h] [rbp-344h]
  const void *v24; // [rsp+28h] [rbp-340h] BYREF
  size_t v25; // [rsp+30h] [rbp-338h]
  int **v26; // [rsp+40h] [rbp-328h]
  __int64 v27; // [rsp+48h] [rbp-320h]
  char v28[16]; // [rsp+50h] [rbp-318h] BYREF
  char v29[8]; // [rsp+60h] [rbp-308h] BYREF
  char v30[128]; // [rsp+68h] [rbp-300h] BYREF
  _BYTE v31[104]; // [rsp+E8h] [rbp-280h] BYREF
  _BYTE v32[32]; // [rsp+150h] [rbp-218h] BYREF
  __int64 v33; // [rsp+170h] [rbp-1F8h]

  v4 = a2;
  v26 = a1;
  v27 = a2;
  v23 = 0;
  if ( a3 )
  {
    try
    {
      std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v28);
      LODWORD(v24) = 324;
      BYTE4(v24) = 32;
      LODWORD(v25) = 4;
      cereal::JSONOutputArchive::JSONOutputArchive((__int64)v32, (__int64)v29, (__int64)&v24);
      v6 = a1[1] + 5;
      v22 = *v6 << 8;
      v7 = &v22;
      if ( (a3 & 4) != 0 )
      {
        v7 = v6;
      }
      v8 = *(_QWORD *)(*(_QWORD *)(v33 + 32) + 32LL);
      *(_QWORD *)(v8 + 408) = "version";
      cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<unsigned int &>(*(_QWORD *)(v8 + 32), v7);
      (*(void (__fastcall **)(int *, _BYTE *, _QWORD))(*(_QWORD *)*a1 + 8LL))(*a1, v32, a3);
      if ( (a3 & 1) != 0 )
      {
        v10 = v33;
        v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v33 + 32) + 32LL) + 32LL);
        *(_QWORD *)(v11 + 408) = "log";
        v12 = *(_QWORD *)(v11 + 32);
        cereal::JSONOutputArchive::startNode(*(cereal::JSONOutputArchive **)(v12 + 32));
        cereal::save<cereal::JSONOutputArchive,std::string,std::allocator<std::string>>(
          *(_QWORD *)(*(_QWORD *)(v12 + 32) + 32LL),
          (__int64 *)a1 + 11);
        cereal::JSONOutputArchive::finishNode(*(cereal::JSONOutputArchive **)(v12 + 32), v13, v14, v15);
        v16 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 32) + 32LL) + 32LL);
        *(_QWORD *)(v16 + 408) = "errors";
        v17 = *(_QWORD *)(v16 + 32);
        cereal::JSONOutputArchive::startNode(*(cereal::JSONOutputArchive **)(v17 + 32));
        cereal::save<cereal::JSONOutputArchive,wil::StoredFailureInfo,std::allocator<wil::StoredFailureInfo>>(
          *(_QWORD *)(*(_QWORD *)(v17 + 32) + 32LL),
          a1 + 8);
        cereal::JSONOutputArchive::finishNode(*(cereal::JSONOutputArchive **)(v17 + 32), v18, v19, v20);
      }
      cereal::JSONOutputArchive::~JSONOutputArchive((cereal::JSONOutputArchive *)v32, v9);
      *(_QWORD *)v4 = 0LL;
      *(_QWORD *)(v4 + 16) = 0LL;
      *(_QWORD *)(v4 + 16) = 0LL;
      *(_QWORD *)(v4 + 24) = 15LL;
      *(_BYTE *)v4 = 0;
      v23 = 4;
      std::stringbuf::_Get_buffer_view((__int64)v30, (__int64)&v24);
      if ( v24 )
      {
        std::string::assign((void **)v4, v24, v25);
      }
      std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v31);
      std::ios::~ios<char,std::char_traits<char>>((__int64)v31);
      result = v4;
    }
    catch ( ... )
    {
      *((_DWORD *)v26 + 14) |= 0x80000u;
      v4 = v27;
      goto LABEL_10;
    }
  }
  else
  {
LABEL_10:
    *(_QWORD *)v4 = 0LL;
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = 15LL;
    *(_BYTE *)v4 = 0;
    return v4;
  }
  return result;
}
