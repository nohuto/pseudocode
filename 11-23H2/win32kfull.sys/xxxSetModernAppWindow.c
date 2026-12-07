/*
 * XREFs of xxxSetModernAppWindow
 * Callers:
 *     ?xxxFW_DestroyAllChildren@@YAXPEAUtagWND@@@Z
 *     NtUserSetModernAppWindow
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?CompositeAppHasForeground@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?xxxDeliverRestoreFocusMessage@@YAXPEAUtagWND@@@Z
 *     ?xxxSetForegroundThreadWithWindowHint@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     LockQCursor
 *     SetOrClrWF
 *     UserSetLastError
 *     xxxSendNotifyMessage
 *     xxxSetWindowStyle
 *     zzzAttachThreadInput
 */

__int64 __fastcall xxxSetModernAppWindow(struct tagWND *a1, __int64 a2)
{
  __int64 v2; // r14
  unsigned int v3; // ebx
  __int64 v5; // rdi
  __int64 v6; // rsi
  struct tagWND *v7; // rax
  int v8; // ecx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  int v12; // r13d
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  _QWORD v23[2]; // [rsp+30h] [rbp-39h] BYREF
  __int128 v24; // [rsp+40h] [rbp-29h] BYREF
  __int64 v25; // [rsp+50h] [rbp-19h]
  __int128 v26; // [rsp+58h] [rbp-11h] BYREF
  __int64 v27; // [rsp+68h] [rbp-1h]
  __int128 v28; // [rsp+70h] [rbp+7h] BYREF
  __int64 v29; // [rsp+80h] [rbp+17h]
  char v30; // [rsp+D0h] [rbp+67h] BYREF
  int v31; // [rsp+E0h] [rbp+77h]

  v2 = *((_QWORD *)a1 + 2);
  v3 = 0;
  v31 = 0;
  v5 = 0LL;
  v6 = *(_QWORD *)(v2 + 1448);
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  if ( (*(_DWORD *)(v2 + 1280) & 0x40000) == 0 )
  {
    goto LABEL_56;
  }
  v7 = *(struct tagWND **)(v2 + 1440);
  if ( !v7 || v7 != a1 )
  {
    goto LABEL_56;
  }
  if ( v2 == gptiCurrent )
  {
    if ( a2 )
    {
      v9 = ValidateHwnd(a2);
      v5 = v9;
      if ( !v9
        || (struct tagWND *)v9 == a1
        || *(struct tagWND **)(v9 + 104) == a1
        || v9 == *(_QWORD *)(v2 + 1448)
        || *(_QWORD *)(v9 + 16) == v2 )
      {
        v8 = 1400;
        goto LABEL_57;
      }
    }
    if ( !v6 )
    {
LABEL_17:
      if ( gpqForeground
        && v6
        && (v10 = *(_QWORD *)(v2 + 440), gpqForeground == v10)
        && (v11 = *(_QWORD *)(v6 + 16), *(_QWORD *)(v11 + 440) == v10)
        && gptiForeground == v11 )
      {
        v31 = 1;
      }
      else if ( gpqForeground != *(_QWORD *)(v2 + 440) )
      {
        v12 = 1;
        if ( (unsigned int)CoreWindowProp::CompositeAppHasForeground(a1) )
        {
LABEL_26:
          ThreadLock(v5, (__int64)&v24);
          ThreadLock(v6, (__int64)&v26);
          ThreadLock((__int64)a1, (__int64)&v28);
          v23[1] = v5;
          v23[0] = v2 + 1448;
          HMAssignmentLock((__int64)v23, 0LL);
          AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v30);
          if ( v6 )
          {
            if ( *(struct tagWND **)(*(_QWORD *)(v2 + 440) + 128LL) == a1 )
            {
              xxxSendNotifyMessage(
                v6,
                841LL,
                (unsigned __int64)(*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) << 16,
                0LL,
                0);
            }
            if ( *(_QWORD *)(*(_QWORD *)(v2 + 440) + 120LL) == v6 )
            {
              xxxSendNotifyMessage(v6, 8LL, 0LL, 0LL, 0);
              tagQ::UnlockFocusWnd(*(_QWORD *)(*((_QWORD *)a1 + 2) + 440LL));
            }
          }
          if ( v5 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 16) + 440LL) + 128LL) == v5 )
            {
              xxxSendNotifyMessage(
                v5,
                841LL,
                (unsigned __int64)(*(_BYTE *)(*(_QWORD *)(v5 + 40) + 31LL) & 0x20) << 16,
                0LL,
                0);
              tagQ::SetActiveWindow(*(_QWORD *)(*(_QWORD *)(v5 + 16) + 440LL), 0LL);
            }
            if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 16) + 440LL) + 120LL) == v5 )
            {
              xxxSendNotifyMessage(v5, 8LL, 0LL, 0LL, 0);
              tagQ::UnlockFocusWnd(*(_QWORD *)(*(_QWORD *)(v5 + 16) + 440LL));
            }
          }
          AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v30);
          if ( v5 )
          {
            SetOrClrWF(0, (struct tagWND *)v5, 0xF80u, 1);
            SetOrClrWF(1, (struct tagWND *)v5, 0xF40u, 1);
            xxxSetWindowStyle((struct tagWND *)v5, -20, *(_DWORD *)(*(_QWORD *)(v5 + 40) + 24LL) | 0x80000);
            xxxSetParentWorker((struct tagWND *)v5, a1, (struct tagWND *)v6, 0);
            if ( *(struct tagWND **)(v5 + 104) != a1
              || (v14 = *(_QWORD *)(v2 + 440), *(_QWORD *)(*(_QWORD *)(v5 + 16) + 440LL) != v14) )
            {
LABEL_55:
              ThreadUnlock1(v14, v13, v15);
              ThreadUnlock1(v17, v16, v18);
              ThreadUnlock1(v20, v19, v21);
              return v3;
            }
            if ( *(_QWORD *)(v2 + 1448) == v5 && *(struct tagWND **)(v14 + 128) == a1 )
            {
              xxxSendNotifyMessage(v5, 841LL, 1LL, 0LL, 0);
              xxxDeliverRestoreFocusMessage((struct tagWND *)v5);
            }
          }
          if ( v6 )
          {
            if ( *(struct tagWND **)(v6 + 104) == a1 )
            {
              xxxSetParentWorker((struct tagWND *)v6, (struct tagWND *)0xFFFFFFFFFFFFFFFDLL, 0LL, 0);
              SetOrClrWF(0, (struct tagWND *)v6, 0xF40u, 1);
              SetOrClrWF(1, (struct tagWND *)v6, 0xF80u, 1);
              xxxSetWindowStyle((struct tagWND *)v6, -20, *(_DWORD *)(*(_QWORD *)(v6 + 40) + 24LL) & 0xFFF7FFFF);
              v13 = *(_QWORD *)(v6 + 16);
              if ( *(_QWORD *)(v13 + 440) == *(_QWORD *)(v2 + 440) )
              {
                zzzAttachThreadInput(v2, v13, 0);
                AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v30);
                LockQCursor(*(_QWORD *)(*(_QWORD *)(v6 + 16) + 440LL), (struct tagCURSOR *)gasyscur[1]);
                if ( v31 && gptiForeground == *(_QWORD *)(v6 + 16) && *(_QWORD *)(v2 + 440) == gpqForeground )
                {
                  if ( *(_QWORD *)(v2 + 448) != *(_QWORD *)(gptiForeground + 448LL) )
                  {
                    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v30);
                  }
                  xxxSetForegroundThreadWithWindowHint((struct tagTHREADINFO *)v2, 0LL);
                }
                AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v30);
                if ( v12 )
                {
                  if ( (unsigned int)CoreWindowProp::CompositeAppHasForeground(a1) )
                  {
                    xxxSetForegroundWindow2((__int64)a1, 0LL, 2u);
                  }
                }
              }
            }
          }
          v3 = 1;
          goto LABEL_55;
        }
      }
      v12 = 0;
      goto LABEL_26;
    }
    if ( *(_QWORD *)(v6 + 16) != v2 )
    {
      if ( *(struct tagWND **)(v6 + 104) != a1 )
      {
        v6 = 0LL;
      }
      goto LABEL_17;
    }
LABEL_56:
    v8 = 87;
    goto LABEL_57;
  }
  v8 = 5;
LABEL_57:
  UserSetLastError(v8);
  return 0LL;
}
