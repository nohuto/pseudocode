/*
 * XREFs of ?Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJK@Z @ 0x1800AD490
 * Callers:
 *     ?ReadCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEA_N@Z @ 0x1800AD3B4 (-ReadCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VIoRequest@D.c)
 *     ?ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x18011818C (-ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0IoRequest@Diagnostics@Microsoft@@QEAA@VIoRequestType@12@_KK@Z @ 0x1800AD59C (--0IoRequest@Diagnostics@Microsoft@@QEAA@VIoRequestType@12@_KK@Z.c)
 *     ?PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEBV?$function@$$A6AJAEAVIoRequest@Diagnostics@Microsoft@@@Z@5@@Z @ 0x1800AD668 (-PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIoRequest@Diagnostics@Mi.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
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
  _DWORD *v10; // [rsp+28h] [rbp-31h] BYREF
  std::_Ref_count_base *v11; // [rsp+30h] [rbp-29h]
  _QWORD v12[7]; // [rsp+40h] [rbp-19h] BYREF
  _QWORD *v13; // [rsp+78h] [rbp+1Fh]

  v4 = *(_QWORD *)this;
  v5 = (std::_Ref_count_base *)operator new(0x78uLL);
  *(_OWORD *)v5 = 0LL;
  *((_DWORD *)v5 + 2) = 1;
  *((_DWORD *)v5 + 3) = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<Microsoft::Diagnostics::IoRequest>::`vftable';
  LOBYTE(v6) = 1;
  Microsoft::Diagnostics::IoRequest::IoRequest((char *)v5 + 16, v6, v4, a2, v5);
  v10 = (_DWORD *)((char *)v5 + 16);
  v11 = v5;
  v12[0] = off_180371B88;
  v12[1] = this;
  v13 = v12;
  v7 = Microsoft::Diagnostics::AgentTransport::PerformIo(this, &v10, v12);
  if ( v13 )
  {
    v8 = v12;
    LOBYTE(v8) = v13 != v12;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v13 + 32LL))(v13, v8);
    v13 = 0LL;
  }
  if ( v11 )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v11);
  return v7;
}
