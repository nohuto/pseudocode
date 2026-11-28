/*
 * XREFs of _lambda_17b61519c8101e5313d6a0dea307c911_::operator() @ 0x1800A16C4
 * Callers:
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_17b61519c8101e5313d6a0dea307c911___ @ 0x1800A15C8 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_17b61519c8101e5313d6a0dea307c911___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@AEBUtagRECT@@_NPEAUHWND__@@3@Z @ 0x1800A18AC (-MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@AEBQEAUHMONITOR__@@@Z @ 0x1800A2708 (-lower_bound@-$_Hash@V-$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowMan.c)
 *     ??$_Insert@AEBQEAUHWND__@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@_N@1@AEBQEAUHWND__@@U_Nil@1@@Z @ 0x1800A5CB0 (--$_Insert@AEBQEAUHWND__@@U_Nil@std@@@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAU.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801759A8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_17b61519c8101e5313d6a0dea307c911_::operator()(__int64 a1, IUnknown *a2)
{
  int v4; // eax
  int v5; // eax
  HRESULT v6; // eax
  _QWORD *v7; // rbx
  __int64 v8; // rax
  bool v9; // zf
  char v10; // di
  bool v11; // bl
  __int64 v12; // r14
  HWND v13; // rsi
  __int64 v14; // rdx
  int v16; // [rsp+20h] [rbp-39h]
  void *ppvOut; // [rsp+30h] [rbp-29h] BYREF
  __int128 v18; // [rsp+38h] [rbp-21h] BYREF
  __int64 v19; // [rsp+48h] [rbp-11h]
  _BYTE v20[8]; // [rsp+50h] [rbp-9h] BYREF
  HWND v21[2]; // [rsp+58h] [rbp-1h] BYREF
  __int64 v22; // [rsp+68h] [rbp+Fh]
  struct tagRECT v23; // [rsp+70h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v4 = ((__int64 (__fastcall *)(IUnknown *, _BYTE *))a2->__vftable[1].Release)(a2, v20);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x284,
      (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v4,
      v16);
  v5 = ((__int64 (__fastcall *)(IUnknown *, struct tagRECT *))a2->__vftable[3].QueryInterface)(a2, &v23);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x287,
      (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v5,
      v16);
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v6 = IUnknown_QueryService(a2, &IID_IRudeWindowManager, &GUID_4939ae60_cdee_45c3_8a2c_08e89a41e763, &ppvOut);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x28A,
      (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v6,
      v16);
  v7 = *(_QWORD **)a1;
  std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>,0>>::lower_bound(
    *(_QWORD *)a1,
    &v18,
    v20);
  v8 = v18;
  v9 = (_QWORD)v18 == *v7;
  if ( (_QWORD)v18 == *v7 )
  {
    v18 = 0LL;
    LODWORD(v19) = 2;
  }
  else
  {
    v18 = *(_OWORD *)(v18 + 24);
    v19 = *(_QWORD *)(v8 + 40);
  }
  *(_OWORD *)v21 = v18;
  v22 = v19;
  v10 = 1;
  v11 = !v9 && *(_DWORD *)(v8 + 40) == 1;
  v12 = *(_QWORD *)(a1 + 16);
  v13 = v21[1];
  RudeWindowTraceLogging::CalculateRudeWindows::MonitorRudeness(
    *(RudeWindowTraceLogging::CalculateRudeWindows **)(a1 + 8),
    *(struct IRudeWindowWin32Functions **)(v12 + 800),
    &v23,
    v11,
    v21[1],
    v21[0]);
  if ( !*(_BYTE *)(v12 + 816) && !v11 )
    v10 = 0;
  *(_BYTE *)(v12 + 816) = v10;
  if ( !v13 )
  {
    if ( v11 )
      goto LABEL_14;
LABEL_18:
    v13 = 0LL;
    goto LABEL_14;
  }
  if ( !v11 )
  {
    std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Insert<HWND__ * const &,std::_Nil>(
      v12 + 720,
      &v18,
      v21);
    goto LABEL_18;
  }
LABEL_14:
  LOBYTE(v14) = v11;
  (*(void (__fastcall **)(void *, __int64, HWND))(*(_QWORD *)ppvOut + 56LL))(ppvOut, v14, v13);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
}
