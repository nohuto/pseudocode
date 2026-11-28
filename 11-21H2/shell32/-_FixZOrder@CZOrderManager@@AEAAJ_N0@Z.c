/*
 * XREFs of ?_FixZOrder@CZOrderManager@@AEAAJ_N0@Z @ 0x1801328F8
 * Callers:
 *     ?SetZOrder@CZOrderManager@@UEAAJPEAUHWND__@@@Z @ 0x18003C510 (-SetZOrder@CZOrderManager@@UEAAJPEAUHWND__@@@Z.c)
 *     ?s_EventHookCB@CZOrderManager@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x1800D4230 (-s_EventHookCB@CZOrderManager@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z.c)
 *     ?FixZOrder@CZOrderManager@@UEAAJXZ @ 0x1800E16C0 (-FixZOrder@CZOrderManager@@UEAAJXZ.c)
 *     ?InsertWindowInZOrder@CZOrderManager@@UEAAJPEAUHWND__@@0@Z @ 0x1800E4830 (-InsertWindowInZOrder@CZOrderManager@@UEAAJPEAUHWND__@@0@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     DSA_GetItem @ 0x1800D18D0 (DSA_GetItem.c)
 *     ?s_GetWindowAfter@CZOrderManager@@CAPEAUHWND__@@PEAU2@@Z @ 0x1800D5948 (-s_GetWindowAfter@CZOrderManager@@CAPEAUHWND__@@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CZOrderManager::_FixZOrder(CZOrderManager *this, char a2, char a3)
{
  unsigned int Error; // ebx
  int *v6; // rax
  int v7; // r13d
  bool v8; // r14
  int v9; // esi
  HDWP v10; // r14
  HWND WindowAfter; // rax
  int i; // esi
  HWND Window; // rax
  int v15; // esi
  HWND v16; // r8
  HWND pitem; // [rsp+48h] [rbp-18h] BYREF
  HWND hWndInsertAfter; // [rsp+50h] [rbp-10h] BYREF

  if ( *((_BYTE *)this + 32) )
    return (unsigned int)-2147467259;
  v6 = (int *)*((_QWORD *)this + 2);
  Error = 0;
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0;
  v8 = 0;
  if ( *((_QWORD *)this + 3) == 1LL )
  {
    v9 = v7 - 1;
    while ( 1 )
    {
      if ( v9 < 0 )
        return Error;
      if ( !DSA_GetItem(*((HDSA *)this + 2), v9, &pitem) )
        goto LABEL_14;
      if ( a3 && IsHungAppWindow(pitem) )
        return 2147500037LL;
      if ( v7 - 1 == v9 )
      {
        if ( CZOrderManager::s_GetWindowAfter(pitem) != *((_QWORD *)this + 3) )
          goto LABEL_15;
LABEL_14:
        --v9;
      }
      else
      {
        if ( !DSA_GetItem(*((HDSA *)this + 2), v9 + 1, &hWndInsertAfter) )
          goto LABEL_14;
        WindowAfter = (HWND)CZOrderManager::s_GetWindowAfter(pitem);
        if ( WindowAfter != hWndInsertAfter )
          goto LABEL_15;
        --v9;
      }
    }
  }
  for ( i = 0; ; ++i )
  {
    while ( 1 )
    {
      if ( i >= v7 )
        return Error;
      if ( !DSA_GetItem(*((HDSA *)this + 2), i, &pitem) )
        goto LABEL_29;
      if ( a3 && IsHungAppWindow(pitem) )
        return 2147500037LL;
      if ( i || !a2 && !*((_QWORD *)this + 3) )
        break;
      v8 = GetWindow(pitem, 3u) != *((HWND *)this + 3);
LABEL_29:
      ++i;
      if ( v8 )
        goto LABEL_15;
    }
    if ( !DSA_GetItem(*((HDSA *)this + 2), i - 1, &hWndInsertAfter) )
      goto LABEL_29;
    Window = GetWindow(pitem, 3u);
    if ( Window != hWndInsertAfter )
      break;
    v8 = 0;
  }
LABEL_15:
  v10 = BeginDeferWindowPos(v7);
  if ( !v10 )
    return (unsigned int)ResultFromKnownLastError();
  v15 = 0;
  while ( 2 )
  {
    if ( v15 < v7 )
    {
      if ( DSA_GetItem(*((HDSA *)this + 2), v15, &pitem) )
      {
        if ( !v15 && (a2 || *((_QWORD *)this + 3)) )
        {
          v16 = (HWND)*((_QWORD *)this + 3);
LABEL_44:
          v10 = DeferWindowPos(v10, pitem, v16, 0, 0, 0, 0, 0x213u);
          if ( !v10 )
            Error = ResultFromKnownLastError();
        }
        else if ( DSA_GetItem(*((HDSA *)this + 2), v15 - 1, &hWndInsertAfter) )
        {
          v16 = hWndInsertAfter;
          goto LABEL_44;
        }
      }
      ++v15;
      if ( (Error & 0x80000000) != 0 )
        return Error;
      continue;
    }
    break;
  }
  *((_BYTE *)this + 32) = 1;
  if ( !EndDeferWindowPos(v10) )
    Error = ResultFromKnownLastError();
  *((_BYTE *)this + 32) = 0;
  return Error;
}
