/*
 * XREFs of ?_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AEAAJXZ
 * Callers:
 *     ?PerformDelayedInitialization@NotesManager@@EEAAJXZ
 * Callees:
 *     ??$?0$$V@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$LaunchApplication@_N@NotesManagerTelemetry@@SAX$$QEA_N@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z
 *     ??1ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAA@XZ
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?Stop@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAAX_N@Z
 *     __security_check_cookie
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_45e028afa451403ab174d330af078cd5___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_ReLaunchApplicationIfPreviouslyOpen(NotesManager *this, char a2)
{
  int v3; // edi
  char v4; // bl
  char *v6; // rdx
  __int64 v7; // rcx
  char v8[4]; // [rsp+28h] [rbp-E0h] BYREF
  unsigned int v9; // [rsp+2Ch] [rbp-DCh] BYREF
  const void *v10[4]; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v11; // [rsp+50h] [rbp-B8h]
  const wchar_t *v12; // [rsp+58h] [rbp-B0h]
  const void *v13[5]; // [rsp+60h] [rbp-A8h] BYREF
  volatile signed __int32 *v14[40]; // [rsp+88h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::ReLaunchApplicationIfPreviouslyOpen((__int64)v14, a2);
  v3 = 0;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace\\Notes",
         L"LaunchOnNextUserSession",
         &v9) >= 0
    && v9
    && (v6 = (char *)*((_QWORD *)this + 57)) != 0LL
    && *(_WORD *)v6 )
  {
    v4 = 1;
    std::wstring::wstring((__int64 *)v13, v6);
    v8[0] = 1;
    NotesManagerTelemetry::LaunchApplication<bool>(v8);
    std::wstring::wstring(v10, v13);
    LODWORD(v11) = 1;
    v12 = L"/LaunchKind:Reboot";
    v3 = Windows::Internal::ComTaskPool::QueueTask__lambda_45e028afa451403ab174d330af078cd5___(v7, (__int64)v10);
    std::wstring::_Tidy(v10, 1, 0LL);
    std::wstring::_Tidy(v13, 1, 0LL);
  }
  else
  {
    v4 = 0;
  }
  NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::Stop(
    (NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen *)v14,
    v4);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3644LL,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v3);
  }
  NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::~ReLaunchApplicationIfPreviouslyOpen(v14);
  return (unsigned int)v3;
}
