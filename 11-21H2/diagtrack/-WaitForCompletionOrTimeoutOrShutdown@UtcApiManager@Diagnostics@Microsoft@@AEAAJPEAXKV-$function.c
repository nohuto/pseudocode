/*
 * XREFs of ?WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV?$function@$$A6AJXZ@std@@@Z @ 0x180052778
 * Callers:
 *     ?DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHHV?$optional@K@std@@H@Z @ 0x180051EA0 (-DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHHV-$op.c)
 *     ?DownloadLatestSettingsImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJHHV?$optional@K@std@@@Z @ 0x1801EBC20 (-DownloadLatestSettingsImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJHHV-$optional@K@std@@@Z.c)
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W2PEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x1801EBEF0 (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHW4__MIDL_UtcApiStructures_00.c)
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4@Z @ 0x1801EDD40 (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJUtagDIAGTRACK_SCENARIO__ea_1801EDD40.c)
 *     ?ReloadSettings@UtcApiManager@Diagnostics@Microsoft@@UEAAJXZ @ 0x1801FAC90 (-ReloadSettings@UtcApiManager@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAPEAPEAXQEAPEAXAEBQEAX@Z @ 0x180052AC4 (--$_Emplace_reallocate@AEBQEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAPEAPEAXQEAPEAXAEBQE.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006E648 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180088A80 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x1800FAF84 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ??$_Emplace_reallocate@PEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAPEAPEAXQEAPEAX$$QEAPEAX@Z @ 0x1801E7778 (--$_Emplace_reallocate@PEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAPEAPEAXQEAPEAX$$QEAPEA.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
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
  const HANDLE *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  DWORD v13; // eax
  const char *v14; // r9
  unsigned int v15; // esi
  int LastError; // eax
  unsigned int v17; // ebx
  __int64 v18; // rdx
  __int64 *v19; // rcx
  __int64 *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 *v27; // rcx
  DWORD nCount[4]; // [rsp+20h] [rbp-30h] BYREF
  HANDLE *lpHandles[2]; // [rsp+30h] [rbp-20h] BYREF
  HANDLE *v30; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  void *v32; // [rsp+80h] [rbp+30h] BYREF
  __int64 v33; // [rsp+88h] [rbp+38h] BYREF
  __int64 *v34; // [rsp+98h] [rbp+48h]

  v34 = a4;
  v33 = a2;
  *(_OWORD *)lpHandles = 0LL;
  v30 = 0LL;
  std::vector<void *>::_Emplace_reallocate<void * const &>(lpHandles, 0LL, &v33);
  v7 = *(void **)(a1 + 48);
  v32 = v7;
  v8 = lpHandles[1];
  v9 = v30;
  if ( lpHandles[1] == v30 )
  {
    std::vector<void *>::_Emplace_reallocate<void *>(lpHandles, lpHandles[1], &v32);
    v9 = v30;
  }
  else
  {
    *lpHandles[1] = v7;
    lpHandles[1] = v8 + 1;
  }
  v10 = lpHandles[0];
  gsl::details::extent_type<-1>::extent_type<-1>(nCount);
  if ( *(_QWORD *)nCount == -1LL || !v10 && *(_QWORD *)nCount )
  {
    _o_terminate(v12, v11);
    __debugbreak();
    JUMPOUT(0x180052A34LL);
  }
  v13 = WaitForMultipleObjects(nCount[0], v10, 0, a3);
  switch ( v13 )
  {
    case 0x102u:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x98F,
        (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
        (const char *)0x800705B4LL,
        nCount[0]);
LABEL_13:
      v17 = -2017128407;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x16B6,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C51029LL,
        nCount[0]);
      std::vector<std::pair<unsigned long,unsigned long>>::_Tidy(lpHandles);
      v19 = (__int64 *)a4[7];
      if ( !v19 )
        return v17;
      LOBYTE(v18) = v19 != a4;
      (*(void (__fastcall **)(__int64 *, __int64))(*v19 + 32))(v19, v18);
LABEL_15:
      a4[7] = 0LL;
      return v17;
    case 0x80u:
      v15 = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x990,
        (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
        (const char *)0x8000FFFFLL,
        nCount[0]);
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x16BB,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)v15,
        nCount[0]);
      if ( v10 )
        std::_Deallocate<16,0>(v10, 8 * (v9 - v10));
      v21 = (__int64 *)a4[7];
      if ( v21 )
      {
        v22 = *v21;
        LOBYTE(v22) = v21 != a4;
        (*(void (__fastcall **)(__int64 *, __int64))(*v21 + 32))(v21, v22);
        a4[7] = 0LL;
      }
      return v15;
    case 0xFFFFFFFF:
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x991,
                    (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
                    v14);
      v15 = LastError;
      if ( LastError == -2147023436 )
        goto LABEL_13;
      if ( LastError < 0 )
        goto LABEL_18;
      break;
    case 0u:
      v23 = a4[7];
      if ( !v23 )
      {
        std::_Xbad_function_call();
        __debugbreak();
      }
      v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      std::vector<std::pair<unsigned long,unsigned long>>::_Tidy(lpHandles);
      v24 = (__int64 *)a4[7];
      if ( !v24 )
        return v17;
      v25 = *v24;
      LOBYTE(v25) = v24 != a4;
      (*(void (__fastcall **)(__int64 *, __int64))(*v24 + 32))(v24, v25);
      goto LABEL_15;
  }
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy(lpHandles);
  v27 = (__int64 *)a4[7];
  if ( v27 )
  {
    LOBYTE(v26) = v27 != a4;
    (*(void (__fastcall **)(__int64 *, __int64))(*v27 + 32))(v27, v26);
    a4[7] = 0LL;
  }
  return 2147943515LL;
}
