/*
 * XREFs of ?Send@AgentTransport@Diagnostics@Microsoft@@AEAAJV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_J@Z @ 0x180211C94
 * Callers:
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@_J@Z @ 0x1801474F0 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV-$vector@V.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0IoRequest@Diagnostics@Microsoft@@QEAA@VIoRequestType@12@_KK@Z @ 0x1800B3050 (--0IoRequest@Diagnostics@Microsoft@@QEAA@VIoRequestType@12@_KK@Z.c)
 *     ?PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEBV?$function@$$A6AJAEAVIoRequest@Diagnostics@Microsoft@@@Z@5@@Z @ 0x1800B311C (-PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIoRequest@Diagnostics@Mi.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x180347468 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AgentTransport::Send(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdi
  char *v7; // rsi
  unsigned int v8; // ebx
  __int64 (__fastcall ***v9)(); // rdx
  char *v11; // [rsp+20h] [rbp-39h] BYREF
  std::_Ref_count_base *v12; // [rsp+28h] [rbp-31h]
  __int128 v13; // [rsp+30h] [rbp-29h]
  __int64 (__fastcall **v14)(); // [rsp+40h] [rbp-19h] BYREF
  __int128 v15; // [rsp+48h] [rbp-11h]
  __int64 (__fastcall ***v16)(); // [rsp+78h] [rbp+1Fh]

  v6 = *a1;
  v7 = (char *)operator new(0x78uLL);
  *(_QWORD *)&v13 = v7;
  *(_OWORD *)v7 = 0LL;
  *((_DWORD *)v7 + 2) = 1;
  *((_DWORD *)v7 + 3) = 1;
  *(_QWORD *)v7 = &std::_Ref_count_obj2<Microsoft::Diagnostics::IoRequest>::`vftable';
  Microsoft::Diagnostics::IoRequest::IoRequest((__int64)(v7 + 16), 2, v6, *(_DWORD *)a2);
  v11 = v7 + 16;
  v12 = (std::_Ref_count_base *)v7;
  memcpy_0(*((void **)v7 + 5), *(const void **)(a2 + 8), *(_QWORD *)a2);
  *((_QWORD *)v7 + 14) = a3;
  *(_QWORD *)&v13 = a1;
  *((_QWORD *)&v13 + 1) = &v11;
  v14 = off_180378760;
  v15 = v13;
  v16 = &v14;
  v8 = Microsoft::Diagnostics::AgentTransport::PerformIo(a1, &v11, (__int64)&v14);
  if ( v16 )
  {
    v9 = &v14;
    LOBYTE(v9) = v16 != &v14;
    ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v16)[4])(v16, v9);
    v16 = 0LL;
  }
  if ( v12 )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v12);
  return v8;
}
