/*
 * XREFs of ?DelegateMoveSizeToShell@@YAXPEAUtagWND@@I@Z
 * Callers:
 *     xxxSysCommand
 * Callees:
 *     ?ExtendedBehaviorEnabled@ShellWindowManagement@@YA_NK@Z
 *     ?TrackedWindowMoveSizeIntercept@NotifyShell@@YAXPEAUtagWND@@IK@Z
 *     __security_check_cookie
 *     AdjustPwndPtiPqForDelegation
 *     INPUTDEST_FROM_PWND
 *     PostInputMessage
 */

void __fastcall DelegateMoveSizeToShell(struct tagWND *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // rdi
  unsigned int v5; // r14d
  struct tagWND *v6; // rbx
  __int64 v7; // r15
  bool v8; // zf
  __int64 v9; // rcx
  unsigned __int16 v10; // si
  unsigned __int16 v11; // bx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax
  _OWORD *v16; // rax
  int v17; // ecx
  __int64 v18; // rbx
  __int64 v19; // [rsp+20h] [rbp-E0h]
  int v20; // [rsp+80h] [rbp-80h] BYREF
  int v21; // [rsp+84h] [rbp-7Ch] BYREF
  struct tagINPUT_MESSAGE_SOURCE v22; // [rsp+88h] [rbp-78h] BYREF
  struct tagWND *v23; // [rsp+90h] [rbp-70h] BYREF
  __int64 v24; // [rsp+98h] [rbp-68h] BYREF
  __int64 v25; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD v26[30]; // [rsp+A8h] [rbp-58h] BYREF
  _OWORD v27[7]; // [rsp+120h] [rbp+20h] BYREF

  v3 = *((_QWORD *)a1 + 3);
  v4 = *((_QWORD *)a1 + 2);
  v5 = a2;
  v23 = a1;
  v6 = a1;
  v24 = v4;
  v7 = *(_QWORD *)(v3 + 328);
  if ( !(_DWORD)a2 || (v8 = (_DWORD)a2 == 10, LOBYTE(a2) = 1, v8) )
  {
    LOBYTE(a2) = 0;
  }
  v9 = *(_QWORD *)(v7 + 16);
  v10 = 0;
  if ( *(_QWORD *)(v4 + 440) != *(_QWORD *)(v9 + 440) )
  {
    *(_DWORD *)(v9 + 496) |= 0x20u;
  }
  if ( (_BYTE)a2 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v4 + 440) + 396LL) & 0x1800000) != 0 )
    {
      v11 = *(_WORD *)(SGDGetUserSessionState(v9, a2, a3) + 16064);
      v15 = SGDGetUserSessionState(v13, v12, v14);
      if ( (unsigned int)CTouchProcessor::ThreadHasPrimaryCaptureExternal(*(_QWORD *)(v15 + 3432), v4, v11) )
      {
        v10 = v11;
      }
    }
    else
    {
      v10 = 1;
    }
    if ( !ShellWindowManagement::ExtendedBehaviorEnabled((ShellWindowManagement *)0x20000000) )
    {
      v16 = INPUTDEST_FROM_PWND(v26, v7);
      v27[0] = *v16;
      v27[1] = v16[1];
      v27[2] = v16[2];
      v27[3] = v16[3];
      v27[4] = v16[4];
      v27[5] = v16[5];
      v27[6] = v16[6];
      ForceCapture(1LL, v27);
    }
    v22 = 0LL;
    SetSystemInputSource((__int64)&v22);
    v17 = *(unsigned __int16 *)(v4 + 772) | (*(unsigned __int16 *)(v4 + 776) << 16);
    v21 = 0;
    v25 = *(_QWORD *)(v4 + 440);
    v18 = v17;
    v20 = 0;
    if ( (unsigned int)AdjustPwndPtiPqForDelegation(
                         &v25,
                         (__int64 *)&v23,
                         (struct tagTHREADINFO **)&v24,
                         0x202u,
                         &v22,
                         &v21,
                         &v20) )
    {
      v19 = v18;
      v6 = v23;
      PostInputMessage(
        *(struct tagQ **)(v24 + 440),
        v23,
        0x202u,
        0LL,
        v19,
        0,
        0LL,
        0LL,
        0,
        &v22,
        0LL,
        0LL,
        v21,
        v20,
        v24);
    }
    else
    {
      v6 = v23;
    }
  }
  NotifyShell::TrackedWindowMoveSizeIntercept(v6, (struct tagWND *)v5, v10);
}
