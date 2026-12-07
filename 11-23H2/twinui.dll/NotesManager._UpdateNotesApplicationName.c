/*
 * XREFs of ?_UpdateNotesApplicationName@NotesManager@@AEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@NotesManager@@QEAAJXZ
 * Callees:
 *     ??$?0$$V@UpdateNotesApplicationName@NotesManagerTraceLogging@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??1UpdateNotesApplicationName@NotesManagerTraceLogging@@QEAA@XZ
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_UpdateNotesApplicationName(NotesManager *this, char a2)
{
  _WORD *v3; // rax
  int v4; // eax
  int v5; // edx
  unsigned int v6; // ebx
  _WORD *v7; // rax
  __int64 v9; // r9
  __int64 v10; // rdx
  volatile signed __int32 *v11[40]; // [rsp+20h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  NotesManagerTraceLogging::UpdateNotesApplicationName::UpdateNotesApplicationName((__int64)v11, a2);
  v3 = (_WORD *)*((_QWORD *)this + 57);
  if ( v3 )
  {
    *v3 = 0;
  }
  *((_QWORD *)this + 58) = 0LL;
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         (BYTE **)this + 57,
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace\\Notes",
         L"NotesApp");
  v6 = v4;
  if ( v4 < 0 )
  {
    v9 = (unsigned int)v4;
    v10 = 3656LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v9);
    goto LABEL_7;
  }
  v7 = (_WORD *)*((_QWORD *)this + 57);
  if ( !v7 || !*v7 )
  {
    v6 = -2147418113;
    v9 = 2147549183LL;
    v10 = 3658LL;
    goto LABEL_10;
  }
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v11, v5);
  v6 = 0;
LABEL_7:
  NotesManagerTraceLogging::UpdateNotesApplicationName::~UpdateNotesApplicationName(v11);
  return v6;
}
