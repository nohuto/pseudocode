/*
 * XREFs of ?_HandleMainWindowPositionChanged@NotesManager@@AEAAJXZ @ 0x1802E5AF4
 * Callers:
 *     ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802ED180 (-s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180042FD4 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180046100 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??1HandleMainWindowPositionChanged@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802CA668 (--1HandleMainWindowPositionChanged@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@HandleMainWindowPositionChanged@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802D18BC (-StartActivity@HandleMainWindowPositionChanged@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x1802E4D4C (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?_HandleMainWindowIconic@NotesManager@@AEAAJXZ @ 0x1802E5994 (-_HandleMainWindowIconic@NotesManager@@AEAAJXZ.c)
 *     ?_HandleMainWindowRestore@NotesManager@@AEAAJXZ @ 0x1802E5C44 (-_HandleMainWindowRestore@NotesManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_HandleMainWindowPositionChanged(HWND *this)
{
  BOOL v2; // eax
  DWORD v3; // edx
  bool v4; // zf
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  signed __int32 v10; // ett
  int v12[2]; // [rsp+20h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  if ( this[26] && (unsigned int)NotesManager::_GetViewCount((RTL_SRWLOCK *)this) > 1 )
  {
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v12,
      (__int64)"HandleMainWindowPositionChanged");
    *(_QWORD *)v12 = &NotesManagerTraceLogging::HandleMainWindowPositionChanged::`vftable';
    NotesManagerTraceLogging::HandleMainWindowPositionChanged::StartActivity((NotesManagerTraceLogging::HandleMainWindowPositionChanged *)v12);
    v2 = IsIconic(this[26]);
    _m_prefetchw((char *)this + 236);
    v4 = !v2;
    v5 = *((_DWORD *)this + 59);
    if ( v4 )
    {
      do
      {
        v10 = v5;
        v5 = _InterlockedCompareExchange((volatile signed __int32 *)this + 59, v5, v5);
      }
      while ( v10 != v5 );
      if ( v5 )
      {
        _InterlockedExchange((volatile __int32 *)this + 59, 0);
        v7 = NotesManager::_HandleMainWindowRestore((NotesManager *)this);
        v8 = v7;
        if ( v7 < 0 )
        {
          v9 = 6212LL;
          goto LABEL_12;
        }
      }
    }
    else
    {
      do
      {
        v3 = v5;
        v6 = v5;
        v5 = _InterlockedCompareExchange((volatile signed __int32 *)this + 59, v5, v5);
      }
      while ( v6 != v5 );
      if ( !v5 )
      {
        _InterlockedExchange((volatile __int32 *)this + 59, 1);
        v7 = NotesManager::_HandleMainWindowIconic((NotesManager *)this);
        v8 = v7;
        if ( v7 < 0 )
        {
          v9 = 6206LL;
LABEL_12:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v9,
            (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v7);
LABEL_14:
          NotesManagerTraceLogging::HandleMainWindowPositionChanged::~HandleMainWindowPositionChanged((NotesManagerTraceLogging::HandleMainWindowPositionChanged *)v12);
          return v8;
        }
      }
    }
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v12, v3);
    v8 = 0;
    goto LABEL_14;
  }
  return 0LL;
}
