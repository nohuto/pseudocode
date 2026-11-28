/*
 * XREFs of ?_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AEAAJXZ @ 0x18007E5E8
 * Callers:
 *     ?PerformDelayedInitialization@NotesManager@@EEAAJXZ @ 0x18007E590 (-PerformDelayedInitialization@NotesManager@@EEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18001F73C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18001FB64 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StartActivity@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAAXXZ @ 0x1800426F0 (-StartActivity@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAAX_N@Z @ 0x180042E24 (-Stop@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAAX_N@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180046100 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006279C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??1ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAA@XZ @ 0x18007F014 (--1ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18020C8DC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$LaunchApplication@_N@NotesManagerTelemetry@@SAX$$QEA_N@Z @ 0x1802C5924 (--$LaunchApplication@_N@NotesManagerTelemetry@@SAX$$QEA_N@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_45e028afa451403ab174d330af078cd5___ @ 0x1802C5D98 (Windows--Internal--ComTaskPool--QueueTask__lambda_45e028afa451403ab174d330af078cd5___.c)
 *     ?CheckAreStickyNotesUsingNewApis@NotesManager@@EEAAJPEAH@Z @ 0x1802CBA30 (-CheckAreStickyNotesUsingNewApis@NotesManager@@EEAAJPEAH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_ReLaunchApplicationIfPreviouslyOpen(NotesManager *this)
{
  int v2; // edi
  char v3; // bl
  _WORD *v5; // rdx
  int v6; // eax
  __int64 v7; // rcx
  char v8[4]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v9; // [rsp+24h] [rbp-DCh] BYREF
  void *v10[4]; // [rsp+28h] [rbp-D8h] BYREF
  unsigned int v11; // [rsp+48h] [rbp-B8h]
  const wchar_t *v12; // [rsp+50h] [rbp-B0h]
  void *v13[5]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v14[40]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v14,
    (__int64)"ReLaunchApplicationIfPreviouslyOpen");
  v14[0] = &NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::`vftable';
  NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::StartActivity((NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen *)v14);
  v2 = 0;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace\\Notes",
         L"LaunchOnNextUserSession",
         &v9) >= 0
    && v9 )
  {
    v3 = 0;
    v5 = (_WORD *)*((_QWORD *)this + 58);
    if ( v5 && *v5 )
    {
      v3 = 1;
      std::wstring::wstring(v13, v5);
      v9 = 0;
      v6 = NotesManager::CheckAreStickyNotesUsingNewApis((NotesManager *)((char *)this + 136), (int *)&v9);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1119,
          (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v6);
      v8[0] = 1;
      NotesManagerTelemetry::LaunchApplication<bool>(v8);
      std::wstring::wstring(v10, v13);
      v11 = v9;
      v12 = L"/LaunchKind:Reboot";
      v2 = Windows::Internal::ComTaskPool::QueueTask__lambda_45e028afa451403ab174d330af078cd5___(v7, v10);
      std::wstring::_Tidy(v10, 1, 0LL);
      std::wstring::_Tidy(v13, 1, 0LL);
    }
  }
  else
  {
    v3 = 0;
  }
  NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::Stop(
    (NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen *)v14,
    v3);
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x113B,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v2);
  NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::~ReLaunchApplicationIfPreviouslyOpen((NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen *)v14);
  return (unsigned int)v2;
}
