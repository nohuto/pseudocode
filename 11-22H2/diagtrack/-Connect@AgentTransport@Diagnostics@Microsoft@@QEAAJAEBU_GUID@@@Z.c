/*
 * XREFs of ?Connect@AgentTransport@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@@Z @ 0x18021155C
 * Callers:
 *     ?ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801DEF20 (-ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0IoRequest@Diagnostics@Microsoft@@QEAA@VIoRequestType@12@_KK@Z @ 0x1800B3050 (--0IoRequest@Diagnostics@Microsoft@@QEAA@VIoRequestType@12@_KK@Z.c)
 *     ?PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEBV?$function@$$A6AJAEAVIoRequest@Diagnostics@Microsoft@@@Z@5@@Z @ 0x1800B311C (-PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIoRequest@Diagnostics@Mi.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AgentTransport::Connect(
        Microsoft::Diagnostics::AgentTransport *this,
        const struct _GUID *a2)
{
  __int64 v4; // rdi
  std::_Ref_count_base *v5; // rsi
  unsigned int v6; // ebx
  __int64 (__fastcall ***v7)(); // rdx
  _DWORD *v9; // [rsp+28h] [rbp-39h] BYREF
  std::_Ref_count_base *v10; // [rsp+30h] [rbp-31h]
  std::_Ref_count_base *v11; // [rsp+38h] [rbp-29h]
  __int128 v12; // [rsp+40h] [rbp-21h]
  _QWORD *v13; // [rsp+50h] [rbp-11h]
  __int64 (__fastcall **v14)(); // [rsp+58h] [rbp-9h] BYREF
  __int128 v15; // [rsp+60h] [rbp-1h]
  _QWORD *v16; // [rsp+70h] [rbp+Fh]
  __int64 (__fastcall ***v17)(); // [rsp+90h] [rbp+2Fh]

  v4 = *(_QWORD *)this;
  v5 = (std::_Ref_count_base *)operator new(0x78uLL);
  v11 = v5;
  *(_OWORD *)v5 = 0LL;
  *((_DWORD *)v5 + 2) = 1;
  *((_DWORD *)v5 + 3) = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<Microsoft::Diagnostics::IoRequest>::`vftable';
  Microsoft::Diagnostics::IoRequest::IoRequest((__int64)v5 + 16, 0, v4, 0);
  v9 = (_DWORD *)((char *)v5 + 16);
  v10 = v5;
  *(_QWORD *)&v12 = a2;
  *((_QWORD *)&v12 + 1) = this;
  v13 = &v9;
  v14 = off_180378790;
  v15 = v12;
  v16 = &v9;
  v17 = &v14;
  v6 = Microsoft::Diagnostics::AgentTransport::PerformIo((__int64 *)this, &v9, (__int64)&v14);
  if ( v17 )
  {
    v7 = &v14;
    LOBYTE(v7) = v17 != &v14;
    ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v17)[4])(v17, v7);
    v17 = 0LL;
  }
  if ( v10 )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v10);
  return v6;
}
