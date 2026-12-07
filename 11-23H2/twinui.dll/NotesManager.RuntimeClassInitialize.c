/*
 * XREFs of ?RuntimeClassInitialize@NotesManager@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VNotesManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_UpdateNotesApplicationName@NotesManager@@AEAAJXZ
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall NotesManager::RuntimeClassInitialize(char *pv)
{
  int v2; // eax
  char v3; // dl
  unsigned int v4; // edi
  int updated; // eax
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v7; // r9
  int v9[4]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v10; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(GUID *)v9 = GUID_7ca26eb3_f3a6_4d4e_9885_c7d2b7b34ac8;
  v10 = 0LL;
  v2 = CImmersiveShellComponent::RegisterServiceInformation(
         (CImmersiveShellComponent *)(pv + 72),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)v9,
         1uLL);
  v4 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2151LL,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v2);
    return v4;
  }
  else
  {
    updated = NotesManager::_UpdateNotesApplicationName((NotesManager *)pv, v3);
    if ( updated < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2154LL,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)updated);
    }
    ThreadpoolTimer = CreateThreadpoolTimer(NotesManager::_PositionChangingTimerCallback, pv, 0LL);
    *((_QWORD *)pv + 34) = ThreadpoolTimer;
    if ( !ThreadpoolTimer )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x86D,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v7);
    }
    return 0LL;
  }
}
