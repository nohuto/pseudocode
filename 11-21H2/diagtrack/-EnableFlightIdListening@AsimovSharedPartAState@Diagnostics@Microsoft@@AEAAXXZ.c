/*
 * XREFs of ?EnableFlightIdListening@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x180193824
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180191CF4 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800133E8 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003FD68 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18003FD68.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_ptr@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@U?$default_delete@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180137100 (--1-$unique_ptr@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@U-$de.c)
 *     ?UpdateFlightIdList@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXAEAUIFlightsInfo@@@Z @ 0x18015D4C8 (-UpdateFlightIdList@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXAEAUIFlightsInfo@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ??0FlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@PEAV123@@Z @ 0x180192684 (--0FlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@PEAV123@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::EnableFlightIdListening(
        Microsoft::Diagnostics::AsimovSharedPartAState *this,
        __int64 a2)
{
  __int64 **v3; // rdi
  HRESULT Instance; // eax
  wil::details::in1diag3 *v5; // rcx
  __int64 v6; // rdx
  __int64 *v7; // rcx
  __int64 v8; // rax
  struct IFlightsInfo *v9; // rax
  struct IFlightsInfo **v10; // rsi
  struct IFlightsInfo *v11; // rcx
  __int128 v12; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IFlightsInfo *v14; // [rsp+50h] [rbp+8h] BYREF

  v3 = (__int64 **)((char *)this + 776);
  if ( *((_QWORD *)this + 97) )
  {
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x18019399DLL);
  }
  *v3 = 0LL;
  Instance = CoCreateInstance(
               &CLSID_FlightClientAPI,
               0LL,
               1u,
               &GUID_79588f37_5be1_4a35_b23d_29832257cada,
               (LPVOID *)this + 97);
  v5 = retaddr;
  if ( Instance < 0 )
  {
    v6 = 181LL;
LABEL_4:
    wil::details::in1diag3::_Log_Hr(
      v5,
      (void *)v6,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
      (const char *)(unsigned int)Instance);
    return;
  }
  v12 = *(_OWORD *)&off_18033F6C0;
  if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v12) )
  {
    v14 = 0LL;
    v7 = *v3;
    v8 = **v3;
    v14 = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, struct IFlightsInfo **))(v8 + 32))(v7, &v14) >= 0 )
      Microsoft::Diagnostics::AsimovSharedPartAState::UpdateFlightIdList(this, v14);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v14);
  }
  v14 = (struct IFlightsInfo *)operator new(0x10uLL);
  v9 = Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler::FlightChangeCallbackHandler(
         v14,
         this);
  v14 = v9;
  v10 = (struct IFlightsInfo **)((char *)this + 784);
  if ( (struct IFlightsInfo **)((char *)this + 784) != &v14 )
  {
    v14 = 0LL;
    v11 = *v10;
    *v10 = v9;
    if ( v11 )
      operator delete(v11);
  }
  std::unique_ptr<Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler>::~unique_ptr<Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler>((void **)&v14);
  Instance = (*(__int64 (__fastcall **)(__int64 *, struct IFlightsInfo *, char *))(**v3 + 40))(
               *v3,
               *v10,
               (char *)this + 768);
  if ( Instance < 0 )
  {
    v5 = retaddr;
    v6 = 200LL;
    goto LABEL_4;
  }
}
