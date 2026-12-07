/*
 * XREFs of ??$save@VJSONOutputArchive@cereal@@@wil@@YAXAEAVJSONOutputArchive@cereal@@AEBVStoredFailureInfo@0@@Z
 * Callers:
 *     ??$process@AEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@Z
 *     ?data@?$test_common_data@$00@details@tip@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$NameValuePair@AEAJ@cereal@@V?$NameValuePair@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$NameValuePair@AEAG@2@V32@V?$NameValuePair@AEAI@2@V?$NameValuePair@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V32@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAJ@1@$$QEAV?$NameValuePair@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@1@$$QEAV?$NameValuePair@AEAG@1@1$$QEAV?$NameValuePair@AEAI@1@$$QEAV?$NameValuePair@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@1@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
void __fastcall wil::save<cereal::JSONOutputArchive>(__int64 a1, int *a2)
{
  wchar_t *v4; // rbx
  wchar_t *v5; // rdx
  wchar_t *v6; // rdx
  __int64 v7; // r8
  WCHAR *v8; // rdx
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  __int16 v12; // [rsp+40h] [rbp-C0h] BYREF
  void *v13[2]; // [rsp+48h] [rbp-B8h] BYREF
  void *v14[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v15; // [rsp+68h] [rbp-98h] BYREF
  int v16; // [rsp+6Ch] [rbp-94h] BYREF
  _QWORD v17[2]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v18[2]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v19[2]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v20[2]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v21[2]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v22[3]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int64 v23; // [rsp+D8h] [rbp-28h]
  _QWORD v24[3]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int64 v25; // [rsp+F8h] [rbp-8h]
  _QWORD v26[3]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int64 v27; // [rsp+118h] [rbp+18h]
  _QWORD v28[4]; // [rsp+120h] [rbp+20h] BYREF

  v16 = a2[2];
  v4 = (wchar_t *)&`DesktopSingleViewShellExperiencePersonality::GetTypeId'::`2'::unique;
  v5 = (wchar_t *)&`DesktopSingleViewShellExperiencePersonality::GetTypeId'::`2'::unique;
  if ( *((_QWORD *)a2 + 7) )
  {
    v5 = (wchar_t *)*((_QWORD *)a2 + 7);
  }
  std::string::string((__int64)v26, v5);
  v12 = *((_WORD *)a2 + 32);
  v6 = (wchar_t *)&`DesktopSingleViewShellExperiencePersonality::GetTypeId'::`2'::unique;
  if ( *((_QWORD *)a2 + 16) )
  {
    v6 = (wchar_t *)*((_QWORD *)a2 + 16);
  }
  std::string::string((__int64)v24, v6);
  v15 = *a2;
  v8 = (WCHAR *)&Buffer;
  if ( *((_QWORD *)a2 + 3) )
  {
    v8 = (WCHAR *)*((_QWORD *)a2 + 3);
  }
  std::wstring::wstring(v28, v8, v7);
  if ( *((_QWORD *)a2 + 9) )
  {
    v4 = (wchar_t *)*((_QWORD *)a2 + 9);
  }
  std::string::string((__int64)v22, v4);
  v14[0] = "context";
  v14[1] = v22;
  v13[0] = "message";
  v13[1] = v28;
  v17[0] = "type";
  v17[1] = &v15;
  v18[0] = "module";
  v18[1] = v24;
  v19[0] = "line";
  v19[1] = &v12;
  v20[0] = "file";
  v20[1] = v26;
  v21[0] = "hr";
  v21[1] = &v16;
  cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<cereal::NameValuePair<long &>,cereal::NameValuePair<std::string &>,cereal::NameValuePair<unsigned short &>,cereal::NameValuePair<std::string &>,cereal::NameValuePair<unsigned int &>,cereal::NameValuePair<std::wstring &>,cereal::NameValuePair<std::string &>>(
    *(_QWORD *)(a1 + 32),
    v21,
    v20,
    v19,
    v18,
    (__int64)v17,
    v13,
    v14);
  if ( v23 >= 0x10 )
  {
    v13[0] = (void *)(v23 + 1);
    v9 = (void *)v22[0];
    v14[0] = (void *)v22[0];
    if ( v23 + 1 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(v14, (unsigned __int64 *)v13);
      v9 = v14[0];
    }
    operator delete(v9);
  }
  v22[2] = 0LL;
  v23 = 15LL;
  LOBYTE(v22[0]) = 0;
  std::wstring::_Tidy_deallocate((__int64)v28);
  if ( v25 >= 0x10 )
  {
    v14[0] = (void *)(v25 + 1);
    v10 = (void *)v24[0];
    v13[0] = (void *)v24[0];
    if ( v25 + 1 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(v13, (unsigned __int64 *)v14);
      v10 = v13[0];
    }
    operator delete(v10);
  }
  v24[2] = 0LL;
  v25 = 15LL;
  LOBYTE(v24[0]) = 0;
  if ( v27 >= 0x10 )
  {
    v14[0] = (void *)(v27 + 1);
    v11 = (void *)v26[0];
    v13[0] = (void *)v26[0];
    if ( v27 + 1 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(v13, (unsigned __int64 *)v14);
      v11 = v13[0];
    }
    operator delete(v11);
  }
}
