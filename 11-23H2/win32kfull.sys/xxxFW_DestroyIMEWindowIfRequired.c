/*
 * XREFs of ?xxxFW_DestroyIMEWindowIfRequired@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 * Callers:
 *     xxxFreeWindow
 * Callees:
 *     ?ImeCanDestroyDefIMEforChild@@YAHPEAUtagWND@@0@Z
 *     ?zzzImeCanDestroyDefIME@@YAHPEAUtagWND@@0@Z
 *     xxxDestroyWindow
 *     zzzEndDeferWinEventNotify
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall xxxFW_DestroyIMEWindowIfRequired(struct tagWND *a1, struct tagTHREADINFO *a2)
{
  int v4; // ecx
  __int64 v5; // rdx
  int CanDestroyDefIME; // ebx
  __int64 v7; // rcx
  int v8; // eax
  struct tagWND *v9; // rcx

  v4 = *(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1;
  if ( (*gpsi & 4) == 0
    || (*((_DWORD *)a2 + 124) & 1) != 0
    || !*((_QWORD *)a2 + 99)
    || (v5 = *(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL), (*(_BYTE *)(v5 + 10) & 1) != 0)
    || *(_WORD *)v5 == *(_WORD *)(gpsi + 898LL) )
  {
    if ( v4 )
    {
      return;
    }
    goto LABEL_15;
  }
  if ( v4 )
  {
    return;
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x40) != 0 )
  {
    if ( !*((_QWORD *)a1 + 13) || !(unsigned int)ImeCanDestroyDefIMEforChild(*((struct tagWND **)a2 + 99), a1) )
    {
      goto LABEL_15;
    }
    v7 = *((_QWORD *)a2 + 99);
  }
  else
  {
    ++gdwDeferWinEvent;
    CanDestroyDefIME = zzzImeCanDestroyDefIME(*((struct tagWND **)a2 + 99), a1);
    zzzEndDeferWinEventNotify();
    if ( !CanDestroyDefIME )
    {
      goto LABEL_15;
    }
    v7 = *((_QWORD *)a2 + 99);
    if ( !v7 )
    {
      goto LABEL_15;
    }
  }
  xxxDestroyWindow(v7);
LABEL_15:
  v8 = *((_DWORD *)a1 + 80);
  if ( (v8 & 0x10000000) != 0 )
  {
    *((_DWORD *)a1 + 80) = v8 & 0xEFFFFFFF;
    --*((_DWORD *)a2 + 230);
  }
  v9 = (struct tagWND *)*((_QWORD *)a2 + 99);
  if ( v9 && !*((_DWORD *)a2 + 230) && a1 != v9 )
  {
    xxxDestroyWindow(v9);
  }
}
