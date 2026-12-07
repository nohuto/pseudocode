/*
 * XREFs of ?xxxCheckImeShowStatus@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 * Callers:
 *     ?xxxNotifyImeShowStatus@@YAXPEAUtagWND@@@Z
 *     NtUserCheckImeShowStatusInThread
 * Callees:
 *     _PostMessage
 *     BuildHwndList
 *     FreeHwndList
 *     HMValidateHandleNoSecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall xxxCheckImeShowStatus(struct tagWND *a1, struct tagTHREADINFO *a2)
{
  struct tagTHREADINFO *v2; // rsi
  unsigned int v4; // ebx
  struct tagBWL *v5; // rax
  __int64 *i; // r14
  __int64 v7; // rdi
  struct tagWND *v8; // rbx
  __int64 v9; // rsi
  struct tagWND **v10; // r15
  bool v11; // zf
  __int64 v12; // r8
  ULONG64 *v13; // rdi
  char v15; // si
  PRKPROCESS *v16; // rcx
  ULONG64 v17; // rdi
  ULONG64 v18; // rax
  unsigned __int64 v19; // rbx
  __int64 v20; // rax
  struct tagBWL *v21; // [rsp+48h] [rbp-50h]

  v2 = a2;
  v4 = 0;
  if ( *(char *)(*((_QWORD *)a1 + 5) + 20LL) < 0 )
  {
    return 0LL;
  }
  v5 = BuildHwndList(*(ShellWindowManagement **)(*((_QWORD *)a1 + 13) + 112LL), (const struct tagWND *)2, 0LL, 1);
  v21 = v5;
  if ( v5 )
  {
    for ( i = (__int64 *)((char *)v5 + 32); ; ++i )
    {
      v7 = *i;
      if ( *i == 1 )
      {
        break;
      }
      v8 = 0LL;
      PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
      if ( (unsigned __int64)(unsigned __int16)v7 < *(_QWORD *)(gpsi + 8LL) )
      {
        v9 = gSharedInfo[1] + LODWORD(gSharedInfo[2]) * (unsigned int)(unsigned __int16)v7;
        v10 = (struct tagWND **)HMPkheFromPhe(v9);
        LOWORD(v7) = WORD1(v7) & 0x7FFF;
        if ( ((WORD1(v7) & 0x7FFF) == *(_WORD *)(v9 + 26)
           || (_WORD)v7 == 0x7FFF
           || !(_WORD)v7 && PsGetCurrentProcessWow64Process())
          && (*(_BYTE *)(v9 + 25) & 1) == 0 )
        {
          v11 = *(_BYTE *)(v9 + 24) == 1;
          v2 = a2;
          if ( v11 )
          {
            v8 = *v10;
          }
        }
        else
        {
          v2 = a2;
        }
      }
      if ( v8 && a1 != v8 )
      {
        if ( (*(_WORD *)(*((_QWORD *)v8 + 5) + 42LL) & 0x1000) != 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 892);
        }
        v12 = *((_QWORD *)v8 + 5);
        if ( (*(_WORD *)(v12 + 42) & 0x1000) == 0
          && **(_WORD **)(*((_QWORD *)v8 + 17) + 8LL) == *(_WORD *)(gpsi + 898LL) )
        {
          v13 = *(_DWORD *)(v12 + 248) ? (ULONG64 *)*((_QWORD *)v8 + 35) : *(ULONG64 **)(v12 + 296);
          if ( v13 && *(char *)(v12 + 20) >= 0 && (!v2 || v2 == *((struct tagTHREADINFO **)v8 + 2)) )
          {
            v15 = 0;
            v16 = *(PRKPROCESS **)(*((_QWORD *)v8 + 2) + 432LL);
            if ( v16 != *(PRKPROCESS **)(gptiCurrent + 432LL) )
            {
              KeAttachProcess(*v16);
              v15 = 1;
            }
            v17 = *v13;
            if ( v17 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
            {
              if ( v15 )
              {
                KeDetachProcess();
              }
              v2 = a2;
            }
            else
            {
              v18 = v17;
              if ( v17 >= MmUserProbeAddress )
              {
                v18 = MmUserProbeAddress;
              }
              if ( (*(_DWORD *)(v18 + 44) & 1) != 0 )
              {
                v19 = HMValidateHandleNoSecure(*(_QWORD *)(v17 + 16), 1);
                if ( v19 )
                {
                  *(_DWORD *)(v17 + 44) &= ~1u;
                }
              }
              else
              {
                v19 = 0LL;
              }
              if ( v15 )
              {
                KeDetachProcess();
              }
              if ( v19 )
              {
                v20 = *(_QWORD *)(v19 + 16);
                if ( v20 )
                {
                  if ( (*(_DWORD *)(v20 + 496) & 1) == 0 )
                  {
                    PostMessage(v19, 642LL, 1uLL, 0LL);
                  }
                }
              }
              v2 = a2;
            }
          }
        }
      }
    }
    FreeHwndList(v21);
    return 1;
  }
  return v4;
}
