/*
 * XREFs of ?xxxTM_MoveDragRect@@YAXPEAUMOVESIZEDATA@@_J@Z
 * Callers:
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 * Callees:
 *     ?SendShrinkWidthToDwm@DWM_ARRANGEMENT_DATA@@QEAAXPEBUMOVESIZEDATA@@@Z
 *     ?SizeRect@@YAHPEAUMOVESIZEDATA@@KPEAUtagMONITOR@@PEAK@Z
 *     ?xxxDrawDragRect@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I@Z
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 *     ?xxxSizeOrMoveRect@@YA_NPEAUMOVESIZEDATA@@UtagPOINT@@PEAUtagRECT@@PEAI@Z
 *     __security_check_cookie
 *     bSetDevDragRect
 *     GreIsWindowResizeInProgress
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxSendTransformableMessageTimeout
 */

void __fastcall xxxTM_MoveDragRect(struct MOVESIZEDATA *this, __int64 a2)
{
  __int64 v2; // rax
  Gre::Base **v4; // rcx
  int v5; // r13d
  unsigned int v6; // esi
  char v7; // di
  Gre::Base *v8; // rcx
  struct tagMONITOR *v9; // r8
  bool v10; // zf
  struct tagRECT *v11; // r14
  RECT *v12; // r15
  unsigned int v13; // esi
  char v14; // dl
  char v15; // r8
  char v16; // dl
  char v17; // r8
  int v18; // eax
  ULONG_PTR v19; // rcx
  char v20; // dl
  char v21; // r8
  ULONG_PTR v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  int v25; // ecx
  int v26; // edx
  int v27; // ecx
  unsigned int v28; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v29; // [rsp+54h] [rbp-2Ch] BYREF
  struct tagPOINT v30; // [rsp+58h] [rbp-28h]
  __int64 v31; // [rsp+60h] [rbp-20h]
  RECT rcSrc2; // [rsp+68h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 26);
  v4 = (Gre::Base **)*((_QWORD *)this + 2);
  v31 = v2;
  v5 = (__int16)a2;
  v6 = a2;
  v7 = 0;
  rcSrc2 = 0LL;
  v8 = *v4;
  v30.y = SWORD1(a2);
  v28 = 0;
  v29 = 0;
  v30.x = (__int16)a2;
  if ( GreIsWindowResizeInProgress(v8, a2) )
  {
    *((_DWORD *)this + 50) |= 0x40000000u;
    return;
  }
  v10 = *((_DWORD *)this + 44) == 9;
  v11 = (struct tagRECT *)((char *)this + 24);
  *(_OWORD *)((char *)this + 40) = *(_OWORD *)((char *)this + 24);
  *(_OWORD *)((char *)this + 72) = *(_OWORD *)((char *)this + 56);
  if ( v10 )
  {
    if ( !xxxSizeOrMoveRect(this, v30, (struct tagRECT *)((char *)this + 40), &v28) )
    {
      return;
    }
  }
  else
  {
    if ( !(unsigned int)SizeRect(this, v6, v9, &v29) )
    {
      return;
    }
    v7 = v29;
    v28 = 532;
  }
  v12 = (RECT *)((char *)this + 40);
  v13 = 0;
  if ( (*((_DWORD *)this + 50) & 0x20) != 0 )
  {
    if ( (v7 & 2) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v14 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v14 = 0;
      }
      if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v15 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v15 = 0;
      }
      if ( v14 || v15 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v14,
          v15,
          0LL,
          5u,
          1u,
          0x30u,
          (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
      }
      xxxDrawDragRect(this, 0LL, 0x80000000);
    }
    else if ( (v7 & 1) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v16 = 0;
      }
      if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v17 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v17 = 0;
      }
      if ( v16 || v17 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v16,
          v17,
          0LL,
          5u,
          1u,
          0x31u,
          (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
      }
      bSetDevDragRect(*(Gre::Base **)(gpDispInfo + 40LL), 0LL, 0LL, 0);
    }
  }
  v18 = *((_DWORD *)this + 50);
  if ( (v18 & 0x1000000) != 0 )
  {
    if ( (v18 & 0x20) != 0 )
    {
      v19 = *((_QWORD *)this + 2);
      rcSrc2 = *(RECT *)((char *)this + 72);
      _InterlockedAdd(&glSendMessage, 1u);
      xxxSendTransformableMessageTimeout(v19, 0, 0, 0LL, 1, 0);
      xxxDrawDragRectEx(this, (RECT *)((char *)this + 72), 0x80000000, (struct tagRECT *)((char *)this + 56));
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v20 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v20 = 0;
      }
      if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v21 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v21 = 0;
      }
      if ( v20 || v21 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v20,
          v21,
          0LL,
          5u,
          1u,
          0x32u,
          (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
      }
      v12 = (RECT *)((char *)this + 72);
      v13 = 0x80000000;
      v11 = (struct tagRECT *)((char *)this + 56);
    }
  }
  v22 = *((_QWORD *)this + 2);
  rcSrc2 = *v12;
  _InterlockedIncrement(&glSendMessage);
  xxxSendTransformableMessageTimeout(v22, 0, 0, 0LL, 1, 0);
  xxxDrawDragRectEx(this, &rcSrc2, v13 | 3, v11);
  if ( *((_DWORD *)this + 44) == 9
    && ((*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 40LL) + 288LL) & 0xF) == 2 || *((_QWORD *)this + 26) == v31) )
  {
    v25 = *((_DWORD *)this + 42);
    v26 = *((_DWORD *)this + 43);
    if ( (*((_DWORD *)this + 50) & 0x1000020) == 0x1000000 )
    {
      *((_DWORD *)this + 42) = v25 + *((_DWORD *)this + 10) - v5;
      *((_DWORD *)this + 43) = v26 + *((_DWORD *)this + 11) - v30.y;
    }
    else
    {
      v27 = rcSrc2.left + v25 - v5;
      *((_DWORD *)this + 43) = rcSrc2.top + v26 - v30.y;
      *((_DWORD *)this + 42) = v27;
    }
  }
  DWM_ARRANGEMENT_DATA::SendShrinkWidthToDwm((struct MOVESIZEDATA *)((char *)this + 344), this, v23, v24);
}
