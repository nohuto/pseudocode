/*
 * XREFs of xxxShowOwnedWindows
 * Callers:
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     NtUserShowOwnedPopups
 *     xxxMinimizeHungWindow
 * Callees:
 *     _GetDesktopWindow
 *     BuildHwndList
 *     FreeHwndList
 *     SetOrClrWF
 *     SetVisible
 *     xxxSendMessage
 */

void __fastcall xxxShowOwnedWindows(__int64 a1, unsigned int a2, __int64 a3)
{
  __int128 *v3; // r14
  __int64 v4; // rax
  __int64 v5; // rsi
  __int64 DesktopWindow; // rax
  struct tagBWL *v8; // rax
  __int64 v9; // r12
  _QWORD *v10; // r13
  __int64 v11; // rbx
  struct tagWND *v12; // rdi
  __int64 v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  struct tagWND **v17; // r15
  bool v18; // zf
  __int64 v19; // rcx
  __int64 i; // rax
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 RectRgnIndirect; // rbx
  __int128 v27; // [rsp+20h] [rbp-58h] BYREF
  __int64 v28; // [rsp+30h] [rbp-48h]
  struct tagBWL *v29; // [rsp+80h] [rbp+8h]

  v3 = (__int128 *)(int)a2;
  v28 = 0LL;
  v4 = *(_QWORD *)(a1 + 40);
  v5 = a3;
  v27 = 0LL;
  if ( (*(_BYTE *)(v4 + 31) & 0xC0) != 0x40 )
  {
    DesktopWindow = GetDesktopWindow(a1);
    v8 = BuildHwndList(*(ShellWindowManagement **)(DesktopWindow + 112), 2, 0LL, 1);
    v29 = v8;
    if ( v8 )
    {
      v9 = 4LL;
      v10 = (_QWORD *)((char *)v8 + 32);
      v11 = *((_QWORD *)v8 + 4);
      if ( (_DWORD)v3 != 2 )
      {
        v9 = 0LL;
      }
      if ( (_DWORD)v3 == 4 )
      {
        v9 = 3LL;
      }
      if ( v11 != 1 )
      {
        while ( 1 )
        {
          v12 = 0LL;
          PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
          if ( (unsigned __int64)(unsigned __int16)v11 < *(_QWORD *)(gpsi + 8LL) )
          {
            v13 = gSharedInfo[1] + LODWORD(gSharedInfo[2]) * (unsigned int)(unsigned __int16)v11;
            v17 = (struct tagWND **)HMPkheFromPhe(v13);
            LOWORD(v11) = WORD1(v11) & 0x7FFF;
            if ( ((WORD1(v11) & 0x7FFF) == *(_WORD *)(v13 + 26)
               || (_WORD)v11 == 0x7FFF
               || !(_WORD)v11 && PsGetCurrentProcessWow64Process(v15, v14, v16))
              && (*(_BYTE *)(v13 + 25) & 1) == 0 )
            {
              v18 = *(_BYTE *)(v13 + 24) == 1;
              v5 = a3;
              if ( v18 )
              {
                v12 = *v17;
              }
            }
            else
            {
              v5 = a3;
            }
          }
          if ( !v12
            || (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)v12 + 17) + 8LL) + 8LL) & 4) != 0
            || v12 == (struct tagWND *)a1 )
          {
            goto LABEL_19;
          }
          v19 = *((_QWORD *)v12 + 15);
          if ( v19 )
          {
            for ( i = *(_QWORD *)(v19 + 40); (*(_BYTE *)(i + 31) & 0xC0) != 0; i = *(_QWORD *)(v21 + 40) )
            {
              if ( v19 == a1 )
              {
                break;
              }
              if ( (*(_BYTE *)(i + 31) & 0xC0) == 0xC0 )
              {
                break;
              }
              v21 = *(_QWORD *)(v19 + 120);
              if ( !v21 )
              {
                break;
              }
              v19 = *(_QWORD *)(v19 + 120);
            }
          }
          if ( v9 )
          {
            if ( !v19 || v19 == a1 )
            {
              goto LABEL_19;
            }
            if ( (_DWORD)v3 == 4 )
            {
              if ( (*(_BYTE *)(*(_QWORD *)(v19 + 40) + 31LL) & 0x28) == 0x20 )
              {
                goto LABEL_19;
              }
              goto LABEL_32;
            }
          }
          else if ( v19 != a1 )
          {
            goto LABEL_19;
          }
          if ( (unsigned int)v3 < 3 )
          {
            v22 = *((_QWORD *)v12 + 5);
            if ( (*(_BYTE *)(v22 + 31) & 0x10) != 0 )
            {
              goto LABEL_33;
            }
            goto LABEL_19;
          }
LABEL_32:
          v22 = *((_QWORD *)v12 + 5);
          if ( (*(_BYTE *)(v22 + 17) & 0x40) != 0 )
          {
LABEL_33:
            if ( v5 )
            {
              RectRgnIndirect = GreCreateRectRgnIndirect(v22 + 88);
              GreCombineRgn(v5, v5, RectRgnIndirect, 2LL);
              GreDeleteObject(RectRgnIndirect);
              SetOrClrWF(1, v12, 0x140u, 1);
              SetVisible(v12, 0);
            }
            else
            {
              ThreadLockAlways((__int64)v12, (__int64)&v27);
              xxxSendMessage((unsigned __int64 *)v12, 0x18u, (unsigned int)v3 >= 3, v3);
              ThreadUnlock1(v24, v23, v25);
            }
          }
LABEL_19:
          v11 = *++v10;
          if ( *v10 == 1LL )
          {
            v8 = v29;
            break;
          }
        }
      }
      FreeHwndList(v8);
    }
  }
}
