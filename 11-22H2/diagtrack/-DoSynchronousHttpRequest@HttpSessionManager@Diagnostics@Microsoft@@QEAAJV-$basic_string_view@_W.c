/*
 * XREFs of ?DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VNetworkCost@23@_NVHttpMethod@23@0AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@5@0K00PEAXPEAUISequentialStream@@AEBVcancellation_token@Concurrency@@PEAUHttpTimeouts@23@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@5@P6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x1802E48F4
 * Callers:
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x180196464 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x18010FBD8 (-terminate@details@gsl@@YAXXZ.c)
 *     wil::ResultFromException__lambda_1e3972abfebc094de8eb5380aac5aab5___ @ 0x1802E424C (wil--ResultFromException__lambda_1e3972abfebc094de8eb5380aac5aab5___.c)
 */

__int64 __fastcall Microsoft::Diagnostics::HttpSessionManager::DoSynchronousHttpRequest(
        gsl::details *a1,
        __int64 a2,
        __int64 a3,
        char a4,
        char a5,
        char a6,
        __int64 a7,
        _QWORD *a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        char a13,
        __int64 a14,
        __int64 a15,
        char a16,
        _QWORD *a17,
        char a18)
{
  _QWORD *v21; // rbx
  _QWORD *v22; // rdi
  __int64 (__fastcall ***v23)(); // rcx
  int v24; // eax
  unsigned int v25; // ebx
  int v27; // [rsp+20h] [rbp-B8h] BYREF
  _QWORD v28[19]; // [rsp+28h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]
  char v30; // [rsp+F8h] [rbp+20h] BYREF

  v30 = a4;
  v28[0] = 0LL;
  v27 = 0;
  v21 = a8;
  if ( !a6 && *a8 != a8[1] )
  {
    gsl::details::terminate(a1, a2);
    JUMPOUT(0x1802E4A8BLL);
  }
  v22 = a17;
  *a17 = 0LL;
  v23 = (__int64 (__fastcall ***)())v22[1];
  v22[1] = 0LL;
  if ( v23 )
    std::_Ref_count_base::_Decref(v23);
  v28[1] = &a13;
  v28[2] = a1;
  v28[3] = a9;
  v28[4] = &v27;
  v28[5] = a11;
  v28[6] = a12;
  v28[7] = &a16;
  v28[8] = a2;
  v28[9] = &v30;
  v28[10] = a3;
  v28[11] = &a5;
  v28[12] = &a6;
  v28[13] = a7;
  v28[14] = v21;
  v28[15] = v28;
  v28[16] = a15;
  v28[17] = &a18;
  v28[18] = v22;
  v24 = wil::ResultFromException__lambda_1e3972abfebc094de8eb5380aac5aab5___();
  v25 = v24;
  if ( v24 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA8,
    (int)"onecore\\base\\telemetry\\http\\lib\\httpsessionmanager.cpp",
    (const char *)(unsigned int)v24);
  return v25;
}
