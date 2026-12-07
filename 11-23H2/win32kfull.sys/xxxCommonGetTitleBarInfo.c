/*
 * XREFs of ?xxxCommonGetTitleBarInfo@@YAXPEAUtagWND@@PEAUtagTITLEBARINFO@@@Z
 * Callers:
 *     NtUserGetTitleBarInfo
 *     xxxGetTitleBarInfoEx
 * Callees:
 *     _HasCaptionIcon
 *     GetDpiDependentMetric
 *     GetWindowBordersForDpiWithCompatFlags2
 *     GetWindowDpiLastNotify
 *     W32GetThreadWin32Thread
 *     xxxMNCanClose
 */

void __fastcall xxxCommonGetTitleBarInfo(struct tagWND *a1, struct tagTITLEBARINFO *a2)
{
  DWORD v4; // ecx
  __int64 v5; // rdx
  int v6; // ecx
  unsigned int WindowDpiLastNotify; // esi
  __int64 v8; // rax
  int v9; // ebp
  int v10; // r14d
  __int64 ThreadWin32Thread; // rax
  __int64 v12; // r8
  int v13; // eax
  int WindowBordersForDpiWithCompatFlags2; // eax
  int v15; // ecx
  LONG bottom; // r8d
  LONG top; // edx
  __int64 v18; // rcx
  __int64 v19; // rax
  char v20; // cl
  __int64 v21; // rax
  char v22; // cl
  char *v23; // rcx
  DWORD v24; // eax
  int v25; // eax
  DWORD v26; // eax
  int v27; // eax
  __int64 v28; // rax

  v4 = a2->rgstate[0] | 0x100000;
  a2->rgstate[0] = v4;
  v5 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v5 + 30) & 0xC0) == 0xC0 )
  {
    if ( (*(_BYTE *)(v5 + 31) & 0x20) != 0 || (*(_BYTE *)(v5 + 16) & 8) != 0 )
    {
      v6 = *(_DWORD *)(v5 + 288) & 0xF;
      if ( v6 == 3 )
      {
        WindowDpiLastNotify = (*(_DWORD *)(v5 + 288) >> 8) & 0x1FF;
      }
      else if ( (*(_DWORD *)(v5 + 232) & 0x400) != 0 )
      {
        WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a1);
      }
      else if ( !v6
             && (v28 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL)) != 0
             && (*(_DWORD *)(**(_QWORD **)(v28 + 8) + 64LL) & 1) != 0 )
      {
        WindowDpiLastNotify = 96;
      }
      else
      {
        WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL) + 284LL);
      }
      a2->rcTitleBar = *(RECT *)(v5 + 88);
      v8 = *((_QWORD *)a1 + 5);
      v9 = *(_DWORD *)(v8 + 24);
      v10 = *(_DWORD *)(v8 + 28);
      ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
      if ( *(_DWORD *)(ThreadWin32Thread + 640) > 0x9900u )
      {
        v13 = 0;
      }
      else
      {
        v13 = *(_DWORD *)(ThreadWin32Thread + 656);
      }
      WindowBordersForDpiWithCompatFlags2 = GetWindowBordersForDpiWithCompatFlags2(
                                              v10,
                                              v9,
                                              v12,
                                              0,
                                              WindowDpiLastNotify,
                                              v13);
      a2->rcTitleBar.left += WindowBordersForDpiWithCompatFlags2;
      a2->rcTitleBar.right -= WindowBordersForDpiWithCompatFlags2;
      a2->rcTitleBar.top += WindowBordersForDpiWithCompatFlags2;
      a2->rcTitleBar.bottom -= WindowBordersForDpiWithCompatFlags2;
      v15 = 22;
      if ( *(char *)(*((_QWORD *)a1 + 5) + 24LL) >= 0 )
      {
        v15 = 2;
      }
      a2->rcTitleBar.bottom = a2->rcTitleBar.top + GetDpiDependentMetric(v15, WindowDpiLastNotify);
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 30LL) & 8) != 0 && (unsigned int)HasCaptionIcon((__int64)a1) )
      {
        bottom = a2->rcTitleBar.bottom;
        top = a2->rcTitleBar.top;
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 0x40) != 0 )
        {
          a2->rcTitleBar.right += top - bottom + 1;
        }
        else
        {
          a2->rcTitleBar.left += bottom - top - 1;
        }
      }
      v18 = *((_QWORD *)a1 + 5);
      if ( (*(_BYTE *)(v18 + 30) & 8) != 0 || (*(_BYTE *)(v18 + 21) & 2) == 0 )
      {
        if ( !(unsigned int)xxxMNCanClose(a1) )
        {
          a2->rgstate[5] |= 1u;
        }
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 21LL) & 0x10) != 0 )
        {
          a2->rgstate[5] |= 8u;
        }
      }
      else
      {
        a2->rgstate[5] |= 0x8000u;
      }
      v19 = *((_QWORD *)a1 + 5);
      v20 = *(_BYTE *)(v19 + 30);
      if ( (v20 & 8) != 0 || (*(_BYTE *)(v19 + 21) & 2) == 0 )
      {
        if ( (v20 & 1) == 0 )
        {
          v24 = a2->rgstate[3];
          if ( (v20 & 2) != 0 )
          {
            v25 = v24 | 1;
          }
          else
          {
            v25 = v24 | 0x8000;
          }
          a2->rgstate[3] = v25;
        }
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 21LL) & 0x20) != 0 )
        {
          a2->rgstate[3] |= 8u;
        }
      }
      else
      {
        a2->rgstate[3] |= 0x8000u;
      }
      v21 = *((_QWORD *)a1 + 5);
      v22 = *(_BYTE *)(v21 + 30);
      if ( (v22 & 8) != 0 || (*(_BYTE *)(v21 + 21) & 2) == 0 )
      {
        if ( (v22 & 2) == 0 )
        {
          v26 = a2->rgstate[2];
          if ( (v22 & 1) != 0 )
          {
            v27 = v26 | 1;
          }
          else
          {
            v27 = v26 | 0x8000;
          }
          a2->rgstate[2] = v27;
        }
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 21LL) & 0x40) != 0 )
        {
          a2->rgstate[2] |= 8u;
        }
      }
      else
      {
        a2->rgstate[2] |= 0x8000u;
      }
      v23 = (char *)*((_QWORD *)a1 + 5);
      if ( (v23[25] & 4) == 0 || (v23[30] & 3) != 0 )
      {
        a2->rgstate[4] |= 0x8000u;
      }
      else if ( v23[21] < 0 )
      {
        a2->rgstate[4] |= 8u;
      }
      a2->rgstate[1] = 0x8000;
    }
    else
    {
      a2->rgstate[0] = v4 | 0x10000;
      a2->rcTitleBar = 0LL;
    }
  }
  else
  {
    a2->rgstate[0] = v4 | 0x8000;
  }
}
