/*
 * XREFs of xxxDragObject
 * Callers:
 *     NtUserDragObject
 * Callees:
 *     ?xxxInternalUpdateWindow@@YAXPEAUtagWND@@K@Z
 *     ?xxxQueryDropObject@@YAPEAUtagCURSOR@@PEAUtagWND@@PEAUtagDROPSTRUCT@@@Z
 *     ?zzzSetCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     ?zzzShowCursor@@YAH_N@Z
 *     HMValidateHandleNoSecure
 *     PopAndFreeAlwaysW32ThreadLock
 *     PushW32ThreadLock
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     xxxInternalGetMessage
 *     xxxReleaseCapture
 *     xxxSendTransformableMessageTimeout
 *     xxxSetCapture
 *     xxxSleepThread2
 *     xxxWindowEvent
 */

__int64 __fastcall xxxDragObject(struct tagWND *a1, struct tagWND *a2, int a3, __int64 a4, struct tagCURSOR *a5)
{
  unsigned int v5; // ebx
  unsigned __int64 *v9; // r13
  __int64 result; // rax
  __int64 v11; // r14
  __int64 v12; // rax
  struct tagCURSOR *v13; // rax
  struct tagWND *i; // rsi
  _QWORD *v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  struct tagWND *v19; // rdx
  int v20; // ecx
  __int64 v21; // rdx
  struct tagCURSOR *v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  struct tagCURSOR *DropObject; // rax
  struct tagCURSOR *v33; // rsi
  struct tagCURSOR *v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r8
  unsigned int v39; // edx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // rax
  unsigned __int64 *v44; // rsi
  char v45; // dl
  __int64 v46; // r8
  unsigned int v47; // esi
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  struct tagWND *v51; // rdx
  struct tagCURSOR *v52; // [rsp+58h] [rbp-B0h]
  __int64 v53; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 *v54; // [rsp+70h] [rbp-98h]
  __int64 v55; // [rsp+78h] [rbp-90h]
  __int128 v56; // [rsp+80h] [rbp-88h] BYREF
  __int128 v57; // [rsp+90h] [rbp-78h]
  __int128 v58; // [rsp+A0h] [rbp-68h]
  __int128 v59; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v60; // [rsp+C0h] [rbp-48h]
  __int128 v61; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v62; // [rsp+D8h] [rbp-30h]
  __int128 v63; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v64; // [rsp+F0h] [rbp-18h]
  __int128 v65; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v66; // [rsp+108h] [rbp+0h]
  _OWORD v67[3]; // [rsp+110h] [rbp+8h] BYREF

  v62 = 0LL;
  v5 = 0;
  v60 = 0LL;
  v64 = 0LL;
  v66 = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  v9 = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  memset(v67, 0, sizeof(v67));
  v61 = 0LL;
  v59 = 0LL;
  v63 = 0LL;
  v65 = 0LL;
  result = Win32AllocPoolWithQuotaZInit(96LL, 1935962965LL);
  v11 = result;
  if ( !result )
  {
    return result;
  }
  PushW32ThreadLock(result, &v63, (__int64)Win32FreePool);
  v12 = 0LL;
  if ( a2 )
  {
    v12 = *(_QWORD *)a2;
  }
  *(_QWORD *)v11 = v12;
  *(_DWORD *)(v11 + 16) = a3;
  *(_QWORD *)(v11 + 24) = a4;
  if ( a5 )
  {
    v13 = zzzSetCursor(a5);
  }
  else
  {
    v13 = *(struct tagCURSOR **)(*(_QWORD *)(gptiCurrent + 440LL) + 384LL);
  }
  v52 = v13;
  ThreadLock((__int64)v13, (__int64)&v65);
  if ( a2 )
  {
    for ( i = a2; (*(_BYTE *)(*((_QWORD *)i + 5) + 31LL) & 0xC0) == 0x40; i = (struct tagWND *)*((_QWORD *)i + 13) )
    {
      ;
    }
    *(_QWORD *)&v59 = *(_QWORD *)(gptiCurrent + 424LL);
    *(_QWORD *)(gptiCurrent + 424LL) = &v59;
    *((_QWORD *)&v59 + 1) = i;
    HMLockObject((__int64)i);
    xxxInternalUpdateWindow(i, 1LL, v15);
    ThreadUnlock1(v17, v16, v18);
  }
  if ( gpqForeground )
  {
    v19 = *(struct tagWND **)(gpqForeground + 120LL);
    if ( v19 )
    {
      if ( gpqForeground == *(_QWORD *)(gptiCurrent + 440LL) )
      {
        v20 = 33;
        if ( *((_QWORD *)v19 + 2) == gptiCurrent )
        {
          v19 = a2;
        }
        else
        {
          v20 = 49;
        }
        xxxWindowEvent(0x80000004, v19, 0, 3, v20);
      }
    }
  }
  xxxWindowEvent(0xEu, a2, 0, 0, 0);
  xxxSetCapture((__int64 *)a2);
  zzzShowCursor(1);
  v53 = *(_QWORD *)(gptiCurrent + 424LL);
  *(_QWORD *)(gptiCurrent + 424LL) = &v53;
  v54 = 0LL;
  while ( *(struct tagWND **)(*(_QWORD *)(gptiCurrent + 440LL) + 112LL) == a2 )
  {
    while ( !(unsigned int)xxxInternalGetMessage(&v56, 0LL, 512, 526, 1, 0)
         && !(unsigned int)xxxInternalGetMessage(&v56, 0LL, 35, 35, 1, 0)
         && !(unsigned int)xxxInternalGetMessage(&v56, 0LL, 256, 265, 1, 0) )
    {
      if ( !(unsigned int)xxxSleepThread2(7u, 0LL, 1, 0, 0LL) )
      {
        ThreadUnlock1(v25, v24, v26);
        ThreadUnlock1(v28, v27, v29);
        goto LABEL_69;
      }
    }
    while ( (unsigned int)xxxInternalGetMessage(v67, 0LL, 256, 265, 1, 0) )
    {
      ;
    }
    if ( *(struct tagWND **)(*(_QWORD *)(gptiCurrent + 440LL) + 112LL) != a2
      || DWORD2(v56) == 256 && (_QWORD)v57 == 27LL )
    {
      v22 = *(struct tagCURSOR **)(gasyscur[0] + 5528LL);
      if ( v22 )
      {
        zzzSetCursor(v22);
      }
      break;
    }
    v30 = *(_OWORD *)(v11 + 16);
    *(_OWORD *)(v11 + 48) = *(_OWORD *)v11;
    v31 = *(_OWORD *)(v11 + 32);
    *(_OWORD *)(v11 + 64) = v30;
    *(_OWORD *)(v11 + 80) = v31;
    *(_QWORD *)(v11 + 32) = *(_QWORD *)((char *)&v58 + 4);
    DropObject = xxxQueryDropObject(a1, (struct tagDROPSTRUCT *)v11);
    v33 = DropObject;
    if ( !DropObject )
    {
      v33 = *(struct tagCURSOR **)(gasyscur[0] + 5528LL);
      *(_QWORD *)(v11 + 8) = 0LL;
      goto LABEL_33;
    }
    if ( DropObject == (struct tagCURSOR *)1 )
    {
      v33 = a5;
LABEL_33:
      if ( !v33 )
      {
        goto LABEL_35;
      }
    }
    zzzSetCursor(v33);
LABEL_35:
    if ( a2 )
    {
      v34 = *(struct tagCURSOR **)(gasyscur[0] + 5528LL);
      _InterlockedIncrement(&glSendMessage);
      xxxSendTransformableMessageTimeout((unsigned __int64 *)a2, 0x22Du, v33 != v34, (__int128 *)v11, 0, 0, 0LL, 1, 1);
    }
    if ( v9 == (unsigned __int64 *)HMValidateHandleNoSecure(*(_QWORD *)(v11 + 8), 1) )
    {
      if ( !v9 )
      {
        goto LABEL_45;
      }
      v38 = 0LL;
      v39 = 559;
    }
    else
    {
      if ( v9 )
      {
        _InterlockedIncrement(&glSendMessage);
        xxxSendTransformableMessageTimeout(v9, 0x22Eu, 0LL, (__int128 *)(v11 + 48), 0, 0, 0LL, 1, 1);
      }
      v9 = (unsigned __int64 *)HMValidateHandleNoSecure(*(_QWORD *)(v11 + 8), 1);
      ThreadUnlock1(v36, v35, v37);
      v53 = *(_QWORD *)(gptiCurrent + 424LL);
      *(_QWORD *)(gptiCurrent + 424LL) = &v53;
      v54 = v9;
      if ( !v9 )
      {
        goto LABEL_45;
      }
      HMLockObject((__int64)v9);
      v38 = 1LL;
      v39 = 558;
    }
    _InterlockedAdd(&glSendMessage, 1u);
    xxxSendTransformableMessageTimeout(v9, v39, v38, (__int128 *)v11, 0, 0, 0LL, 1, 1);
LABEL_45:
    if ( DWORD2(v56) == 162 || DWORD2(v56) == 514 )
    {
      ThreadUnlock1(v22, v21, v23);
      goto LABEL_51;
    }
  }
  ThreadUnlock1(v22, v21, v23);
  v33 = *(struct tagCURSOR **)(gasyscur[0] + 5528LL);
LABEL_51:
  xxxReleaseCapture();
  zzzShowCursor(0);
  zzzSetCursor(v52);
  ThreadUnlock1(v41, v40, v42);
  if ( v33 == *(struct tagCURSOR **)(gasyscur[0] + 5528LL)
    || (v43 = ValidateHwnd(*(_QWORD *)(v11 + 8)), (v44 = (unsigned __int64 *)v43) == 0LL) )
  {
    v47 = 0;
  }
  else
  {
    *(_QWORD *)&v61 = *(_QWORD *)(gptiCurrent + 424LL);
    *(_QWORD *)(gptiCurrent + 424LL) = &v61;
    *((_QWORD *)&v61 + 1) = v43;
    HMLockObject(v43);
    *(_DWORD *)(v44[2] + 496) |= 0x20u;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v45 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v45 = 0;
    }
    if ( v45 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v45,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        10,
        4u,
        2u,
        0xAu,
        (LPGUID)&WPP_0d840e43346d36e138441bcf426ecff0_Traceguids,
        v44[2]);
    }
    v46 = 0LL;
    if ( a2 )
    {
      v46 = *(_QWORD *)a2;
    }
    _InterlockedAdd(&glSendMessage, 1u);
    v47 = xxxSendTransformableMessageTimeout(v44, 0x22Au, v46, (__int128 *)v11, 0, 0, 0LL, 1, 1);
    ThreadUnlock1(v49, v48, v50);
  }
  if ( gpqForeground )
  {
    v51 = *(struct tagWND **)(gpqForeground + 120LL);
    if ( v51 )
    {
      if ( gpqForeground == *(_QWORD *)(gptiCurrent + 440LL) )
      {
        xxxWindowEvent(0x80000005, v51, 0, 4, 33);
      }
    }
  }
  xxxWindowEvent(0xFu, a2, 0, 0, 0);
  v5 = v47;
LABEL_69:
  PopAndFreeAlwaysW32ThreadLock((__int64)&v63);
  return v5;
}
