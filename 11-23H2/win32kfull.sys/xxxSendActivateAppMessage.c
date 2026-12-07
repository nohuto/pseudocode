/*
 * XREFs of ?xxxSendActivateAppMessage@@YAXAEBUtagAAS@@@Z
 * Callers:
 *     ?CancelInputState@@YAXPEAUtagTHREADINFO@@K@Z
 *     ?xxxDeactivate@@YAXPEAUtagTHREADINFO@@KW4DeactivateOption@@@Z
 *     _anonymous_namespace_::xxxLocalActivateWindow
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     BuildHwndList
 *     FreeHwndList
 *     QueueNotifyMessage
 *     xxxSendMessage
 */

void __fastcall xxxSendActivateAppMessage(const struct tagAAS *a1)
{
  struct tagBWL *v2; // rax
  struct tagBWL *v3; // r14
  _QWORD *v4; // rsi
  __int64 v5; // rbx
  __int64 v6; // rbp
  struct tagWND **v7; // r15
  struct tagWND *v8; // rbx
  int v9; // r8d
  struct tagWND *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int128 v14; // [rsp+30h] [rbp-48h] BYREF
  __int64 v15; // [rsp+40h] [rbp-38h]
  char v16; // [rsp+80h] [rbp+8h] BYREF

  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v16);
  if ( (*((_DWORD *)a1 + 3) & 2) == 0 )
  {
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v16);
  }
  v2 = BuildHwndList(
         *(ShellWindowManagement **)(*(_QWORD *)(*(_QWORD *)(gptiCurrent + 472LL) + 24LL) + 112LL),
         (const struct tagWND *)2,
         0LL,
         1);
  v3 = v2;
  if ( v2 )
  {
    v4 = (_QWORD *)((char *)v2 + 32);
    v5 = *((_QWORD *)v2 + 4);
    if ( v5 != 1 )
    {
      do
      {
        PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
        if ( (unsigned __int64)(unsigned __int16)v5 < *(_QWORD *)(gpsi + 8LL) )
        {
          v6 = *((_QWORD *)&gSharedInfo + 1) + *((_DWORD *)&gSharedInfo + 4) * (unsigned int)(unsigned __int16)v5;
          v7 = (struct tagWND **)HMPkheFromPhe(v6);
          LOWORD(v5) = WORD1(v5) & 0x7FFF;
          if ( ((WORD1(v5) & 0x7FFF) == *(_WORD *)(v6 + 26)
             || (_WORD)v5 == 0x7FFF
             || !(_WORD)v5 && PsGetCurrentProcessWow64Process())
            && (*(_BYTE *)(v6 + 25) & 1) == 0
            && *(_BYTE *)(v6 + 24) == 1 )
          {
            v8 = *v7;
            if ( *v7 )
            {
              if ( *((_QWORD *)v8 + 2) == *(_QWORD *)a1 )
              {
                v9 = *((_DWORD *)a1 + 3);
                v10 = *v7;
                if ( (v9 & 2) != 0 )
                {
                  QueueNotifyMessage(v10, 0x1Cu, v9 & 1, *((unsigned int *)a1 + 2), 0);
                }
                else
                {
                  v14 = 0LL;
                  v15 = 0LL;
                  ThreadLock((__int64)v10, (__int64)&v14);
                  xxxSendMessage(v8, 28LL, *((_DWORD *)a1 + 3) & 1);
                  ThreadUnlock1(v12, v11, v13);
                }
              }
            }
          }
        }
        v5 = *++v4;
      }
      while ( *v4 != 1LL );
    }
    FreeHwndList(v3);
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v16);
}
