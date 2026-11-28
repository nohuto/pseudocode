/*
 * XREFs of ?WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV?$function@$$A6AJXZ@std@@@Z @ 0x1801132DC
 * Callers:
 *     ?DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHHV?$optional@K@std@@H@Z @ 0x180126DE0 (-DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHHV-$op.c)
 *     ?DownloadLatestSettingsImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJHHV?$optional@K@std@@@Z @ 0x1801F8FB0 (-DownloadLatestSettingsImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJHHV-$optional@K@std@@@Z.c)
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W2PEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x1801F9270 (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHW4__MIDL_UtcApiStructures_00.c)
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4@Z @ 0x1801FAFE0 (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJUtagDIAGTRACK_SCENARIO__ea_1801FAFE0.c)
 *     ?ReloadSettings@UtcApiManager@Diagnostics@Microsoft@@UEAAJXZ @ 0x180205370 (-ReloadSettings@UtcApiManager@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180033F40 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801333B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x180143910 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ??$_Emplace_reallocate@AEBQEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAPEAPEAXQEAPEAXAEBQEAX@Z @ 0x1801F422C (--$_Emplace_reallocate@AEBQEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAPEAPEAXQEAPEAXAEBQE.c)
 *     ??$_Emplace_reallocate@PEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAPEAPEAXQEAPEAX$$QEAPEAX@Z @ 0x1801F4318 (--$_Emplace_reallocate@PEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAPEAPEAXQEAPEAX$$QEAPEA.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::WaitForCompletionOrTimeoutOrShutdown(
        __int64 a1,
        __int64 a2,
        DWORD a3,
        __int64 *a4)
{
  void *v7; // rax
  HANDLE *v8; // rdx
  HANDLE *v9; // r14
  HANDLE *v10; // rdx
  HANDLE *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  DWORD v14; // eax
  const char *v15; // r9
  unsigned int v16; // esi
  int LastError; // eax
  unsigned int v18; // ebx
  __int64 v19; // rdx
  __int64 *v20; // rcx
  __int64 *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 *v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 *v28; // rcx
  DWORD nCount[4]; // [rsp+20h] [rbp-30h] BYREF
  HANDLE *lpHandles[2]; // [rsp+30h] [rbp-20h] BYREF
  HANDLE *v31; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  void *v33; // [rsp+80h] [rbp+30h] BYREF
  __int64 v34; // [rsp+88h] [rbp+38h] BYREF
  __int64 *v35; // [rsp+98h] [rbp+48h]

  v35 = a4;
  v34 = a2;
  *(_OWORD *)lpHandles = 0LL;
  v31 = 0LL;
  std::vector<void *>::_Emplace_reallocate<void * const &>(lpHandles, 0LL, &v34);
  v7 = *(void **)(a1 + 56);
  v33 = v7;
  v8 = lpHandles[1];
  v9 = v31;
  if ( lpHandles[1] == v31 )
  {
    std::vector<void *>::_Emplace_reallocate<void *>(lpHandles, lpHandles[1], &v33);
    v9 = v31;
    v10 = lpHandles[1];
  }
  else
  {
    *lpHandles[1] = v7;
    v10 = v8 + 1;
    lpHandles[1] = v10;
  }
  v11 = lpHandles[0];
  gsl::details::extent_type<-1>::extent_type<-1>(nCount, v10 - lpHandles[0]);
  if ( *(_QWORD *)nCount == -1LL || !v11 && *(_QWORD *)nCount )
  {
    _o_terminate(v13, v12);
    __debugbreak();
    JUMPOUT(0x180113598LL);
  }
  v14 = WaitForMultipleObjects(nCount[0], v11, 0, a3);
  switch ( v14 )
  {
    case 0x102u:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9FE,
        (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
        (const char *)0x800705B4LL);
LABEL_13:
      v18 = -2017128407;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1783,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C51029LL);
      std::vector<std::pair<unsigned long,unsigned long>>::_Tidy(lpHandles);
      v20 = (__int64 *)a4[7];
      if ( !v20 )
        return v18;
      LOBYTE(v19) = v20 != a4;
      (*(void (__fastcall **)(__int64 *, __int64))(*v20 + 32))(v20, v19);
LABEL_15:
      a4[7] = 0LL;
      return v18;
    case 0x80u:
      v16 = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9FF,
        (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
        (const char *)0x8000FFFFLL);
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1788,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)v16);
      if ( v11 )
        std::_Deallocate<16,0>((char *)v11, 8 * (v9 - v11));
      v22 = (__int64 *)a4[7];
      if ( v22 )
      {
        v23 = *v22;
        LOBYTE(v23) = v22 != a4;
        (*(void (__fastcall **)(__int64 *, __int64))(*v22 + 32))(v22, v23);
        a4[7] = 0LL;
      }
      return v16;
    case 0xFFFFFFFF:
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xA00,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
                    v15);
      v16 = LastError;
      if ( LastError == -2147023436 )
        goto LABEL_13;
      if ( LastError < 0 )
        goto LABEL_18;
      break;
    case 0u:
      v24 = a4[7];
      if ( !v24 )
      {
        std::_Xbad_function_call();
        __debugbreak();
      }
      v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      std::vector<std::pair<unsigned long,unsigned long>>::_Tidy(lpHandles);
      v25 = (__int64 *)a4[7];
      if ( !v25 )
        return v18;
      v26 = *v25;
      LOBYTE(v26) = v25 != a4;
      (*(void (__fastcall **)(__int64 *, __int64))(*v25 + 32))(v25, v26);
      goto LABEL_15;
  }
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy(lpHandles);
  v28 = (__int64 *)a4[7];
  if ( v28 )
  {
    LOBYTE(v27) = v28 != a4;
    (*(void (__fastcall **)(__int64 *, __int64))(*v28 + 32))(v28, v27);
    a4[7] = 0LL;
  }
  return 2147943515LL;
}
