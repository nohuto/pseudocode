/*
 * XREFs of ?_FixZOrder@CZOrderManager@@AEAAJ_N0@Z @ 0x1800CBFD0
 * Callers:
 *     ?s_EventHookCB@CZOrderManager@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x18004F1A0 (-s_EventHookCB@CZOrderManager@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z.c)
 *     ?InsertWindowInZOrder@CZOrderManager@@UEAAJPEAUHWND__@@0@Z @ 0x180058B90 (-InsertWindowInZOrder@CZOrderManager@@UEAAJPEAUHWND__@@0@Z.c)
 *     ?SetZOrder@CZOrderManager@@UEAAJPEAUHWND__@@@Z @ 0x18006ABF0 (-SetZOrder@CZOrderManager@@UEAAJPEAUHWND__@@@Z.c)
 *     ?FixZOrder@CZOrderManager@@UEAAJXZ @ 0x1800CBFC0 (-FixZOrder@CZOrderManager@@UEAAJXZ.c)
 * Callees:
 *     DSA_GetItem @ 0x180051710 (DSA_GetItem.c)
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801690B8 (memcpy_0.c)
 */

__int64 __fastcall CZOrderManager::_FixZOrder(CZOrderManager *this, char a2, char a3)
{
  int *v5; // rax
  unsigned int Error; // ebx
  int v7; // r13d
  bool v8; // r14
  int v9; // esi
  __int64 v10; // rcx
  HWND v11; // r14
  int i; // esi
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // edx
  HDWP v17; // rsi
  int v18; // r14d
  HWND v19; // r8
  __int64 v20; // r14
  HWND Window; // rax
  HWND hwnd; // [rsp+48h] [rbp-18h] BYREF
  HWND pitem; // [rsp+50h] [rbp-10h] BYREF

  if ( *((_BYTE *)this + 32) )
    return (unsigned int)-2147467259;
  v5 = (int *)*((_QWORD *)this + 2);
  Error = 0;
  if ( v5 )
    v7 = *v5;
  else
    v7 = 0;
  v8 = 0;
  if ( *((_QWORD *)this + 3) != 1LL )
  {
    for ( i = 0; ; ++i )
    {
      while ( 1 )
      {
        if ( i >= v7 )
          return Error;
        v14 = *((_QWORD *)this + 2);
        if ( !v14 || i < 0 || i >= *(_DWORD *)v14 )
          goto LABEL_31;
        memcpy_0(
          &hwnd,
          (const void *)(*(_QWORD *)(v14 + 8) + (unsigned int)(i * *(_DWORD *)(v14 + 20))),
          *(unsigned int *)(v14 + 20));
        if ( a3 && IsHungAppWindow(hwnd) )
          return 2147500037LL;
        if ( i || !a2 && !*((_QWORD *)this + 3) )
          break;
        v8 = GetWindow(hwnd, 3u) != *((HWND *)this + 3);
LABEL_31:
        ++i;
        if ( v8 )
          goto LABEL_32;
      }
      v15 = *((_QWORD *)this + 2);
      v16 = i - 1;
      if ( !v15 || v16 < 0 || v16 >= *(_DWORD *)v15 )
        goto LABEL_31;
      memcpy_0(
        &pitem,
        (const void *)(*(_QWORD *)(v15 + 8) + (unsigned int)(*(_DWORD *)(v15 + 20) * v16)),
        *(unsigned int *)(v15 + 20));
      Window = GetWindow(hwnd, 3u);
      if ( Window != pitem )
        goto LABEL_32;
      v8 = 0;
    }
  }
  v9 = v7 - 1;
  while ( v9 >= 0 )
  {
    v10 = *((_QWORD *)this + 2);
    if ( !v10 || v9 >= *(_DWORD *)v10 )
      goto LABEL_16;
    memcpy_0(
      &hwnd,
      (const void *)(*(_QWORD *)(v10 + 8) + (unsigned int)(v9 * *(_DWORD *)(v10 + 20))),
      *(unsigned int *)(v10 + 20));
    if ( a3 && IsHungAppWindow(hwnd) )
      return 2147500037LL;
    if ( v7 - 1 == v9 )
    {
      v11 = GetWindow(hwnd, 2u);
      if ( !v11 || v11 == GetShellWindow() )
        v11 = (HWND)1;
      v8 = v11 != *((HWND *)this + 3);
      goto LABEL_16;
    }
    if ( DSA_GetItem(*((HDSA *)this + 2), v9 + 1, &pitem) )
    {
      v20 = (__int64)GetWindow(hwnd, 2u);
      if ( !v20 || (HWND)v20 == GetShellWindow() )
        v20 = 1LL;
      if ( (HWND)v20 != pitem )
      {
        v8 = 1;
        break;
      }
      v8 = 0;
      --v9;
    }
    else
    {
LABEL_16:
      --v9;
      if ( v8 )
        break;
    }
  }
  if ( !v8 )
    return Error;
LABEL_32:
  v17 = BeginDeferWindowPos(v7);
  if ( !v17 )
    return (unsigned int)ResultFromKnownLastError();
  v18 = 0;
  while ( 2 )
  {
    if ( v18 < v7 )
    {
      if ( DSA_GetItem(*((HDSA *)this + 2), v18, &hwnd) )
      {
        if ( !v18 && (a2 || *((_QWORD *)this + 3)) )
        {
          v19 = (HWND)*((_QWORD *)this + 3);
LABEL_39:
          v17 = DeferWindowPos(v17, hwnd, v19, 0, 0, 0, 0, 0x213u);
          if ( !v17 )
            Error = ResultFromKnownLastError();
        }
        else if ( DSA_GetItem(*((HDSA *)this + 2), v18 - 1, &pitem) )
        {
          v19 = pitem;
          goto LABEL_39;
        }
      }
      ++v18;
      if ( (Error & 0x80000000) != 0 )
        return Error;
      continue;
    }
    break;
  }
  *((_BYTE *)this + 32) = 1;
  if ( !EndDeferWindowPos(v17) )
    Error = ResultFromKnownLastError();
  *((_BYTE *)this + 32) = 0;
  return Error;
}
