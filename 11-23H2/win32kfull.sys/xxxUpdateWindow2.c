/*
 * XREFs of ?xxxUpdateWindow2@@YAXPEAUtagWND@@K@Z
 * Callers:
 *     ?xxxInternalUpdateWindow@@YAXPEAUtagWND@@K@Z
 *     ?xxxUpdateWindow2@@YAXPEAUtagWND@@K@Z
 * Callees:
 *     ?ValidateParents@@YAHPEAUtagWND@@H@Z
 *     ?xxxUpdateWindow2@@YAXPEAUtagWND@@K@Z
 *     _PostMessage
 *     DecPaintCount
 *     SetOrClrWF
 *     xxxCompositedPaint
 *     xxxSendMessage
 *     xxxSimpleDoSyncPaint
 */

void __fastcall xxxUpdateWindow2(struct tagWND *a1, __int64 a2, __int64 a3)
{
  int v3; // esi
  HWND v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rcx
  struct tagWND *v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rcx
  struct tagWND *v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int128 v22; // [rsp+20h] [rbp-28h] BYREF
  __int64 v23; // [rsp+30h] [rbp-18h]

  v23 = 0LL;
  v3 = a2;
  v5 = (HWND)a1;
  v22 = 0LL;
  if ( a1 )
  {
    while ( (*(_BYTE *)(*((_QWORD *)v5 + 5) + 27LL) & 2) == 0 )
    {
      v5 = (HWND)*((_QWORD *)v5 + 13);
      if ( !v5 )
      {
        goto LABEL_4;
      }
    }
    ThreadLockAlways((__int64)v5, (__int64)&v22);
    xxxCompositedPaint(v5);
    goto LABEL_12;
  }
LABEL_4:
  v6 = *((_QWORD *)a1 + 5);
  if ( *(_QWORD *)(v6 + 136) )
  {
    if ( !(unsigned int)ValidateParents((struct tagWND **)a1, a2 & 4) )
    {
      return;
    }
  }
  else if ( (*(_BYTE *)(v6 + 17) & 0x10) == 0 )
  {
    goto LABEL_6;
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 17LL) & 0x10) != 0 )
  {
    SetOrClrWF(0, a1, 0x110u, 1);
    if ( !*(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL) )
    {
      DecPaintCount((__int64)a1);
    }
  }
  SetOrClrWF(1, a1, 0x240u, 1);
  SetOrClrWF(0, a1, 0x120u, 1);
  v13 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v13 + 21) & 2) == 0 && (*(_BYTE *)(v13 + 31) & 0x20) != 0 && *(_QWORD *)(*((_QWORD *)a1 + 17) + 80LL) )
  {
    v14 = 1LL;
    v15 = 38LL;
  }
  else
  {
    if ( (*(_DWORD *)(gptiCurrent + 1280LL) & 0x40000) != 0 )
    {
      v16 = *((_QWORD *)a1 + 2);
      if ( gptiCurrent != v16 )
      {
        v17 = *(_QWORD *)(v16 + 824);
        v18 = v17 + 16;
        v19 = -v17;
        a3 = v18 & -(__int64)(v19 != 0);
        if ( !a3
          || *(_DWORD *)((v18 & -(__int64)(v19 != 0)) + 8) != 15
          || *(_QWORD *)((v18 & -(__int64)(v19 != 0)) + 0x10)
          || *(_QWORD *)((v18 & -(__int64)(v19 != 0)) + 0x18) )
        {
          PostMessage((unsigned __int64)a1, 15LL, 0LL, 0LL);
        }
        goto LABEL_25;
      }
    }
    v14 = 0LL;
    v15 = 15LL;
  }
  xxxSendMessage(a1, v15, v14);
LABEL_25:
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 18LL) & 0x40) != 0 )
  {
    xxxSimpleDoSyncPaint(a1);
  }
LABEL_6:
  if ( (v3 & 1) != 0 )
  {
    v7 = *((_QWORD *)a1 + 3);
    v8 = 0LL;
    if ( v7 )
    {
      a2 = *(_QWORD *)(v7 + 8);
      if ( a2 )
      {
        v8 = *(struct tagWND **)(a2 + 24);
      }
    }
    if ( a1 != v8 )
    {
      v9 = 0LL;
      v10 = gptiCurrent;
      *(_QWORD *)&v22 = *(_QWORD *)(gptiCurrent + 424LL);
      *(_QWORD *)(gptiCurrent + 424LL) = &v22;
      v11 = (struct tagWND *)*((_QWORD *)a1 + 14);
      *((_QWORD *)&v22 + 1) = 0LL;
      if ( v11 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            v12 = *((_QWORD *)v11 + 5);
            if ( (*(_BYTE *)(v12 + 24) & 0x20) == 0 || !*(_QWORD *)(v12 + 136) && (*(_BYTE *)(v12 + 17) & 0x10) == 0 )
            {
              break;
            }
            v20 = *((_QWORD *)v11 + 11);
            if ( !v20 )
            {
              break;
            }
            do
            {
              v21 = *(_QWORD *)(v20 + 40);
              if ( *(_QWORD *)(v21 + 136) )
              {
                break;
              }
              if ( (*(_BYTE *)(v21 + 17) & 0x10) != 0 )
              {
                break;
              }
              v20 = *(_QWORD *)(v20 + 88);
            }
            while ( v20 );
            if ( !v20 )
            {
              break;
            }
            v11 = (struct tagWND *)*((_QWORD *)v11 + 11);
          }
          *((_QWORD *)&v22 + 1) = v11;
          HMLockObject((__int64)v11);
          if ( v9 )
          {
            HMUnlockObject(v9);
          }
          xxxUpdateWindow2(v11, v3 | 4);
          v11 = (struct tagWND *)*((_QWORD *)v11 + 11);
          if ( !v11 )
          {
            break;
          }
          v9 = *((_QWORD *)&v22 + 1);
        }
      }
LABEL_12:
      ThreadUnlock1(v10, a2, a3);
    }
  }
}
