/*
 * XREFs of ?DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VNetworkCost@23@_NVHttpMethod@23@0AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@5@0K00PEAXPEAUISequentialStream@@AEBVcancellation_token@Concurrency@@PEAUHttpTimeouts@23@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@5@@Z @ 0x1800F9E14
 * Callers:
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x18019A8F8 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::ResultFromException__lambda_773e7327a89b067f23058d22c168d4ca___ @ 0x1800FA200 (wil--ResultFromException__lambda_773e7327a89b067f23058d22c168d4ca___.c)
 */

__int64 __fastcall Microsoft::Diagnostics::HttpSessionManager::DoSynchronousHttpRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        char a5,
        unsigned int a6,
        __int64 a7,
        _QWORD *a8,
        __int64 a9,
        int a10,
        __int64 a11,
        __int64 a12,
        char a13,
        int a14,
        __int64 a15,
        char a16,
        _QWORD *a17)
{
  _QWORD *v20; // rbx
  _QWORD *v21; // rdi
  std::_Ref_count_base *v22; // rcx
  int v23; // eax
  unsigned int v24; // ebx
  int v26; // [rsp+20h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+28h] [rbp-B0h] BYREF
  _QWORD v28[18]; // [rsp+30h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]
  char v30; // [rsp+F8h] [rbp+20h] BYREF

  v30 = a4;
  v27 = 0LL;
  v26 = 0;
  v20 = a8;
  if ( (_BYTE)a6 || *a8 == a8[1] )
  {
    v21 = a17;
    *a17 = 0LL;
    v22 = (std::_Ref_count_base *)v21[1];
    v21[1] = 0LL;
    if ( v22 )
      std::_Ref_count_base::_Decref(v22);
    v28[0] = &a13;
    v28[1] = a1;
    v28[2] = a9;
    v28[3] = &v26;
    v28[4] = a11;
    v28[5] = a12;
    v28[6] = &a16;
    v28[7] = a2;
    v28[8] = &v30;
    v28[9] = a3;
    v28[10] = &a5;
    v28[11] = &a6;
    v28[12] = a7;
    v28[13] = v20;
    v28[14] = &v27;
    v28[15] = a15;
    v28[16] = v21;
    v23 = wil::ResultFromException__lambda_773e7327a89b067f23058d22c168d4ca___(v28);
    v24 = v23;
    if ( v23 >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA7,
        (int)"onecore\\base\\telemetry\\http\\lib\\httpsessionmanager.cpp",
        (const char *)(unsigned int)v23);
      return v24;
    }
  }
  else
  {
    _o_terminate(a1, a2);
    return a6;
  }
}
