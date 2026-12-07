/*
 * XREFs of NtUserMsgWaitForMultipleObjectsEx
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     ?xxxHandleHealthyThread@@YAXPEAUtagTHREADINFO@@@Z
 *     _CancelQueueEventCompletionPacket
 *     _guard_dispatch_icall_nop
 *     _ReassociateQueueEventCompletionPacket
 *     _SetWaitForQueueAttach
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 *     xxxGetInputEvent
 *     xxxMsgWaitForMultipleObjectsEx
 */

__int64 __fastcall NtUserMsgWaitForMultipleObjectsEx(
        unsigned int a1,
        volatile void *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned __int16 v5; // bx
  __int64 v7; // rsi
  unsigned int v8; // edi
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r15
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int16 v14; // ax
  PERESOURCE *v15; // rax
  __int64 v16; // rbx
  __int64 *ThreadWin32Thread; // rax
  __int64 CurrentProcess; // rax
  _OWORD *v19; // rax
  _OWORD *v20; // rcx
  __int64 v21; // rdx
  char *v22; // rcx
  _OWORD *v23; // rax
  __int64 v24; // rdx
  __int64 CurrentProcessWow64Process; // rax
  ULONG v26; // r8d
  __int64 v27; // rbx
  char *v28; // rax
  char *v29; // r14
  size_t v30; // rbx
  unsigned int v31; // ecx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // r10
  char *v35; // rdx
  int v36; // eax
  __int64 v37; // rax
  __int64 v38; // rbx
  __int64 *v39; // rax
  __int64 *v40; // rax
  int v42; // [rsp+30h] [rbp-918h]
  __int64 v43; // [rsp+38h] [rbp-910h]
  __int64 v44; // [rsp+48h] [rbp-900h]
  __int64 v45; // [rsp+50h] [rbp-8F8h] BYREF
  __int64 v46; // [rsp+58h] [rbp-8F0h]
  void (*v47)(void *); // [rsp+60h] [rbp-8E8h]
  __int64 InputEvent; // [rsp+68h] [rbp-8E0h]
  __int64 ProcessPeb; // [rsp+70h] [rbp-8D8h]
  char v50; // [rsp+80h] [rbp-8C8h] BYREF
  __int64 v51; // [rsp+A0h] [rbp-8A8h]
  __int64 v52; // [rsp+A8h] [rbp-8A0h]
  __int64 v53; // [rsp+B0h] [rbp-898h]
  _BYTE v54[1104]; // [rsp+4D0h] [rbp-478h] BYREF

  v5 = a4;
  v7 = a1;
  v8 = -1;
  v42 = -1;
  EnterCrit(0LL, 0LL);
  v11 = 0LL;
  v12 = a5;
  if ( (a5 & 0xFFFFFFE0) != 0 || (unsigned int)v7 > 0x3F )
  {
    UserSetLastError(87);
    goto LABEL_61;
  }
  v13 = *(_QWORD *)(gptiCurrent + 456LL);
  if ( !v13
    || (a5 & 1) != 0 && (_DWORD)v7
    || ((a5 & 4) == 0 ? (v14 = 0) : (v14 = *(_WORD *)(v13 + 8)),
        ((unsigned __int16)(*(_WORD *)(v13 + 4) | v14) & v5) == 0) )
  {
    InputEvent = xxxGetInputEvent(v5 | ((unsigned __int16)a5 << 16));
    if ( !InputEvent )
    {
      goto LABEL_61;
    }
    if ( (a5 & 1) != 0 )
    {
      v43 = 0LL;
      CancelQueueEventCompletionPacket();
    }
    else
    {
      v15 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v13, v12);
      if ( !ExIsResourceAcquiredSharedLite(*v15) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
      }
      v16 = 0LL;
      ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
      if ( ThreadWin32Thread )
      {
        v16 = *ThreadWin32Thread;
      }
      v43 = *(_QWORD *)(v16 + 1480);
      if ( !v43 )
      {
LABEL_58:
        v8 = v42;
        goto LABEL_61;
      }
    }
    CurrentProcess = PsGetCurrentProcess(v13, v12);
    ProcessPeb = PsGetProcessPeb(CurrentProcess);
    v19 = *(_OWORD **)(ProcessPeb + 32);
    if ( (_OWORD *)((char *)v19 + 1096) < v19 || (unsigned __int64)v19 + 1096 > MmUserProbeAddress )
    {
      v19 = (_OWORD *)MmUserProbeAddress;
    }
    v20 = v54;
    v21 = 8LL;
    do
    {
      *v20 = *v19;
      v20[1] = v19[1];
      v20[2] = v19[2];
      v20[3] = v19[3];
      v20[4] = v19[4];
      v20[5] = v19[5];
      v20[6] = v19[6];
      v20 += 8;
      *(v20 - 1) = v19[7];
      v19 += 8;
      --v21;
    }
    while ( v21 );
    *v20 = *v19;
    v20[1] = v19[1];
    v20[2] = v19[2];
    v20[3] = v19[3];
    *((_QWORD *)v20 + 8) = *((_QWORD *)v19 + 8);
    v22 = &v50;
    v23 = v54;
    v24 = 8LL;
    do
    {
      *(_OWORD *)v22 = *v23;
      *((_OWORD *)v22 + 1) = v23[1];
      *((_OWORD *)v22 + 2) = v23[2];
      *((_OWORD *)v22 + 3) = v23[3];
      *((_OWORD *)v22 + 4) = v23[4];
      *((_OWORD *)v22 + 5) = v23[5];
      *((_OWORD *)v22 + 6) = v23[6];
      v22 += 128;
      *((_OWORD *)v22 - 1) = v23[7];
      v23 += 8;
      --v24;
    }
    while ( v24 );
    *(_OWORD *)v22 = *v23;
    *((_OWORD *)v22 + 1) = v23[1];
    *((_OWORD *)v22 + 2) = v23[2];
    *((_OWORD *)v22 + 3) = v23[3];
    *((_QWORD *)v22 + 8) = *((_QWORD *)v23 + 8);
    if ( (_DWORD)v7 )
    {
      CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
      v26 = 4;
      if ( CurrentProcessWow64Process )
      {
        v26 = 1;
      }
      v27 = v7;
      ProbeForRead(a2, 8 * v7, v26);
    }
    else
    {
      v27 = v7;
    }
    v28 = (char *)Win32AllocPoolWithQuotaZInit(8LL * (unsigned int)(v7 + 1), 2037609301LL);
    v29 = v28;
    v44 = (__int64)v28;
    if ( !v28 )
    {
      UserSetLastError(8);
      goto LABEL_61;
    }
    v30 = 8 * v27;
    memmove(v28, (const void *)a2, v30);
    v31 = 0;
    v32 = v53;
    v33 = v52;
    v34 = v51;
    while ( v31 < (unsigned int)v7 )
    {
      v35 = &v29[8 * v31];
      v36 = *(_DWORD *)v35;
      if ( *(_DWORD *)v35 >= 0xFFFFFFF4 )
      {
        switch ( v36 )
        {
          case -12:
            *(_QWORD *)v35 = v32;
            break;
          case -11:
            *(_QWORD *)v35 = v33;
            break;
          case -10:
            *(_QWORD *)v35 = v34;
            break;
        }
      }
      ++v31;
    }
    if ( (a5 & 8) != 0 )
    {
      SetWaitForQueueAttach(1);
    }
    v37 = v43;
    if ( (a5 & 1) != 0 )
    {
      v37 = InputEvent;
    }
    *(_QWORD *)&v29[v30] = v37;
    v38 = 0LL;
    v39 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( v39 )
    {
      v38 = *v39;
    }
    v45 = *(_QWORD *)(v38 + 16);
    *(_QWORD *)(v38 + 16) = &v45;
    v46 = v44;
    v47 = Win32FreePool;
    v42 = xxxMsgWaitForMultipleObjectsEx((unsigned int)v7, v44, a3, a4, a5);
    _InterlockedExchange(
      (volatile __int32 *)(*(_QWORD *)(gptiCurrent + 456LL) + 20LL),
      (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
    if ( !*(_DWORD *)(gptiCurrent + 1224LL) )
    {
      EtwTraceMessageCheckDelay(gptiCurrent);
      if ( (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) )
      {
        v8 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
      }
      *(_DWORD *)(gptiCurrent + 1224LL) = v8;
      if ( *(int *)(gptiCurrent + 496LL) < 0 )
      {
        xxxHandleHealthyThread(gptiCurrent);
      }
      *(_QWORD *)(gptiCurrent + 1280LL) &= ~0x200000000uLL;
      EtwTraceProcessWindowInfo(gptiCurrent);
    }
    _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(gptiCurrent + 456LL) + 16LL), 0);
    *(_DWORD *)(gptiCurrent + 1280LL) &= ~0x400u;
    v40 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( v40 )
    {
      v11 = *v40;
    }
    *(_QWORD *)(v11 + 16) = v45;
    ((void (__fastcall *)(__int64))v47)(v46);
    if ( (a5 & 1) != 0 )
    {
      ReassociateQueueEventCompletionPacket();
    }
    goto LABEL_58;
  }
  v8 = v7;
LABEL_61:
  UserSessionSwitchLeaveCrit(v13, v12, v9, v10);
  return v8;
}
