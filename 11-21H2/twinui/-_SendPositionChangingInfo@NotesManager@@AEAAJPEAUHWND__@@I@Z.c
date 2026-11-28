/*
 * XREFs of ?_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z @ 0x1802E8F80
 * Callers:
 *     ?_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x1802E777C (-_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV-$ComPtr@UIApplicationFrameWrapper@@@WRL.c)
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x1802EA228 (-_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e6a875c0c449f2355aac32e635eb7935___ @ 0x1800B7E38 (Windows--Internal--ComTaskPool--QueueTask__lambda_e6a875c0c449f2355aac32e635eb7935___.c)
 *     ?_GetProcessIdFromWindow@NotesManager@@CAJPEAUHWND__@@PEAK@Z @ 0x1802E4D10 (-_GetProcessIdFromWindow@NotesManager@@CAJPEAUHWND__@@PEAK@Z.c)
 */

__int64 __fastcall NotesManager::_SendPositionChangingInfo(NotesManager *this, HWND a2, unsigned int a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  int ProcessIdFromWindow; // ebx
  __int64 v8; // rdx
  unsigned int v10; // r8d
  unsigned __int64 v11; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v13; // [rsp+58h] [rbp+20h] BYREF

  v13 = 0;
  ProcessIdFromWindow = NotesManager::_GetProcessIdFromWindow(a2, &v13);
  if ( ProcessIdFromWindow < 0 )
  {
    v8 = 4708LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)ProcessIdFromWindow);
    return (unsigned int)ProcessIdFromWindow;
  }
  v10 = *((_DWORD *)this + 73);
  v11 = __PAIR64__(a3, v13);
  ProcessIdFromWindow = Windows::Internal::ComTaskPool::QueueTask__lambda_e6a875c0c449f2355aac32e635eb7935___(
                          v6,
                          v5,
                          v10,
                          &v11);
  if ( ProcessIdFromWindow < 0 )
  {
    v8 = 4724LL;
    goto LABEL_3;
  }
  return 0LL;
}
