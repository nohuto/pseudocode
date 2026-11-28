/*
 * XREFs of ?CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@_NVHttpMethod@23@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@PEAUISequentialStream@@2Vcancellation_token@5@AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@7@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@7@@Z @ 0x1800FBD8C
 * Callers:
 *     _lambda_773e7327a89b067f23058d22c168d4ca_::operator() @ 0x1800FA220 (_lambda_773e7327a89b067f23058d22c168d4ca_--operator().c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001CAF0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800FBC44 (--_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@Vcancellation_token@5@AEAV?$unique_ptr@VHttpRequest@Diagnostics@Microsoft@@U?$default_delete@VHttpRequest@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800FBEDC (-SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA-AV-$task@V-$shared_ptr@UHttpResponse@Diagnost.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x1800FC1E0 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ??0HttpRequest@Diagnostics@Microsoft@@AEAA@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@_NVHttpMethod@12@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@4@PEAUISequentialStream@@2AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@4@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@4@@Z @ 0x1800FC490 (--0HttpRequest@Diagnostics@Microsoft@@AEAA@V-$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::HttpRequest::CreateAndSendAsync(
        __int64 a1,
        _QWORD *a2,
        _OWORD *a3,
        char a4,
        char a5,
        _OWORD *a6,
        __int64 a7,
        __int64 a8,
        char a9,
        Concurrency::cancellation_token *a10,
        __int64 a11,
        _QWORD *a12)
{
  int v16; // r9d
  void *v17; // rax
  int v18; // r10d
  DWORD_PTR v19; // rax
  std::_Ref_count_base *v20; // rcx
  std::_Ref_count_base *v21; // rcx
  int Buffer; // [rsp+28h] [rbp-89h]
  Microsoft::Diagnostics::HttpRequest *v24; // [rsp+68h] [rbp-49h]
  int v25[2]; // [rsp+70h] [rbp-41h] BYREF
  __int64 v26; // [rsp+78h] [rbp-39h]
  _QWORD v27[3]; // [rsp+80h] [rbp-31h] BYREF
  __int64 v28[2]; // [rsp+98h] [rbp-19h] BYREF
  int v29[4]; // [rsp+A8h] [rbp-9h] BYREF

  operator new(0x158uLL);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    v27,
    a12);
  *(_QWORD *)v25 = *a2;
  v26 = a2[1];
  *a2 = 0LL;
  a2[1] = 0LL;
  *(_OWORD *)v28 = *a6;
  *(_OWORD *)v29 = *a3;
  LOBYTE(Buffer) = a5;
  LOBYTE(v16) = a4;
  v19 = Microsoft::Diagnostics::HttpRequest::HttpRequest(
          v18,
          (int)v25,
          (int)v29,
          v16,
          Buffer,
          (__int64)v28,
          a7,
          a8,
          a9,
          a11,
          v17);
  v24 = (Microsoft::Diagnostics::HttpRequest *)v19;
  if ( *(_QWORD *)a10 )
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)a10 + 8LL));
  Microsoft::Diagnostics::HttpRequest::SendAsync(v19);
  if ( v24 )
    Microsoft::Diagnostics::HttpRequest::`scalar deleting destructor'(v24);
  v20 = (std::_Ref_count_base *)a2[1];
  if ( v20 )
    std::_Ref_count_base::_Decref(v20);
  Concurrency::cancellation_token::_Clear(a10);
  v21 = (std::_Ref_count_base *)a12[1];
  if ( v21 )
    std::_Ref_count_base::_Decref(v21);
  return a1;
}
