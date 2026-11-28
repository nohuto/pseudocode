/*
 * XREFs of ?Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJK@Z @ 0x1800756E0
 * Callers:
 *     ?ReadCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEA_N@Z @ 0x180075604 (-ReadCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VIoRequest@D.c)
 *     ?ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801636D0 (-ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0IoRequest@Diagnostics@Microsoft@@QEAA@VIoRequestType@12@_KK@Z @ 0x1800757EC (--0IoRequest@Diagnostics@Microsoft@@QEAA@VIoRequestType@12@_KK@Z.c)
 *     ?PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEBV?$function@$$A6AJAEAVIoRequest@Diagnostics@Microsoft@@@Z@5@@Z @ 0x180075900 (-PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIoRequest@Diagnostics@Mi.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AgentTransport::Receive(
        Microsoft::Diagnostics::AgentTransport *this,
        unsigned int a2)
{
  __int64 v4; // rdi
  std::_Ref_count_base *v5; // rsi
  __int64 v6; // rdx
  unsigned int v7; // ebx
  _QWORD *v8; // rdx
  _DWORD *v10; // [rsp+20h] [rbp-39h] BYREF
  std::_Ref_count_base *v11; // [rsp+28h] [rbp-31h]
  std::_Ref_count_base *v12; // [rsp+30h] [rbp-29h]
  _QWORD v13[7]; // [rsp+40h] [rbp-19h] BYREF
  _QWORD *v14; // [rsp+78h] [rbp+1Fh]

  v4 = *(_QWORD *)this;
  v5 = (std::_Ref_count_base *)operator new(0x78uLL);
  v12 = v5;
  *(_OWORD *)v5 = 0LL;
  *((_DWORD *)v5 + 2) = 1;
  *((_DWORD *)v5 + 3) = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<Microsoft::Diagnostics::IoRequest>::`vftable';
  LOBYTE(v6) = 1;
  Microsoft::Diagnostics::IoRequest::IoRequest((char *)v5 + 16, v6, v4, a2);
  v10 = (_DWORD *)((char *)v5 + 16);
  v11 = v5;
  v13[0] = off_180332B70;
  v13[1] = this;
  v14 = v13;
  v7 = Microsoft::Diagnostics::AgentTransport::PerformIo(this, &v10, v13);
  if ( v14 )
  {
    v8 = v13;
    LOBYTE(v8) = v14 != v13;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v14 + 32LL))(v14, v8);
    v14 = 0LL;
  }
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  return v7;
}
