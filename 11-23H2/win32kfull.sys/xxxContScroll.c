/*
 * XREFs of ?xxxContScroll@@YAXPEAUtagWND@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxDoScroll@@YAXPEAUtagWND@@0HHH@Z
 *     _GetMessagePos
 *     _SetSystemTimer
 *     xxxTrackBox
 */

void __fastcall xxxContScroll(struct tagWND *a1)
{
  __int64 v2; // rbx
  int MessagePos; // eax
  __int64 v4; // r9
  int v5; // r8d
  __int64 v6; // rax
  struct tagWND *v7; // rdx

  v2 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 728LL);
  if ( v2 )
  {
    MessagePos = GetMessagePos();
    v4 = *((_QWORD *)a1 + 5);
    if ( (*(_BYTE *)(v4 + 26) & 0x40) != 0 )
    {
      v5 = (unsigned __int16)(*(_WORD *)(v4 + 96) - MessagePos);
    }
    else
    {
      v5 = (unsigned __int16)(MessagePos - *(_WORD *)(v4 + 88));
    }
    xxxTrackBox((HWND)a1, 0, 0LL, ((unsigned __int16)(HIWORD(MessagePos) - *(_WORD *)(v4 + 92)) << 16) | v5);
    if ( v2 == *(_QWORD *)(*((_QWORD *)a1 + 2) + 728LL) && (*(_DWORD *)v2 & 1) != 0 )
    {
      v6 = SetSystemTimer((unsigned __int64)a1, 65534LL, *(_DWORD *)(gpsi + 4976LL) >> 3, (__int64)xxxContScroll, 0);
      v7 = *(struct tagWND **)(v2 + 24);
      *(_QWORD *)(v2 + 64) = v6;
      if ( v7 )
      {
        xxxDoScroll(*(struct tagWND **)(v2 + 16), v7, *(_DWORD *)(v2 + 56), 0, (*(_DWORD *)v2 >> 1) & 1);
      }
    }
  }
}
