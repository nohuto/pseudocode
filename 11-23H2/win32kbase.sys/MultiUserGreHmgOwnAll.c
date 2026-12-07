/*
 * XREFs of ?MultiUserGreHmgOwnAll@@YAXXZ
 * Callers:
 *     MultiUserNtGreCleanup
 * Callees:
 *     ?GetNextEntryIndex@GdiHandleManager@@QEAAIIPEAPEAU_ENTRY@@@Z
 */

void MultiUserGreHmgOwnAll(void)
{
  unsigned int CurrentProcessId; // eax
  unsigned int NextEntryIndex; // edi
  unsigned int v2; // ebp
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 CurrentProcessWin32Process; // rax
  struct _ENTRY *v10; // [rsp+30h] [rbp+8h] BYREF

  CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
  v10 = 0LL;
  NextEntryIndex = 0;
  v2 = CurrentProcessId;
  v3 = 0;
  v5 = *(_QWORD *)(SGDGetSessionState(v4) + 24);
  if ( *(_QWORD *)(v5 + 8008) )
  {
    while ( 1 )
    {
      NextEntryIndex = GdiHandleManager::GetNextEntryIndex(*(GdiHandleManager **)(v5 + 8008), NextEntryIndex, &v10);
      if ( !NextEntryIndex )
      {
        break;
      }
      if ( (unsigned __int8)(*((_BYTE *)v10 + 14) - 1) <= 0x1Du )
      {
        *((_DWORD *)v10 + 2) = v2 & 0xFFFFFFFC | *((_DWORD *)v10 + 2) & 1;
        ++v3;
      }
    }
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v7, v6, v8);
    if ( CurrentProcessWin32Process && *(_QWORD *)CurrentProcessWin32Process )
    {
      *(_DWORD *)(CurrentProcessWin32Process + 60) = v3;
    }
  }
}
