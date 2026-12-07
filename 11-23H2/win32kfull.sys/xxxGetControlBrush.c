/*
 * XREFs of xxxGetControlBrush
 * Callers:
 *     ?xxxGetColorObjects@@YAPEAUHBRUSH__@@PEAUtagWND@@PEAUHDC__@@@Z
 *     NtUserGetControlBrush
 * Callees:
 *     xxxGetControlColor
 */

__int64 __fastcall xxxGetControlBrush(struct tagWND *a1, __int64 a2, unsigned int a3)
{
  struct tagWND *v6; // rdi
  __int64 ControlColor; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int128 v12; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+30h] [rbp-18h]

  v12 = 0LL;
  v13 = 0LL;
  if ( (((*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) + 0x80) & 0xBF) != 0 )
  {
    v6 = (struct tagWND *)*((_QWORD *)a1 + 13);
  }
  else
  {
    v6 = (struct tagWND *)*((_QWORD *)a1 + 15);
  }
  if ( !v6 )
  {
    v6 = a1;
  }
  ThreadLock((__int64)v6, (__int64)&v12);
  ControlColor = xxxGetControlColor(v6, (__int64)a1, a2, a3);
  ThreadUnlock1(v9, v8, v10);
  return ControlColor;
}
