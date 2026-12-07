/*
 * XREFs of NtUserSetParent
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     _GetDesktopWindow
 */

__int64 __fastcall NtUserSetParent(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rbx
  struct tagWND *v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct tagWND *DesktopWindow; // rdi
  __int64 v14; // r8
  struct tagWND *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v20; // rax
  __int128 v21; // [rsp+20h] [rbp-38h] BYREF
  __int64 v22; // [rsp+30h] [rbp-28h]
  __int128 v23; // [rsp+38h] [rbp-20h] BYREF
  __int64 v24; // [rsp+48h] [rbp-10h]

  v23 = 0LL;
  v24 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  EnterCrit(0LL, 0LL);
  v4 = ValidateHwnd(a1);
  v9 = 0LL;
  v10 = (struct tagWND *)v4;
  if ( v4 )
  {
    v6 = *(_QWORD *)(v4 + 40);
    v5 = (*(_WORD *)(v6 + 42) & 0x2FFFu) - 669;
    if ( (v5 & 0xFFFFFFFD) != 0 )
    {
      *(_QWORD *)&v21 = *(_QWORD *)(gptiCurrent + 424LL);
      *(_QWORD *)(gptiCurrent + 424LL) = &v21;
      *((_QWORD *)&v21 + 1) = v4;
      HMLockObject(v4);
      if ( a2 )
      {
        if ( a2 == -3 )
        {
          v20 = *((_QWORD *)v10 + 3);
          DesktopWindow = 0LL;
          if ( v20 )
          {
            DesktopWindow = *(struct tagWND **)(v20 + 104);
          }
        }
        else
        {
          DesktopWindow = (struct tagWND *)ValidateHwnd(a2);
          if ( !DesktopWindow )
          {
LABEL_11:
            ThreadUnlock1(v12, v11, v14);
            goto LABEL_12;
          }
        }
      }
      else
      {
        DesktopWindow = (struct tagWND *)GetDesktopWindow((__int64)v10);
      }
      *(_QWORD *)&v23 = *(_QWORD *)(gptiCurrent + 424LL);
      *(_QWORD *)(gptiCurrent + 424LL) = &v23;
      *((_QWORD *)&v23 + 1) = DesktopWindow;
      if ( DesktopWindow )
      {
        HMLockObject((__int64)DesktopWindow);
      }
      v15 = xxxSetParentWorker(v10, DesktopWindow, 0LL, 0);
      if ( v15 )
      {
        v9 = *(_QWORD *)v15;
      }
      ThreadUnlock1(v17, v16, v18);
      goto LABEL_11;
    }
  }
LABEL_12:
  UserSessionSwitchLeaveCrit(v6, v5, v7, v8);
  return v9;
}
