/*
 * XREFs of _lambda_e7f9994aef42071d61dab87e386fbc98_::operator() @ 0x1800B8588
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e7f9994aef42071d61dab87e386fbc98___::Run @ 0x1800B8930 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e7f9994aef42071d61dab87e386fbc98___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x180130F5C (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?_CopyLegacyResources@NotesManager@@CAJXZ @ 0x1802E25B4 (-_CopyLegacyResources@NotesManager@@CAJXZ.c)
 */

void __fastcall lambda_e7f9994aef42071d61dab87e386fbc98_::operator()(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = NotesManager::_CopyLegacyResources();
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xFDB,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v2);
LABEL_4:
    v3 = 1;
    goto LABEL_6;
  }
  if ( v2 )
    goto LABEL_4;
  v3 = 0;
LABEL_6:
  v4 = SHRegSetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace\\Notes",
         L"LegacyStickyNotesResourcesCopied",
         v3);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xFDE,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v4);
  if ( v3 == 1 )
    _interlockedbittestandreset((volatile signed __int32 *)(*(_QWORD *)a1 + 264LL), 0);
}
