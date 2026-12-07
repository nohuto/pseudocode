/*
 * XREFs of NtUserQueryWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHungWindow@@YA_NPEBUtagWND@@@Z
 *     ?ProcessHungWindow@@YAXPEAUtagWND@@@Z
 *     ?ShouldProcessHungWindow@@YAPEAUtagWND@@PEAU1@@Z
 *     HMValidateHandleNoSecure
 */

// local variable allocation has failed, the output may be wrong!
ULONG_PTR NtUserQueryWindow(HWND WindowHandle, WINDOWINFOCLASS WindowInfo)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  struct tagWND *v9; // rbx
  ULONG_PTR v10; // rdi
  __int32 v11; // edi
  __int32 v12; // edi
  __int32 v13; // edi
  __int32 v14; // edi
  int v15; // edi
  int v16; // edi
  int v17; // edi
  ULONG_PTR *v18; // rdi
  bool v19; // al
  struct tagWND *v20; // rax
  __int64 v21; // rbx
  struct tagWND *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // rcx
  HANDLE ThreadProcessId; // rax

  EnterSharedCrit(WindowHandle, *(_QWORD *)&WindowInfo);
  v4 = ValidateHwnd((__int64)WindowHandle);
  v9 = (struct tagWND *)v4;
  if ( !v4 )
  {
    goto LABEL_2;
  }
  v5 = *(_QWORD *)(v4 + 16);
  if ( WindowInfo == WindowProcess )
  {
    v7 = *(_QWORD *)(v4 + 40);
    if ( (*(_DWORD *)(v7 + 232) & 0x10) != 0 && *(char *)(v7 + 19) >= 0 )
    {
      v6 = *(_QWORD *)(*(_QWORD *)(v4 + 24) + 136LL);
      v10 = *(int *)(v6 + *(_QWORD *)(v7 + 296));
      goto LABEL_35;
    }
    goto LABEL_33;
  }
  v11 = WindowInfo - 1;
  if ( !v11 )
  {
LABEL_33:
    ThreadProcessId = PsGetThreadProcessId(*(PETHREAD *)v5);
    goto LABEL_34;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v7 = *(_QWORD *)(v4 + 40);
    if ( (*(_DWORD *)(v7 + 232) & 0x10) != 0 && *(char *)(v7 + 19) >= 0 )
    {
      v6 = *(_QWORD *)(*(_QWORD *)(v4 + 24) + 136LL);
      v10 = *(int *)(v6 + *(_QWORD *)(v7 + 296) + 4);
      goto LABEL_35;
    }
    ThreadProcessId = PsGetThreadId(*(PETHREAD *)v5);
LABEL_34:
    v10 = (ULONG_PTR)ThreadProcessId;
    goto LABEL_35;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    v18 = *(ULONG_PTR **)(*(_QWORD *)(v5 + 440) + 128LL);
    goto LABEL_13;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    v18 = *(ULONG_PTR **)(*(_QWORD *)(v5 + 440) + 120LL);
    goto LABEL_13;
  }
  v15 = v14 - 1;
  if ( v15 )
  {
    v16 = v15 - 2;
    if ( !v16 )
    {
      v6 = gpqForeground;
      v10 = *(_QWORD *)(v5 + 440) == gpqForeground;
      goto LABEL_35;
    }
    v17 = v16 - 1;
    if ( v17 )
    {
      if ( v17 != 1 )
      {
LABEL_2:
        v10 = 0LL;
        goto LABEL_35;
      }
      v18 = *(ULONG_PTR **)(v5 + 800);
    }
    else
    {
      v18 = *(ULONG_PTR **)(v5 + 792);
    }
LABEL_13:
    if ( v18 )
    {
      v10 = *v18;
      goto LABEL_35;
    }
    goto LABEL_2;
  }
  v6 = *(_WORD *)(*(_QWORD *)(v4 + 40) + 42LL) & 0x2FFF;
  if ( (_DWORD)v6 == 682 )
  {
    v10 = 1LL;
  }
  else
  {
    v19 = IsHungWindow((const struct tagTHREADINFO **)v4);
    v10 = v19;
    if ( v19 )
    {
      v20 = ShouldProcessHungWindow(v9);
      if ( v20 )
      {
        v21 = *(_QWORD *)v20;
        UserSessionSwitchLeaveCrit(v6, v5, v7, v8);
        EnterCrit(1LL, 0LL);
        v22 = (struct tagWND *)HMValidateHandleNoSecure(v21, 1);
        if ( v22 )
        {
          ProcessHungWindow(v22);
        }
        UserSessionSwitchLeaveCrit(v24, v23, v25, v26);
        EnterSharedCrit(v28, v27);
      }
    }
  }
LABEL_35:
  UserSessionSwitchLeaveCrit(v6, v5, v7, v8);
  return v10;
}
