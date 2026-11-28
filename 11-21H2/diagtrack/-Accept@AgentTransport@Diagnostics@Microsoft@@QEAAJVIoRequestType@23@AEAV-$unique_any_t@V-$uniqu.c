/*
 * XREFs of ?Accept@AgentTransport@Diagnostics@Microsoft@@QEAAJVIoRequestType@23@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x180207094
 * Callers:
 *     ?OnConnectionEstablished@AgentManager@Diagnostics@Microsoft@@UEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801E41A0 (-OnConnectionEstablished@AgentManager@Diagnostics@Microsoft@@UEAAJAEAV-$shared_ptr@VIoRequest@Di.c)
 *     ?StartAcceptingLinuxConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801E679C (-StartAcceptingLinuxConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?StartAcceptingWindowsConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801E68F4 (-StartAcceptingWindowsConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006E648 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??0IoRequest@Diagnostics@Microsoft@@QEAA@VIoRequestType@12@_KK@Z @ 0x1800757EC (--0IoRequest@Diagnostics@Microsoft@@QEAA@VIoRequestType@12@_KK@Z.c)
 *     ?PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEBV?$function@$$A6AJAEAVIoRequest@Diagnostics@Microsoft@@@Z@5@@Z @ 0x180075900 (-PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIoRequest@Diagnostics@Mi.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ?CreateSocket@AgentTransport@Diagnostics@Microsoft@@AEAAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x180207384 (-CreateSocket@AgentTransport@Diagnostics@Microsoft@@AEAAXAEAV-$unique_any_t@V-$unique_storage@U-.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AgentTransport::Accept(__int64 a1, char a2, _QWORD *a3)
{
  const char *v7; // r9
  unsigned int v8; // esi
  __int64 v9; // r14
  std::_Ref_count_base *v10; // r15
  unsigned int v11; // ebx
  __int64 (__fastcall ***v12)(); // rdx
  int v13; // [rsp+20h] [rbp-69h] BYREF
  _DWORD *v14; // [rsp+28h] [rbp-61h] BYREF
  std::_Ref_count_base *v15; // [rsp+30h] [rbp-59h]
  __int128 v16; // [rsp+38h] [rbp-51h]
  int *v17; // [rsp+48h] [rbp-41h]
  std::_Ref_count_base *v18; // [rsp+50h] [rbp-39h]
  __int64 (__fastcall **v19)(); // [rsp+60h] [rbp-29h] BYREF
  __int128 v20; // [rsp+68h] [rbp-21h]
  int *v21; // [rsp+78h] [rbp-11h]
  __int64 (__fastcall ***v22)(); // [rsp+98h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  if ( *(_BYTE *)(a1 + 248) )
  {
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 32784LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1803FB270,
        byte_1803A2D65);
    return 0LL;
  }
  else
  {
    Microsoft::Diagnostics::AgentTransport::CreateSocket(a1, a3);
    if ( *a3 == -1LL )
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x204,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               v7);
    }
    else
    {
      v13 = *(_BYTE *)(a1 + 328) != 0 ? 32 : 52;
      v8 = 2 * v13;
      v9 = *(_QWORD *)a1;
      v10 = (std::_Ref_count_base *)operator new(0x78uLL);
      v18 = v10;
      *(_OWORD *)v10 = 0LL;
      *((_DWORD *)v10 + 2) = 1;
      *((_DWORD *)v10 + 3) = 1;
      *(_QWORD *)v10 = &std::_Ref_count_obj2<Microsoft::Diagnostics::IoRequest>::`vftable';
      Microsoft::Diagnostics::IoRequest::IoRequest((__int64)v10 + 16, a2, v9, v8);
      v14 = (_DWORD *)((char *)v10 + 16);
      v15 = v10;
      *(_QWORD *)&v16 = a1;
      *((_QWORD *)&v16 + 1) = a3;
      v17 = &v13;
      v19 = off_180339910;
      v20 = v16;
      v21 = &v13;
      v22 = &v19;
      v11 = Microsoft::Diagnostics::AgentTransport::PerformIo((__int64 *)a1, &v14, (__int64)&v19);
      if ( v22 )
      {
        v12 = &v19;
        LOBYTE(v12) = v22 != &v19;
        ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v22)[4])(v22, v12);
        v22 = 0LL;
      }
      if ( v15 )
        std::_Ref_count_base::_Decref(v15);
      return v11;
    }
  }
}
