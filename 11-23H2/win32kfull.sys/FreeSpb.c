/*
 * XREFs of FreeSpb
 * Callers:
 *     ?SpbCheckRect2@@YAHPEAUtagSPB@@PEAUtagWND@@PEAUtagRECT@@K@Z
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 *     FreeAllSpbs
 *     RestoreSpb
 *     SpbCheckPwnd
 *     xxxFreeWindow
 *     zzzLockWindowUpdate2
 * Callees:
 *     ?IS_USERCRIT_OWNED_SHAREDONLY@@YA_NXZ
 *     ?PostSpbApc@@YAXPEAU_KAPC@@PEAUtagWND@@_K@Z
 *     GreSaveScreenBits
 *     SetOrClrWF
 */

void __fastcall FreeSpb(char *a1)
{
  char v1; // bp
  char v2; // si
  __int64 v4; // rcx
  __int64 v5; // rcx
  char *v6; // rcx
  char *i; // rdx
  struct tagWND **v8; // rdi
  struct tagWND *v9; // rdx
  void *v10; // rcx
  _QWORD *j; // rbx
  __int64 v12; // r8
  struct tagWND *v13; // rdx

  if ( !a1 )
  {
    return;
  }
  v1 = 0;
  v2 = 0;
  if ( (*((_DWORD *)a1 + 12) & 1) != 0 )
  {
    if ( (unsigned int)GreIsVisRgnPublishLocked(*(_QWORD *)(gpDispInfo + 40LL)) )
    {
      v1 = 1;
    }
    else
    {
      GreSaveScreenBits(*(_QWORD *)(gpDispInfo + 40LL), 2u, *((_QWORD *)a1 + 7), 0LL);
    }
  }
  else
  {
    v4 = *((_QWORD *)a1 + 2);
    if ( v4 )
    {
      GreDeleteObject(v4);
    }
  }
  v5 = *((_QWORD *)a1 + 5);
  if ( v5 )
  {
    GreDeleteObject(v5);
  }
  v6 = (char *)(gpDispInfo + 32LL);
  for ( i = *(char **)(gpDispInfo + 32LL); i != a1; i = *(char **)i )
  {
    v6 = i;
  }
  v8 = (struct tagWND **)(a1 + 8);
  *(_QWORD *)v6 = *(_QWORD *)a1;
  v9 = (struct tagWND *)*((_QWORD *)a1 + 1);
  if ( v9 )
  {
    SetOrClrWF(0, v9, 0x80u, 1);
    if ( IS_USERCRIT_OWNED_SHAREDONLY() )
    {
      v2 = 1;
    }
    else
    {
      HMAssignmentUnlock((__int64)(a1 + 8));
    }
  }
  if ( v1 )
  {
    v12 = *((_QWORD *)a1 + 7);
    if ( !v2 )
    {
      v13 = 0LL;
      goto LABEL_29;
    }
LABEL_28:
    v13 = *v8;
LABEL_29:
    PostSpbApc(*((struct _KAPC **)a1 + 8), v13, v12);
    if ( v2 )
    {
      *v8 = 0LL;
    }
    *((_QWORD *)a1 + 8) = 0LL;
    goto LABEL_13;
  }
  if ( v2 )
  {
    v12 = 0LL;
    goto LABEL_28;
  }
LABEL_13:
  v10 = (void *)*((_QWORD *)a1 + 8);
  if ( v10 )
  {
    Win32FreePool(v10);
  }
  Win32FreePool(a1);
  if ( !*(_QWORD *)(gpDispInfo + 32LL) )
  {
    GreLockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
    for ( j = *(_QWORD **)(gpDispInfo + 24LL); j; j = (_QWORD *)*j )
    {
      GreGetBounds(j[1], 0LL, 2LL);
    }
    GreUnlockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
  }
}
