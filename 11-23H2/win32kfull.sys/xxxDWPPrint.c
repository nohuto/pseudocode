/*
 * XREFs of ?xxxDWPPrint@@YAHPEAUtagWND@@PEAUHDC__@@_J@Z
 * Callers:
 *     xxxRealDefWindowProc
 * Callees:
 *     _GetDesktopWindow
 *     _IsWindowVisible
 *     BuildHwndList
 *     FreeHwndList
 *     GreGetLayout
 *     GreSaveDCInternal
 *     GreSetWindowOrg
 *     HMValidateHandleNoSecure
 *     SetOrClrWF
 *     SetVisible
 *     xxxDrawWindowFrame
 *     xxxSendMessage
 */

__int64 __fastcall xxxDWPPrint(struct tagWND *a1, Gre::Base *a2, char a3)
{
  char v3; // si
  struct tagWND *v5; // rbx
  BOOL v6; // r13d
  int v7; // r12d
  __int64 v8; // rax
  int v9; // r15d
  unsigned int v10; // r12d
  _DWORD *v12; // rdx
  int v13; // r14d
  unsigned int v14; // r13d
  __int64 v15; // rcx
  struct tagBWL *v16; // rax
  struct tagBWL *v17; // r15
  _QWORD *i; // r12
  __int64 v19; // rax
  __int64 v20; // r14
  unsigned int v21; // r13d
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 DesktopWindow; // rax
  struct tagBWL *v26; // rax
  struct tagBWL *v27; // rbx
  _QWORD *v28; // rsi
  __int64 v29; // rcx
  struct tagWND *v30; // r12
  __int64 v31; // rax
  __int64 v32; // r14
  unsigned int v33; // r15d
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  struct tagBWL *v37; // rcx
  __int64 v38; // [rsp+20h] [rbp-30h]
  __int64 v39; // [rsp+20h] [rbp-30h]
  __int128 v40; // [rsp+38h] [rbp-18h] BYREF
  __int64 v41; // [rsp+48h] [rbp-8h]
  unsigned int v42; // [rsp+90h] [rbp+40h]
  __int64 v43; // [rsp+A0h] [rbp+50h] BYREF
  struct tagWND *v44; // [rsp+A8h] [rbp+58h]

  v43 = 0LL;
  v44 = a1;
  v3 = a3;
  v41 = 0LL;
  v5 = a1;
  v40 = 0LL;
  if ( (a3 & 1) != 0 && !(unsigned int)IsWindowVisible((__int64)a1) )
  {
    return 0LL;
  }
  v6 = (*(_BYTE *)(*((_QWORD *)v5 + 5) + 26LL) & 0x40) != 0 && (GreGetLayout((__int64)a2) & 1) == 0;
  if ( (v3 & 2) != 0 )
  {
    if ( (*(_BYTE *)(*((_QWORD *)v5 + 5) + 31LL) & 0x10) != 0 )
    {
      v7 = 0;
    }
    else
    {
      v7 = 1;
      SetVisible(v5, 5u);
    }
    SetOrClrWF(1, v5, 0x180u, 1);
    v8 = *((_QWORD *)v5 + 5);
    if ( v6 )
    {
      v9 = *(_DWORD *)(v8 + 96) - *(_DWORD *)(v8 + 88);
      v42 = GreSetLayout((__int64)a2, (unsigned int)(v9 - 1), 1LL);
      if ( gihmodUserApiHook < 0 )
      {
        xxxDrawWindowFrame(v5, a2, (*(_BYTE *)(*((_QWORD *)v5 + 5) + 16LL) & 0x40) != 0);
      }
      else
      {
        xxxSendMessage(v5, 175LL, a2);
      }
      GreSetLayout((__int64)a2, (unsigned int)(v9 - 1), v42);
    }
    else if ( gihmodUserApiHook < 0 )
    {
      xxxDrawWindowFrame(v5, a2, (*(_BYTE *)(v8 + 16) & 0x40) != 0);
    }
    else
    {
      xxxSendMessage(v5, 175LL, a2);
    }
    SetOrClrWF(0, v5, 0x180u, 1);
    if ( v7 )
    {
      SetVisible(v5, 0);
    }
  }
  if ( (v3 & 4) == 0 )
  {
    return 1LL;
  }
  v10 = GreSaveDCInternal(a2, 1);
  if ( !v10 )
  {
    return 0LL;
  }
  GreGetDCPoint((__int64)a2, 8LL, (__int64)&v43);
  if ( (v3 & 2) != 0 )
  {
    GreSetWindowOrg(
      (__int64)a2,
      v43 + *(_DWORD *)(*((_QWORD *)v5 + 5) + 88LL) - *(_DWORD *)(*((_QWORD *)v5 + 5) + 104LL),
      HIDWORD(v43) + *(_DWORD *)(*((_QWORD *)v5 + 5) + 92LL) - *(_DWORD *)(*((_QWORD *)v5 + 5) + 108LL));
  }
  v12 = (_DWORD *)*((_QWORD *)v5 + 5);
  LODWORD(v38) = v12[29] - v12[27];
  GreIntersectClipRect((__int64)a2, 0LL, 0LL, (unsigned int)(v12[28] - v12[26]), v38);
  if ( v6 )
  {
    v13 = *(_DWORD *)(*((_QWORD *)v5 + 5) + 112LL) - *(_DWORD *)(*((_QWORD *)v5 + 5) + 104LL);
    v14 = GreSetLayout((__int64)a2, (unsigned int)(v13 - 1), 1LL);
    if ( (v3 & 8) != 0 )
    {
      xxxSendMessage(v5, 20LL, a2);
    }
    xxxSendMessage(v5, 792LL, a2);
    GreSetLayout((__int64)a2, (unsigned int)(v13 - 1), v14);
  }
  else
  {
    if ( (v3 & 8) != 0 )
    {
      xxxSendMessage(v5, 20LL, a2);
    }
    xxxSendMessage(v5, 792LL, a2);
  }
  GreRestoreDC((__int64)a2, v10);
  v15 = *((_QWORD *)v5 + 5);
  LODWORD(v43) = *(_DWORD *)(v15 + 88) + v43;
  HIDWORD(v43) += *(_DWORD *)(v15 + 92);
  if ( (v3 & 0x10) != 0 )
  {
    v3 = v3 & 0xF4 | 0xA;
    v16 = BuildHwndList(*((ShellWindowManagement **)v5 + 14), (const struct tagWND *)2, 0LL, 1);
    v17 = v16;
    if ( v16 )
    {
      for ( i = (_QWORD *)((char *)v16 + 32); *i != 1LL; ++i )
      {
        v19 = HMValidateHandleNoSecure(*i, 1);
        v5 = (struct tagWND *)v19;
        if ( v19 )
        {
          v20 = *(_QWORD *)(v19 + 40);
          if ( (*(_BYTE *)(v20 + 31) & 0x10) != 0 )
          {
            v21 = GreSaveDCInternal(a2, 1);
            if ( !v21 )
            {
              v37 = v17;
              goto LABEL_58;
            }
            GreSetWindowOrg((__int64)a2, v43 - *(_DWORD *)(v20 + 88), HIDWORD(v43) - *(_DWORD *)(v20 + 92));
            if ( *(char *)(*(_QWORD *)(*((_QWORD *)v5 + 17) + 8LL) + 8LL) >= 0 )
            {
              LODWORD(v39) = *(_DWORD *)(v20 + 100) - *(_DWORD *)(v20 + 92);
              GreIntersectClipRect(
                (__int64)a2,
                0LL,
                0LL,
                (unsigned int)(*(_DWORD *)(v20 + 96) - *(_DWORD *)(v20 + 88)),
                v39);
            }
            ThreadLockAlways((__int64)v5, (__int64)&v40);
            xxxSendMessage(v5, 791LL, a2);
            ThreadUnlock1(v23, v22, v24);
            GreRestoreDC((__int64)a2, v21);
          }
        }
      }
      FreeHwndList(v17);
    }
  }
  if ( (v3 & 0x20) == 0 )
  {
    return 1LL;
  }
  DesktopWindow = GetDesktopWindow((__int64)v5);
  v26 = BuildHwndList(*(ShellWindowManagement **)(DesktopWindow + 112), (const struct tagWND *)2, 0LL, 1);
  v27 = v26;
  if ( !v26 )
  {
    return 1LL;
  }
  v28 = (_QWORD *)((char *)v26 + 32);
  v29 = *((_QWORD *)v26 + 4);
  if ( v29 == 1 )
  {
LABEL_55:
    FreeHwndList(v27);
    return 1LL;
  }
  v30 = v44;
  while ( 1 )
  {
    v31 = HMValidateHandleNoSecure(v29, 1);
    v32 = v31;
    if ( !v31 || *(struct tagWND **)(v31 + 120) != v30 || (*(_BYTE *)(*(_QWORD *)(v31 + 40) + 31LL) & 0x10) == 0 )
    {
      goto LABEL_54;
    }
    v33 = GreSaveDCInternal(a2, 1);
    if ( !v33 )
    {
      break;
    }
    GreSetWindowOrg(
      (__int64)a2,
      v43 - *(_DWORD *)(*(_QWORD *)(v32 + 40) + 88LL),
      HIDWORD(v43) - *(_DWORD *)(*(_QWORD *)(v32 + 40) + 92LL));
    ThreadLockAlways(v32, (__int64)&v40);
    xxxSendMessage(v32, 791LL, a2);
    ThreadUnlock1(v35, v34, v36);
    GreRestoreDC((__int64)a2, v33);
LABEL_54:
    v29 = *++v28;
    if ( *v28 == 1LL )
    {
      goto LABEL_55;
    }
  }
  v37 = v27;
LABEL_58:
  FreeHwndList(v37);
  return 0LL;
}
