/*
 * XREFs of ?_UpdateNotesApplicationName@NotesManager@@AEAAJXZ @ 0x18007EF0C
 * Callers:
 *     ?RuntimeClassInitialize@NotesManager@@QEAAJXZ @ 0x18007E7F8 (-RuntimeClassInitialize@NotesManager@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StartActivity@UpdateNotesApplicationName@NotesManagerTraceLogging@@QEAAXXZ @ 0x180042788 (-StartActivity@UpdateNotesApplicationName@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180042FD4 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180046100 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ??1UpdateNotesApplicationName@NotesManagerTraceLogging@@QEAA@XZ @ 0x18007F040 (--1UpdateNotesApplicationName@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::UpdateTitleBarRegistry @ 0x18007F154 (_anonymous_namespace_--UpdateTitleBarRegistry.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x18007F7E4 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_UpdateNotesApplicationName(NotesManager *this)
{
  _QWORD *v2; // rsi
  _WORD *v3; // rax
  unsigned int v4; // ebx
  int v5; // eax
  DWORD v6; // edx
  int v7; // edi
  int updated; // eax
  __int64 v10; // r9
  __int64 v11; // rdx
  int v12[2]; // [rsp+20h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v12,
    (__int64)"UpdateNotesApplicationName");
  *(_QWORD *)v12 = &NotesManagerTraceLogging::UpdateNotesApplicationName::`vftable';
  NotesManagerTraceLogging::UpdateNotesApplicationName::StartActivity((NotesManagerTraceLogging::UpdateNotesApplicationName *)v12);
  v2 = (_QWORD *)((char *)this + 464);
  v3 = (_WORD *)*((_QWORD *)this + 58);
  v4 = 0;
  if ( v3 )
    *v3 = 0;
  *((_QWORD *)this + 59) = 0LL;
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         (char *)this + 464,
         -2147483647LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace\\Notes",
         L"NotesApp");
  v7 = v5;
  if ( v5 < 0 )
  {
    v10 = (unsigned int)v5;
    v11 = 4423LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v10);
    v4 = v7;
    goto LABEL_9;
  }
  if ( !*v2 || !*(_WORD *)*v2 )
  {
    v7 = -2147418113;
    v10 = 2147549183LL;
    v11 = 4425LL;
    goto LABEL_13;
  }
  if ( !*((_BYTE *)this + 680) )
  {
    updated = anonymous_namespace_::UpdateTitleBarRegistry();
    v7 = updated;
    if ( updated < 0 )
    {
      v10 = (unsigned int)updated;
      v11 = 4430LL;
      goto LABEL_13;
    }
  }
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v12, v6);
LABEL_9:
  NotesManagerTraceLogging::UpdateNotesApplicationName::~UpdateNotesApplicationName((NotesManagerTraceLogging::UpdateNotesApplicationName *)v12);
  return v4;
}
