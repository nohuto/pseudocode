/*
 * XREFs of ?SHWaitOp_OperateInternal@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800EBC18
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A63D8 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     SignalFileOpen @ 0x1800D3760 (SignalFileOpen.c)
 * Callees:
 *     ILIsEqual @ 0x18008E020 (ILIsEqual.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18008E16C (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     SHAlloc @ 0x1800D96A0 (SHAlloc.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 */

HANDLE __fastcall SHWaitOp_OperateInternal(unsigned int a1, const ITEMIDLIST *a2)
{
  char *v2; // rbx
  HANDLE EventW; // rdi
  unsigned int v7; // ebp
  unsigned int v8; // r12d
  char *v9; // rax
  char *v10; // rax
  char *v11; // rcx

  v2 = (char *)g_pwfiHead;
  EventW = 0LL;
  while ( v2 )
  {
    if ( ILIsEqual((LPCITEMIDLIST)(v2 + 28), a2) )
    {
      EventW = (HANDLE)*((_QWORD *)v2 + 2);
      break;
    }
    v2 = (char *)*((_QWORD *)v2 + 1);
  }
  if ( (a1 & 1) != 0 )
  {
    if ( !v2 )
    {
      v7 = 0;
      if ( a2 )
        v7 = ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)a2, 0LL);
      v8 = -1;
      if ( v7 + 32 >= v7 )
        v8 = v7 + 32;
      EventW = CreateEventW(0LL, 0, 0, 0LL);
      if ( !EventW )
        return EventW;
      if ( v7 + 32 < v7 )
        return EventW;
      v9 = (char *)SHAlloc(v8);
      v2 = v9;
      if ( !v9 )
        return EventW;
      *(_DWORD *)v9 = v8;
      *((_DWORD *)v9 + 6) = (a1 >> 2) & 1;
      *((_QWORD *)v9 + 2) = EventW;
      memcpy_0(v9 + 28, a2, v7);
      *((_QWORD *)v2 + 1) = g_pwfiHead;
      g_pwfiHead = v2;
    }
  }
  else if ( !v2 )
  {
    return EventW;
  }
  if ( (a1 & 4) != 0 )
    ++*((_DWORD *)v2 + 6);
  if ( (a1 & 8) != 0 )
    SetEvent(EventW);
  if ( (a1 & 2) != 0 )
    --*((_DWORD *)v2 + 6);
  if ( (a1 & 1) == 0 && !*((_DWORD *)v2 + 6) )
  {
    if ( g_pwfiHead == v2 )
    {
      g_pwfiHead = (LPVOID)*((_QWORD *)v2 + 1);
    }
    else
    {
      v10 = (char *)g_pwfiHead;
      while ( v10 )
      {
        v11 = v10;
        v10 = (char *)*((_QWORD *)v10 + 1);
        if ( v10 == v2 )
        {
          *((_QWORD *)v11 + 1) = *((_QWORD *)v2 + 1);
          break;
        }
      }
    }
    CloseHandle(*((HANDLE *)v2 + 2));
    CoTaskMemFree(v2);
    return 0LL;
  }
  return EventW;
}
