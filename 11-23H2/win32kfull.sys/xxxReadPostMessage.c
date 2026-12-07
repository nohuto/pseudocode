/*
 * XREFs of ?xxxReadPostMessage@@YAHPEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIH@Z
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     ?CheckProcessForeground@@YAJPEAUtagTHREADINFO@@@Z
 *     ?CheckRemoveHotkeyBit@@YAXPEAUtagTHREADINFO@@PEAUtagMLIST@@@Z
 *     FindQMsg
 *     FreePointerMessageParams
 *     IsPointerInputMessage
 *     WPP_RECORDER_AND_TRACE_SF_qiqdd
 *     xxxDDETrackGetMessageHook
 */

__int64 __fastcall xxxReadPostMessage(
        struct tagTHREADINFO *a1,
        struct tagMSG *a2,
        struct tagWND *a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  _DWORD *v8; // rcx
  unsigned int v9; // r13d
  unsigned int v10; // r15d
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  __int64 **v15; // r14
  __int64 *QMsg; // rax
  __int64 v17; // rbx
  int v18; // eax
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  int v22; // eax
  int v24; // r12d
  __int64 v25; // r8
  _QWORD *v26; // rdx
  __int16 v27; // ax
  __int64 v28; // rcx
  __int64 v29; // rax
  int v30; // ecx
  unsigned __int64 *v31; // rdx
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // rcx
  _DWORD *v34; // r10
  _QWORD *v35; // rcx
  WPP_TRACE_CONTROL_BLOCK *v36; // rcx
  int v37; // eax
  int v38; // r9d
  __int64 v39; // rax
  UINT message; // ecx
  int v41; // [rsp+20h] [rbp-D8h]
  int v42; // [rsp+28h] [rbp-D0h]
  __int64 v43; // [rsp+70h] [rbp-88h]
  __int64 v44; // [rsp+78h] [rbp-80h]
  _DWORD *v45; // [rsp+88h] [rbp-70h]
  _QWORD *v46; // [rsp+90h] [rbp-68h]
  struct tagWND *v47; // [rsp+110h] [rbp+18h]
  unsigned int v48; // [rsp+118h] [rbp+20h]

  v48 = a4;
  v47 = a3;
  v8 = (_DWORD *)((char *)a1 + 496);
  v45 = v8;
  if ( (*v8 & 0x40000000) == 0 || *((_DWORD *)a1 + 208) )
  {
    v10 = 0;
    v14 = 0;
    v9 = a6;
  }
  else
  {
    v9 = a6;
    if ( a6 )
    {
      *v8 &= ~0x40000000u;
    }
    v10 = 0;
    a2->hwnd = 0LL;
    a2->message = 18;
    a2->wParam = *((unsigned int *)a1 + 148);
    a2->lParam = 0LL;
    a2->time = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    v11 = *((_QWORD *)a1 + 55);
    v12 = *(_QWORD *)(v11 + 128);
    if ( v12 )
    {
      v13 = *(_QWORD *)(v12 + 16);
    }
    else
    {
      v13 = *(_QWORD *)(v11 + 104);
    }
    a2->pt = (POINT)LogicalCursorPosFromDpiAwarenessContext(*(unsigned int *)(*(_QWORD *)(v13 + 432) + 280LL));
    EtwTraceRetrievePseudoMessage((__int64)a1, (__int64)a2, a6);
    v14 = 1;
    a4 = v48;
    a3 = v47;
  }
  if ( v14 )
  {
    return 1LL;
  }
  v15 = (__int64 **)((char *)a1 + 816);
  QMsg = FindQMsg(a1, (__int64 **)a1 + 102, a3, a4, a5, 0);
  v17 = (__int64)QMsg;
  if ( !QMsg )
  {
    v18 = *((_DWORD *)a1 + 124);
    if ( (v18 & 0x40000000) == 0 || *((_DWORD *)a1 + 208) )
    {
      v22 = 0;
    }
    else
    {
      if ( v9 )
      {
        *((_DWORD *)a1 + 124) = v18 & 0xBFFFFFFF;
      }
      a2->hwnd = 0LL;
      a2->message = 18;
      a2->wParam = *((unsigned int *)a1 + 148);
      a2->lParam = 0LL;
      a2->time = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
      v19 = *((_QWORD *)a1 + 55);
      v20 = *(_QWORD *)(v19 + 128);
      if ( v20 )
      {
        v21 = *(_QWORD *)(v20 + 16);
      }
      else
      {
        v21 = *(_QWORD *)(v19 + 104);
      }
      a2->pt = (POINT)LogicalCursorPosFromDpiAwarenessContext(*(unsigned int *)(*(_QWORD *)(v21 + 432) + 280LL));
      EtwTraceRetrievePseudoMessage((__int64)a1, (__int64)a2, v9);
      v22 = 1;
    }
    if ( v22 )
    {
      return 1LL;
    }
    goto LABEL_83;
  }
  v24 = 1;
  if ( (*((_DWORD *)a1 + 320) & 0x2000) == 0 && (unsigned int)(*((_DWORD *)QMsg + 6) - 571) <= 1 )
  {
    v9 = 1;
  }
  EtwTraceRetrievePostMessage((__int64)QMsg, v9);
  *((_DWORD *)a1 + 144) = *(_DWORD *)(v17 + 48);
  if ( *(_QWORD *)((char *)a1 + 772) != *(_QWORD *)(v17 + 52) )
  {
    *((_DWORD *)a1 + 124) |= 0x100000u;
  }
  *((_DWORD *)a1 + 193) = *(_DWORD *)(v17 + 52);
  *((_DWORD *)a1 + 194) = *(_DWORD *)(v17 + 56);
  v43 = *(_QWORD *)(v17 + 16);
  PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( (unsigned __int64)(unsigned __int16)v43 >= *(_QWORD *)(gpsi + 8LL) )
  {
    goto LABEL_37;
  }
  v44 = gSharedInfo[1] + LODWORD(gSharedInfo[2]) * (unsigned int)(unsigned __int16)v43;
  v26 = (_QWORD *)HMPkheFromPhe(v44);
  v46 = v26;
  v25 = 0x7FFFLL;
  v27 = WORD1(v43) & 0x7FFF;
  v28 = v44;
  if ( (WORD1(v43) & 0x7FFF) != *(_WORD *)(v44 + 26) && v27 != 0x7FFF )
  {
    if ( v27 || !PsGetCurrentProcessWow64Process(v44, v26) )
    {
      goto LABEL_37;
    }
    v28 = v44;
    v26 = v46;
  }
  if ( (*(_BYTE *)(v28 + 25) & 1) != 0 || *(_BYTE *)(v28 + 24) != 1 )
  {
LABEL_37:
    v29 = 0LL;
    goto LABEL_38;
  }
  v29 = *v26;
LABEL_38:
  if ( v29 )
  {
    v30 = *(_DWORD *)(*(_QWORD *)(v29 + 40) + 288LL);
  }
  else
  {
    v30 = *(_DWORD *)(*((_QWORD *)a1 + 54) + 280LL);
  }
  *((_DWORD *)a1 + 195) = v30;
  *((_QWORD *)a1 + 98) = *(_QWORD *)(v17 + 80);
  *((_QWORD *)a1 + 73) = v17;
  *(_QWORD *)(*((_QWORD *)a1 + 55) + 408LL) = *(_QWORD *)(v17 + 72);
  *((_QWORD *)a1 + 162) = *(_QWORD *)(v17 + 120);
  *(_OWORD *)&a2->hwnd = *(_OWORD *)(v17 + 16);
  *(_OWORD *)&a2->wParam = *(_OWORD *)(v17 + 32);
  *(_OWORD *)&a2->time = *(_OWORD *)(v17 + 48);
  if ( v9 )
  {
    v31 = (unsigned __int64 *)*((_QWORD *)a1 + 61);
    v32 = *v31;
    if ( (*(_DWORD *)(v17 + 100) & 1) != 0 )
    {
      v33 = v32 | 0x1000;
    }
    else
    {
      v33 = v32 & 0xFFFFFFFFFFFFEFFFuLL;
    }
    *v31 = v33;
    v34 = (_DWORD *)((char *)a1 + 496);
    if ( *((_DWORD *)*v15 + 6) == 786 )
    {
      CheckRemoveHotkeyBit(a1, v15);
    }
    if ( (*v34 & 0x400) != 0 && (int)CheckProcessForeground(a1) < 0 )
    {
      return 0LL;
    }
    v35 = *(_QWORD **)(v17 + 8);
    if ( v35 )
    {
      *v35 = *(_QWORD *)v17;
    }
    v36 = *(WPP_TRACE_CONTROL_BLOCK **)v17;
    if ( *(_QWORD *)v17 )
    {
      v36->ControlGuid = *(LPCGUID *)(v17 + 8);
    }
    if ( *v15 == (__int64 *)v17 )
    {
      *v15 = *(__int64 **)v17;
    }
    if ( *((_QWORD *)a1 + 103) == v17 )
    {
      *((_QWORD *)a1 + 103) = *(_QWORD *)(v17 + 8);
    }
    v37 = *(_DWORD *)(v17 + 100);
    if ( (v37 & 0x2000) == 0 && (v37 & 0x4000) == 0 && (v37 & 0x10000) == 0 )
    {
      v24 = 0;
    }
    if ( !v24 )
    {
      v38 = *((_DWORD *)a1 + 208) - 1;
      *((_DWORD *)a1 + 208) = v38;
      v36 = WPP_GLOBAL_Control;
      LOBYTE(v31) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
                 && WPP_GLOBAL_Control->Level >= 4u;
      LOBYTE(v25) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v31 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_qiqdd(
          WPP_GLOBAL_Control->Logger,
          (char)v31,
          v25,
          v38,
          v41,
          v42,
          0x15u,
          (LPGUID)&WPP_da10ed9f41f835a692699b91a3623186_Traceguids,
          v17,
          *(_QWORD *)(v17 + 136),
          (_BYTE)a1 + 48,
          *((_DWORD *)a1 + 209));
      }
    }
    if ( v17 == *((_QWORD *)a1 + 106) )
    {
      *((_QWORD *)a1 + 106) = 0LL;
    }
    if ( (*(_DWORD *)(v17 + 100) & 8) != 0 && !*(_DWORD *)(v17 + 96) && IsPointerInputMessage(*(_DWORD *)(v17 + 24)) )
    {
      FreePointerMessageParams(v17);
    }
    v39 = SGDGetUserSessionState(v36, v31, v25);
    Win32FreeToPagedLookasideList(*(_QWORD *)(v39 + 16880), v17);
  }
  else
  {
    *((_QWORD *)a1 + 73) = 1LL;
  }
  message = a2->message;
  if ( message + 2147482655 <= 7 )
  {
    a2->message = message & 0x7FFFFFFF;
    xxxDDETrackGetMessageHook((__int64)a2);
    if ( !v9 && (__int64 *)v17 == FindQMsg(a1, v15, v47, v48, a5, 0) )
    {
      *(_OWORD *)(v17 + 16) = *(_OWORD *)&a2->hwnd;
      *(_OWORD *)(v17 + 32) = *(_OWORD *)&a2->wParam;
      *(_OWORD *)(v17 + 48) = *(_OWORD *)&a2->time;
    }
  }
LABEL_83:
  if ( !*((_DWORD *)a1 + 208) && (*v45 & 0x40000000) == 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)a1 + 57) + 8LL), 0xFFFFFEF7);
    _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)a1 + 57) + 4LL), 0xFFFFFEFF);
  }
  LOBYTE(v10) = v17 != 0;
  return v10;
}
