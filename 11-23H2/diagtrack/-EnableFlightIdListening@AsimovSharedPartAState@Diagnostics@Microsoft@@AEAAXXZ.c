/*
 * XREFs of ?EnableFlightIdListening@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x180185AEC
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180183D54 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18001FDA0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18001FDA0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18005661C (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@U?$default_delete@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800EC18C (--1-$unique_ptr@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@U-$de.c)
 *     ?UpdateFlightIdList@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXAEAUIFlightsInfo@@@Z @ 0x18010DA38 (-UpdateFlightIdList@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXAEAUIFlightsInfo@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     ??0FlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@PEAV123@@Z @ 0x180184958 (--0FlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@PEAV123@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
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

  v3 = (__int64 **)((char *)this + 824);
  if ( *((_QWORD *)this + 103) )
  {
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x180185C65LL);
  }
  *v3 = 0LL;
  Instance = CoCreateInstance(
               &CLSID_FlightClientAPI,
               0LL,
               1u,
               &GUID_79588f37_5be1_4a35_b23d_29832257cada,
               (LPVOID *)this + 103);
  v5 = retaddr;
  if ( Instance < 0 )
  {
    v6 = 201LL;
LABEL_4:
    wil::details::in1diag3::_Log_Hr(
      v5,
      (void *)v6,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
      (const char *)(unsigned int)Instance);
    return;
  }
  v12 = *(_OWORD *)&off_18037CD70;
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
  v10 = (struct IFlightsInfo **)((char *)this + 832);
  if ( (struct IFlightsInfo **)((char *)this + 832) != &v14 )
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
               (char *)this + 816);
  if ( Instance < 0 )
  {
    v5 = retaddr;
    v6 = 220LL;
    goto LABEL_4;
  }
}
