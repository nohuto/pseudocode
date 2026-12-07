/*
 * XREFs of _PostThreadMessageEx
 * Callers:
 *     ?xxxReportHotKey@@YAXPEBUtagHOTKEY@@_NPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     _PostThreadMessage
 *     NtUserPostThreadMessage
 * Callees:
 *     ?AdjustForCoalescing@@YAXPEAUtagMLIST@@PEAUHWND__@@I@Z
 *     ?AllocQEntryEx@@YAPEAUtagQMSG@@PEAUtagMLIST@@PEAU1@W4_AllocQEntryPosition@@@Z
 *     ?StoreQMessage@@YAXPEAUtagQMSG@@PEAUtagWND@@I_K_JK2K2KPEAUtagINPUT_MESSAGE_SOURCE@@KPEAXPEAUtagUIPI_INFO@@@Z
 *     IsPointerInputClientMessage
 *     ProcessSuspendedPostMessage
 *     SetWakeBit
 *     UserSetLastError
 */

__int64 __fastcall PostThreadMessageEx(
        __int64 a1,
        unsigned int a2,
        unsigned __int64 a3,
        __int64 a4,
        struct tagINPUT_MESSAGE_SOURCE *a5)
{
  BOOL v9; // eax
  int v10; // ecx
  __int64 v11; // rbp
  __int64 CurrentProcessWin32Process; // rax
  __int64 v13; // rsi
  struct tagQMSG *v14; // rsi
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx

  if ( !a1 || (*(_DWORD *)(a1 + 496) & 0x1000001) != 0x1000000 )
  {
    v10 = 1444;
    goto LABEL_53;
  }
  if ( a2 < 0x400 )
  {
    v9 = _bittest16(&MessageTable[a2], 9u) || a2 == 537 && (a3 & 0x8000) != 0;
    if ( v9 || a2 == 536 && (a3 & 0x8000) != 0 )
    {
      v10 = 1159;
LABEL_53:
      UserSetLastError(v10);
      return 0LL;
    }
  }
  v11 = *(_QWORD *)(a1 + 432);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
  v13 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v13 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  if ( v11 == v13 )
  {
    goto LABEL_22;
  }
  if ( a2 > 0xD0 )
  {
    if ( a2 != 272 )
    {
      if ( a2 != 353 && a2 != 424 && a2 != 563 && a2 != 648 )
      {
        goto LABEL_22;
      }
      goto LABEL_37;
    }
    goto LABEL_41;
  }
  switch ( a2 )
  {
    case 0xD0u:
    case 0xCu:
      goto LABEL_37;
    case 0xDu:
      goto LABEL_22;
    case 0x4Eu:
LABEL_41:
      v10 = 5;
      goto LABEL_53;
  }
  if ( a2 != 188 )
  {
    goto LABEL_22;
  }
LABEL_37:
  if ( (!(unsigned __int8)Enforced() || *(_QWORD *)v11 == gpepCSRSS)
    && (*(_DWORD *)(v11 + 780) != *(_DWORD *)(v13 + 780) || *(_DWORD *)(v11 + 784) != *(_DWORD *)(v13 + 784)) )
  {
    goto LABEL_41;
  }
LABEL_22:
  if ( a2 == 576 || a2 == 281 || a2 - 577 <= 3 || IsPointerInputClientMessage(a2) )
  {
    v10 = 1002;
    goto LABEL_53;
  }
  AdjustForCoalescing((struct tagMLIST *)(a1 + 816), 0LL, a2);
  if ( (*(_DWORD *)(a1 + 1280) & 0x20) != 0
    && a1 != gptiCurrent
    && !(unsigned int)ProcessSuspendedPostMessage(a1, 0LL, a2, a3, a4) )
  {
    return 0LL;
  }
  v14 = (struct tagQMSG *)AllocQEntryEx(a1 + 816, 0LL, 1);
  if ( !v14 )
  {
    return 0LL;
  }
  v15 = *(_QWORD *)(a1 + 440);
  v16 = *(_QWORD *)(v15 + 128);
  if ( v16 )
  {
    v17 = *(_QWORD *)(v16 + 16);
  }
  else
  {
    v17 = *(_QWORD *)(v15 + 104);
  }
  StoreQMessage(v14, 0LL, a2, a3, a4, 0, 0LL, 0, 0LL, 0, a5, *(_DWORD *)(*(_QWORD *)(v17 + 432) + 280LL), 0LL, 0LL);
  if ( (*(_DWORD *)(a1 + 496) & 1) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(a1 + 456) + 8LL), 0x108u);
    _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(a1 + 456) + 4LL), 0x108u);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 456) + 16LL) & 0x108) != 0 )
    {
      KeSetEvent(*(PRKEVENT *)(a1 + 744), 2, 0);
    }
  }
  if ( a2 == 786 )
  {
    SetWakeBit(a1, 0x80u);
  }
  v18 = *(_QWORD *)(a1 + 440);
  if ( a1 == *(_QWORD *)(v18 + 72) )
  {
    *(_QWORD *)(v18 + 80) = v14;
  }
  return 1LL;
}
