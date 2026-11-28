/*
 * XREFs of ?CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@_NVHttpMethod@23@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@PEAUISequentialStream@@2Vcancellation_token@5@AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@7@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@7@P6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x1802E563C
 * Callers:
 *     _lambda_1e3972abfebc094de8eb5380aac5aab5_::operator() @ 0x1802E44B4 (_lambda_1e3972abfebc094de8eb5380aac5aab5_--operator().c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180023B20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800540EC (--_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@Vcancellation_token@5@AEAV?$unique_ptr@VHttpRequest@Diagnostics@Microsoft@@U?$default_delete@VHttpRequest@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18005427C (-SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA-AV-$task@V-$shared_ptr@UHttpResponse@Diagnost.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x180054440 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 *     ??0HttpRequest@Diagnostics@Microsoft@@AEAA@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@_NVHttpMethod@12@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@4@PEAUISequentialStream@@2AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@4@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@4@P6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x1802E4DBC (--0HttpRequest@Diagnostics@Microsoft@@AEAA@V-$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::HttpRequest::CreateAndSendAsync(
        __int64 a1,
        _QWORD *a2,
        _OWORD *a3,
        char a4,
        int a5,
        _OWORD *a6,
        __int64 a7,
        __int64 a8,
        char a9,
        Concurrency::cancellation_token *a10,
        __int64 a11,
        void *a12,
        __int64 a13)
{
  void *v17; // r15
  _QWORD *v18; // rax
  __int64 v19; // r10
  Microsoft::Diagnostics::HttpRequest *v20; // rax
  Concurrency::details::_RefCounter **v21; // rbx
  volatile signed __int32 *v22; // rcx
  __int64 (__fastcall ***v23)(); // rcx
  __int64 (__fastcall ***v24)(); // rcx
  int Buffer; // [rsp+28h] [rbp-89h]
  Microsoft::Diagnostics::HttpRequest *v27; // [rsp+70h] [rbp-41h] BYREF
  int v28[2]; // [rsp+78h] [rbp-39h] BYREF
  __int64 v29; // [rsp+80h] [rbp-31h]
  __int64 v30; // [rsp+88h] [rbp-29h] BYREF
  __int64 v31[2]; // [rsp+98h] [rbp-19h] BYREF
  int v32[4]; // [rsp+A8h] [rbp-9h] BYREF
  void *v33; // [rsp+E8h] [rbp+37h] BYREF
  _QWORD *v34; // [rsp+F0h] [rbp+3Fh]

  v34 = a2;
  v33 = (void *)a1;
  v33 = operator new(0x160uLL);
  v17 = a12;
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    &v30,
    a12);
  *(_QWORD *)v28 = *a2;
  v29 = a2[1];
  *a2 = 0LL;
  a2[1] = 0LL;
  *(_OWORD *)v31 = *a6;
  *(_OWORD *)v32 = *a3;
  LOBYTE(Buffer) = a5;
  v20 = (Microsoft::Diagnostics::HttpRequest *)Microsoft::Diagnostics::HttpRequest::HttpRequest(
                                                 v19,
                                                 v28,
                                                 (__m128i *)v32,
                                                 a4,
                                                 Buffer,
                                                 (__m128i *)v31,
                                                 (_QWORD *)a7,
                                                 a8,
                                                 a9,
                                                 (_QWORD *)a11,
                                                 v18,
                                                 a13);
  v27 = v20;
  v21 = (Concurrency::details::_RefCounter **)a10;
  v22 = *(volatile signed __int32 **)a10;
  if ( *(_QWORD *)a10 )
    _InterlockedIncrement(v22 + 2);
  v33 = (void *)v22;
  Microsoft::Diagnostics::HttpRequest::SendAsync((DWORD_PTR)v20, a1, (Concurrency::cancellation_token *)&v33, &v27);
  if ( v27 )
    Microsoft::Diagnostics::HttpRequest::`scalar deleting destructor'(v27);
  v23 = (__int64 (__fastcall ***)())a2[1];
  if ( v23 )
    std::_Ref_count_base::_Decref(v23);
  Concurrency::cancellation_token::_Clear(v21);
  v24 = (__int64 (__fastcall ***)())*((_QWORD *)v17 + 1);
  if ( v24 )
    std::_Ref_count_base::_Decref(v24);
  return a1;
}
