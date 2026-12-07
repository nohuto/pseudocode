/*
 * XREFs of ?PerformDelayedInitialization@NotesManager@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AEAAJXZ
 */

__int64 __fastcall NotesManager::PerformDelayedInitialization(NotesManager *this)
{
  char v2; // dl
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int pvParam; // [rsp+30h] [rbp+8h] BYREF

  if ( SystemParametersInfoW(0xAAu, 0, &pvParam, 0) )
  {
    *((_BYTE *)this + 188) = pvParam != 0;
  }
  v3 = NotesManager::_ReLaunchApplicationIfPreviouslyOpen((NotesManager *)((char *)this - 72), v2);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2555LL,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v3);
  }
  return 0LL;
}
