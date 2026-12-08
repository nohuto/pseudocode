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

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall xxxDWPPrint(struct tagWND *a1, Gre::Base *a2, char a3)
{
  unsigned __int64 v3; // rsi
  struct tagWND *v5; // rbx
  BOOL v6; // r13d
  int v7; // r12d
  __int64 v8; // rax
  int v9; // r15d
  unsigned int v10; // r8d
  unsigned int v11; // edx
  unsigned int v12; // r12d
  _DWORD *v14; // rdx
  int v15; // r14d
  unsigned int v16; // r13d
  __int64 v17; // rcx
  struct tagBWL *v18; // rax
  struct tagBWL *v19; // r15
  _QWORD *i; // r12
  __int64 v21; // rax
  __int64 v22; // r14
  unsigned int v23; // r13d
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 DesktopWindow; // rax
  struct tagBWL *v28; // rax
  struct tagBWL *v29; // rbx
  _QWORD *v30; // rsi
  __int64 v31; // rcx
  struct tagWND *v32; // r12
  __int64 v33; // rax
  unsigned __int64 *v34; // r14
  unsigned int v35; // r15d
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  struct tagBWL *v39; // rcx
  __int64 v40; // [rsp+20h] [rbp-30h]
  __int64 v41; // [rsp+20h] [rbp-30h]
  __int128 *v42; // [rsp+30h] [rbp-20h]
  __int128 v43; // [rsp+38h] [rbp-18h] BYREF
  __int64 v44; // [rsp+48h] [rbp-8h]
  unsigned int v45; // [rsp+90h] [rbp+40h]
  __int64 v46; // [rsp+A0h] [rbp+50h] BYREF
  struct tagWND *v47; // [rsp+A8h] [rbp+58h]

  v46 = 0LL;
  v47 = a1;
  v42 = (__int128 *)a3;
  v3 = a3;
  v44 = 0LL;
  v5 = a1;
  v43 = 0LL;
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
      v45 = GreSetLayout((__int64)a2, (unsigned int)(v9 - 1), 1LL);
      v10 = *(unsigned __int8 *)(*((_QWORD *)v5 + 5) + 16LL);
      if ( gihmodUserApiHook < 0 )
      {
        xxxDrawWindowFrame(v5, a2, (v10 >> 6) & 1);
      }
      else
      {
        xxxSendMessage((unsigned __int64 *)v5, 0xAFu, (__int64)a2, (__int128 *)((v10 >> 6) & 1));
      }
      GreSetLayout((__int64)a2, (unsigned int)(v9 - 1), v45);
    }
    else
    {
      v11 = *(unsigned __int8 *)(v8 + 16);
      if ( gihmodUserApiHook < 0 )
      {
        xxxDrawWindowFrame(v5, a2, (v11 >> 6) & 1);
      }
      else
      {
        xxxSendMessage((unsigned __int64 *)v5, 0xAFu, (__int64)a2, (__int128 *)((v11 >> 6) & 1));
      }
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
  v12 = GreSaveDCInternal(a2, 1);
  if ( !v12 )
  {
    return 0LL;
  }
  GreGetDCPoint((__int64)a2, 8LL, (__int64)&v46);
  if ( (v3 & 2) != 0 )
  {
    GreSetWindowOrg(
      (__int64)a2,
      v46 + *(_DWORD *)(*((_QWORD *)v5 + 5) + 88LL) - *(_DWORD *)(*((_QWORD *)v5 + 5) + 104LL),
      HIDWORD(v46) + *(_DWORD *)(*((_QWORD *)v5 + 5) + 92LL) - *(_DWORD *)(*((_QWORD *)v5 + 5) + 108LL));
  }
  v14 = (_DWORD *)*((_QWORD *)v5 + 5);
  LODWORD(v40) = v14[29] - v14[27];
  GreIntersectClipRect((__int64)a2, 0LL, 0LL, (unsigned int)(v14[28] - v14[26]), v40);
  if ( v6 )
  {
    v15 = *(_DWORD *)(*((_QWORD *)v5 + 5) + 112LL) - *(_DWORD *)(*((_QWORD *)v5 + 5) + 104LL);
    v16 = GreSetLayout((__int64)a2, (unsigned int)(v15 - 1), 1LL);
    if ( (v3 & 8) != 0 )
    {
      xxxSendMessage((unsigned __int64 *)v5, 0x14u, (__int64)a2, 0LL);
    }
    xxxSendMessage((unsigned __int64 *)v5, 0x318u, (__int64)a2, (__int128 *)v3);
    GreSetLayout((__int64)a2, (unsigned int)(v15 - 1), v16);
  }
  else
  {
    if ( (v3 & 8) != 0 )
    {
      xxxSendMessage((unsigned __int64 *)v5, 0x14u, (__int64)a2, 0LL);
    }
    xxxSendMessage((unsigned __int64 *)v5, 0x318u, (__int64)a2, (__int128 *)v3);
  }
  GreRestoreDC((__int64)a2, v12);
  v17 = *((_QWORD *)v5 + 5);
  LODWORD(v46) = *(_DWORD *)(v17 + 88) + v46;
  HIDWORD(v46) += *(_DWORD *)(v17 + 92);
  if ( (v3 & 0x10) != 0 )
  {
    v3 = v3 & 0xFFFFFFFFFFFFFFF4uLL | 0xA;
    v18 = BuildHwndList(*((ShellWindowManagement **)v5 + 14), 2, 0LL, 1);
    v19 = v18;
    if ( v18 )
    {
      for ( i = (_QWORD *)((char *)v18 + 32); *i != 1LL; ++i )
      {
        v21 = HMValidateHandleNoSecure(*i, 1);
        v5 = (struct tagWND *)v21;
        if ( v21 )
        {
          v22 = *(_QWORD *)(v21 + 40);
          if ( (*(_BYTE *)(v22 + 31) & 0x10) != 0 )
          {
            v23 = GreSaveDCInternal(a2, 1);
            if ( !v23 )
            {
              v39 = v19;
              goto LABEL_58;
            }
            GreSetWindowOrg((__int64)a2, v46 - *(_DWORD *)(v22 + 88), HIDWORD(v46) - *(_DWORD *)(v22 + 92));
            if ( *(char *)(*(_QWORD *)(*((_QWORD *)v5 + 17) + 8LL) + 8LL) >= 0 )
            {
              LODWORD(v41) = *(_DWORD *)(v22 + 100) - *(_DWORD *)(v22 + 92);
              GreIntersectClipRect(
                (__int64)a2,
                0LL,
                0LL,
                (unsigned int)(*(_DWORD *)(v22 + 96) - *(_DWORD *)(v22 + 88)),
                v41);
            }
            ThreadLockAlways((__int64)v5, (__int64)&v43);
            xxxSendMessage((unsigned __int64 *)v5, 0x317u, (__int64)a2, (__int128 *)v3);
            ThreadUnlock1(v25, v24, v26);
            GreRestoreDC((__int64)a2, v23);
          }
        }
      }
      FreeHwndList(v19);
    }
  }
  if ( (v3 & 0x20) == 0 )
  {
    return 1LL;
  }
  DesktopWindow = GetDesktopWindow((__int64)v5);
  v28 = BuildHwndList(*(ShellWindowManagement **)(DesktopWindow + 112), 2, 0LL, 1);
  v29 = v28;
  if ( !v28 )
  {
    return 1LL;
  }
  v30 = (_QWORD *)((char *)v28 + 32);
  v31 = *((_QWORD *)v28 + 4);
  if ( v31 == 1 )
  {
LABEL_55:
    FreeHwndList(v29);
    return 1LL;
  }
  v32 = v47;
  while ( 1 )
  {
    v33 = HMValidateHandleNoSecure(v31, 1);
    v34 = (unsigned __int64 *)v33;
    if ( !v33 || *(struct tagWND **)(v33 + 120) != v32 || (*(_BYTE *)(*(_QWORD *)(v33 + 40) + 31LL) & 0x10) == 0 )
    {
      goto LABEL_54;
    }
    v35 = GreSaveDCInternal(a2, 1);
    if ( !v35 )
    {
      break;
    }
    GreSetWindowOrg((__int64)a2, v46 - *(_DWORD *)(v34[5] + 88), HIDWORD(v46) - *(_DWORD *)(v34[5] + 92));
    ThreadLockAlways((__int64)v34, (__int64)&v43);
    xxxSendMessage(v34, 0x317u, (__int64)a2, v42);
    ThreadUnlock1(v37, v36, v38);
    GreRestoreDC((__int64)a2, v35);
LABEL_54:
    v31 = *++v30;
    if ( *v30 == 1LL )
    {
      goto LABEL_55;
    }
  }
  v39 = v29;
LABEL_58:
  FreeHwndList(v39);
  return 0LL;
}
