/*
 * XREFs of EditionPostRawMouseInputMessage
 * Callers:
 *     ?xxxMoveEventAbsolute@@YA?AW4_CommitMousePosAndMoveResult@@JJ_KPEAXPEAU_MOUSE_INPUT_DATA@@00HHHPEAU_MousePacketPerf@@@Z
 * Callees:
 *     ?DeliverRawInput@Mouse@InputTraceLogging@@SAX_K_N@Z
 *     ?FlushThrottledRawMouseInput@@YAXPEAUtagPROCESS_HID_TABLE@@K@Z
 *     ?PostRawMouseInputToBackgroundListener@@YAXPEAUtagPROCESS_HID_TABLE@@PEAXPEBUtagRAWMOUSE@@_KK@Z
 *     ?ThrottleRawMouseInputToBackgroundListener@@YA_NPEAUtagPROCESS_HID_TABLE@@PEAXPEBUtagRAWMOUSE@@_KK@Z
 *     AllocateHidData
 *     FreeHidData
 *     PostInputMessage
 *     PtiMouseFromQ
 *     RawInputRequestedForMouse
 */

__int64 __fastcall EditionPostRawMouseInputMessage(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        struct tagRAWMOUSE *a5)
{
  unsigned int v6; // r13d
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 *v11; // rax
  __int64 v12; // rbx
  void *v13; // r14
  __int64 v14; // rcx
  char v15; // bp
  struct tagQ *v16; // rdi
  __int64 v17; // r15
  struct tagWND *v18; // rsi
  __int64 HidData; // rax
  __int64 v20; // rbx
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  _QWORD *v25; // rdx
  __int64 v26; // rcx
  struct tagPROCESS_HID_TABLE *v27; // rbx
  __int64 v28; // r8
  __int64 v29; // rax
  __int64 v30; // rdi
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 **v35; // rax
  __int64 *i; // rdx
  __int64 v38; // [rsp+20h] [rbp-98h]
  __int64 v39; // [rsp+80h] [rbp-38h] BYREF

  v6 = a3;
  if ( !(unsigned int)RawInputRequestedForMouse(a1, a2, a3) )
  {
    return 0LL;
  }
  if ( a1 )
  {
    if ( *(_DWORD *)(a1 + 92) == 2 )
    {
      v10 = *(_QWORD *)(a1 + 80);
    }
    else
    {
      v10 = 0LL;
    }
    v11 = (__int64 *)(*(_QWORD *)(v10 + 16) + 440LL);
  }
  else
  {
    if ( gptiForeground && (unsigned __int8)IsSpatialDelegationEnabledForThread(gptiForeground) )
    {
      return 0LL;
    }
    v11 = (__int64 *)gpqForeground;
  }
  v12 = *v11;
  if ( *(_DWORD *)a4 == 2 )
  {
    v13 = *(void **)(a4 + 8);
  }
  else
  {
    v13 = 0LL;
  }
  v14 = 0LL;
  v15 = 1;
  if ( v12 )
  {
    v14 = *(_QWORD *)(*(_QWORD *)(PtiMouseFromQ(*v11) + 432) + 856LL);
  }
  v16 = (struct tagQ *)v12;
  if ( !v14 || (*(_DWORD *)(v14 + 100) & 1) == 0 )
  {
    v17 = 0LL;
    goto LABEL_24;
  }
  FlushThrottledRawMouseInput((struct tagPROCESS_HID_TABLE *)v14, v6);
  InputTraceLogging::Mouse::DeliverRawInput();
  v17 = 0LL;
  v18 = *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(PtiMouseFromQ(v12) + 432) + 856LL) + 64LL);
  if ( v18 )
  {
    v16 = *(struct tagQ **)(*((_QWORD *)v18 + 2) + 440LL);
  }
  HidData = AllocateHidData((__int64)v13, 0, 24LL, 0LL, (__int64)v18);
  v20 = HidData;
  if ( !HidData )
  {
    return 0LL;
  }
  v21 = *(_QWORD *)HidData;
  *(_OWORD *)(HidData + 56) = *(_OWORD *)&a5->usFlags;
  *(_QWORD *)(HidData + 72) = *(_QWORD *)&a5->lLastY;
  if ( (unsigned int)PostInputMessage(
                       v16,
                       v18,
                       0xFFu,
                       0LL,
                       v21,
                       v6,
                       0LL,
                       a5->ulExtraInformation,
                       0,
                       0LL,
                       0LL,
                       0LL,
                       0,
                       0,
                       0LL) )
  {
    v15 = 0;
  }
  else
  {
    FreeHidData(v20);
  }
LABEL_24:
  if ( *(_DWORD *)(SGDGetUserSessionState(v14, v8, v9) + 16860) )
  {
    v27 = *(struct tagPROCESS_HID_TABLE **)(SGDGetUserSessionState(v23, v22, v24) + 416);
    v39 = 0LL;
    if ( v16 )
    {
      v17 = *(_QWORD *)(PtiMouseFromQ((__int64)v16) + 432);
      v39 = *((_QWORD *)v16 + 54);
    }
    while ( v27 != (struct tagPROCESS_HID_TABLE *)(SGDGetUserSessionState(v26, v25, v28) + 416) )
    {
      if ( (*((_DWORD *)v27 + 25) & 4) != 0 )
      {
        v25 = (_QWORD *)*((_QWORD *)v27 + 8);
        if ( v25 )
        {
          v29 = v25[5];
          if ( *(char *)(v29 + 20) >= 0 && *(char *)(v29 + 19) >= 0 )
          {
            v28 = v25[2];
            v26 = grpdeskRitInput;
            v30 = *(_QWORD *)(v28 + 440);
            if ( v25[3] == grpdeskRitInput )
            {
              if ( (unsigned __int8)CheckAccess(*(_QWORD *)(v28 + 432) + 896LL, (__int64)&v39)
                || (v31 = *(_QWORD *)(*((_QWORD *)v27 + 8) + 16LL), *(int *)(*(_QWORD *)(v31 + 432) + 12LL) < 0) )
              {
                v26 = *(_QWORD *)(*((_QWORD *)v27 + 8) + 16LL);
                if ( *(_QWORD *)(v26 + 432) != v17
                  && ((*((_DWORD *)v27 + 25) & 8) == 0 || v15)
                  && !ThrottleRawMouseInputToBackgroundListener(v27, v13, a5, a2, v6) )
                {
                  PostRawMouseInputToBackgroundListener(v27, (__int64)v13, a5, a2, v6);
                }
              }
              else
              {
                LODWORD(v38) = 5;
                EtwTraceUIPIInputError(v31, 0LL, v30, v39, v38);
              }
            }
          }
        }
      }
      v27 = *(struct tagPROCESS_HID_TABLE **)v27;
    }
    if ( (unsigned __int8)RawMouseThrottlingTimerActive() )
    {
      v35 = (__int64 **)(SGDGetUserSessionState(v33, v32, v34) + 416);
      for ( i = *v35; i != (__int64 *)v35; i = (__int64 *)*i )
      {
        if ( (*((_DWORD *)i + 25) & 1) != 0 && *((_DWORD *)i + 28) == 2 )
        {
          return 1LL;
        }
      }
      ArmRawMouseThrottlingTimer(0LL, 0LL);
    }
  }
  return 1LL;
}
