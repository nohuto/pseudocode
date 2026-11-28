/*
 * XREFs of ?_GetWindowAbove@NotesManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x1802E5184
 * Callers:
 *     ?MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x1802CE4E0 (-MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x18009A354 (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ?_GetNoteFrameWindows@NotesManager@@AEAAJAEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z @ 0x1802E4A58 (-_GetNoteFrameWindows@NotesManager@@AEAAJAEAV-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_GetWindowAbove(NotesManager *this, HWND *a2)
{
  char v4; // r15
  int NoteFrameWindows; // eax
  unsigned int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  HWND *v10; // rsi
  __int64 v11; // r14
  int v12; // r13d
  HWND Window; // rax
  HWND v14; // rdi
  HWND v15; // rbx
  HWND *v16; // rax
  HWND i; // rax
  int v18[4]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v19; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = 0;
  *a2 = 0LL;
  if ( !*((_QWORD *)this + 26) )
    return 0LL;
  *(_OWORD *)v18 = 0LL;
  v19 = 0LL;
  NoteFrameWindows = NotesManager::_GetNoteFrameWindows((__int64)this, (__int64)v18);
  v7 = NoteFrameWindows;
  if ( NoteFrameWindows < 0 )
  {
    v8 = (unsigned int)NoteFrameWindows;
    v9 = 6029LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v8);
    goto LABEL_31;
  }
  v10 = *(HWND **)&v18[2];
  if ( *(_QWORD *)v18 == *(_QWORD *)&v18[2] )
  {
    v9 = 6030LL;
LABEL_9:
    v7 = -2147418113;
    v8 = 2147549183LL;
    goto LABEL_10;
  }
  v11 = (__int64)(*(_QWORD *)&v18[2] - *(_QWORD *)v18) >> 3;
  v12 = 0;
  Window = GetWindow(*((HWND *)this + 26), 3u);
  v14 = Window;
  if ( !Window )
  {
    v9 = 6039LL;
    goto LABEL_9;
  }
  v15 = 0LL;
  if ( !GetParent(Window) )
    v15 = v14;
  while ( 1 )
  {
    v16 = *(HWND **)v18;
    do
    {
      if ( *v16 == v14 )
        break;
      ++v16;
    }
    while ( v16 != v10 );
    if ( v16 == v10 )
    {
      if ( v4 && !GetParent(v14) )
      {
        v15 = v14;
        v4 = 0;
      }
      goto LABEL_21;
    }
    v4 = 1;
    v15 = 0LL;
    if ( ++v12 == (_DWORD)v11 )
      break;
LABEL_21:
    v14 = GetWindow(v14, 3u);
    if ( !v14 )
      goto LABEL_27;
  }
  for ( i = GetWindow(v14, 3u); ; i = GetWindow(v15, 3u) )
  {
    v15 = i;
    if ( !i || !GetParent(i) )
      break;
  }
LABEL_27:
  if ( v15 )
  {
    if ( (GetWindowLongPtrW(v15, -20) & 8) != 0 )
      v15 = 0LL;
  }
  *a2 = v15;
  v7 = 0;
LABEL_31:
  std::vector<HWND__ *>::_Tidy((__int64)v18);
  return v7;
}
