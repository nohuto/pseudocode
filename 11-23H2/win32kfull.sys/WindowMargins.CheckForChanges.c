/*
 * XREFs of ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 * Callers:
 *     ?DwmNotifyChildrenCreateDestroy@@YAXPEBUtagDESKTOP@@H@Z
 *     ?DwmNotifyWindowsMarginsChangeByTheme@@YAXXZ
 *     ?xxxSendNCPaint@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     DwmChildRectChange
 *     InternalInvalidate3
 *     NtUserEndPaint
 *     SetOrClrWF
 *     xxxBeginPaint
 *     xxxCalcClientRect
 *     xxxCreateWindowEx
 *     xxxDispatchMessage
 *     xxxDoPaint
 *     xxxInternalDoSyncPaint
 *     xxxRealDefWindowProc
 *     xxxSetWindowData
 *     xxxSetWindowStyle
 *     xxxSimpleDoSyncPaint
 * Callees:
 *     ?CalculateWindowMargins@CWindowMarginProp@WindowMargins@@QEAA?AUFRAME_MARGIN@@PEBUtagWND@@IW4MarginsFor@?A0x67ef0edd@2@@Z
 *     ?ChangeReasonToString@WindowMargins@@YAQEADW4ChangeReason@1@@Z
 *     ?GetOrCreate@CWindowMarginProp@WindowMargins@@SAPEAV12@PEAUtagWND@@@Z
 *     ?RemoveAndDeleteProp@CWindowProp@@QEAAXXZ
 *     DwmAsyncNotifyWindowFrameMarginsChange
 *     WPP_RECORDER_AND_TRACE_SF_dddd
 *     WPP_RECORDER_AND_TRACE_SF_ddddqdddds
 *     WPP_RECORDER_AND_TRACE_SF_qs
 */

unsigned __int64 __fastcall WindowMargins::CheckForChanges(struct tagWND *a1, __int64 a2)
{
  unsigned __int64 result; // rax
  int v3; // r14d
  char v5; // r12
  __int64 v6; // rcx
  char v7; // r8
  __int64 v8; // rbp
  __int64 v9; // rdi
  char v10; // dl
  char v11; // r8
  unsigned __int64 v12; // rbx
  __int64 v13; // rcx
  int v14; // edx
  unsigned __int16 v15; // ax
  unsigned int v16; // r9d
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  WPP_TRACE_CONTROL_BLOCK *v20; // rcx
  const char *v21; // rax
  char v22; // r8
  __int64 v23; // rbx
  void *v24; // rax
  __int64 v25; // rax
  const char *v26; // rax
  __int64 v27; // r10
  char v28; // dl
  char v29; // r8
  GUID *v30; // r9
  __int64 v31; // [rsp+20h] [rbp-B8h]
  __int64 MessageFlags; // [rsp+28h] [rbp-B0h]
  __int64 v33; // [rsp+30h] [rbp-A8h]
  LPGUID MessageGuid; // [rsp+38h] [rbp-A0h]
  WPP_TRACE_CONTROL_BLOCK *v35; // [rsp+90h] [rbp-48h]
  __int64 v36; // [rsp+F0h] [rbp+18h]
  unsigned __int64 v37; // [rsp+F8h] [rbp+20h] BYREF

  result = (unsigned int)(a2 - 3);
  v3 = a2;
  v5 = 1;
  if ( (unsigned int)result <= 1
    || (v6 = *((_QWORD *)a1 + 13)) != 0
    && (result = *((_QWORD *)a1 + 3)) != 0
    && (result = *(_QWORD *)(result + 8)) != 0
    && v6 == *(_QWORD *)(result + 24) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x14u)
      || (LOBYTE(a2) = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      LOBYTE(a2) = 0;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v7 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v7 = 0;
    }
    if ( (_BYTE)a2 || v7 )
    {
      v26 = WindowMargins::ChangeReasonToString(v3);
      WPP_RECORDER_AND_TRACE_SF_qs(*(_QWORD *)(v27 + 24), v28, v29, gFullLog, 5u, 0x15u, 0x16u, v30, *(_QWORD *)a1, v26);
    }
    result = (unsigned __int64)WindowMargins::CWindowMarginProp::GetOrCreate(a1, a2);
    v8 = result;
    if ( result )
    {
      v36 = 0LL;
      LOWORD(v9) = 0;
      if ( v3 )
      {
        v9 = *(_QWORD *)(result + 44);
        v36 = v9;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x14u)
          || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v10 = 0;
        }
        if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v11 = 0;
        }
        if ( v10 || v11 )
        {
          WPP_RECORDER_AND_TRACE_SF_dddd(
            WPP_GLOBAL_Control->Logger,
            v10,
            v11,
            SWORD2(v9),
            5u,
            0x15u,
            0x17u,
            (LPGUID)&WPP_96908661ae193f2a313f40ac3be36134_Traceguids,
            v9,
            SBYTE4(v9),
            SBYTE2(v9));
        }
      }
      v12 = 0LL;
      v37 = 0LL;
      if ( v3 == 4 )
      {
        CWindowProp::RemoveAndDeleteProp((CWindowProp *)v8);
      }
      else
      {
        v13 = *((_QWORD *)a1 + 5);
        v14 = *(_DWORD *)(v13 + 288) & 0xF;
        if ( v14 == 3 )
        {
          v16 = (*(_DWORD *)(v13 + 288) >> 8) & 0x1FF;
        }
        else if ( (*(_DWORD *)(v13 + 232) & 0x400) != 0 )
        {
          v15 = *(_WORD *)(v13 + 286);
          if ( !v15 )
          {
            v15 = *(_WORD *)(v13 + 284);
          }
          v16 = v15;
        }
        else if ( !v14
               && (v25 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL)) != 0
               && (*(_DWORD *)(**(_QWORD **)(v25 + 8) + 64LL) & 1) != 0 )
        {
          v16 = 96;
        }
        else
        {
          v16 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL) + 284LL);
        }
        v12 = *(_QWORD *)WindowMargins::CWindowMarginProp::CalculateWindowMargins(v8, (__int16 *)&v37, a1, v16, 1);
        v37 = v12;
        *(_QWORD *)(v8 + 44) = v12;
      }
      if ( (_WORD)v9 != (_WORD)v12
        || *(_DWORD *)((char *)&v36 + 2) != *(_DWORD *)((char *)&v12 + 2)
        || (result = HIWORD(v12), HIWORD(v36) != HIWORD(v12)) )
      {
        v20 = WPP_GLOBAL_Control;
        v35 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v5 = 0;
        }
        LOBYTE(v18) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v5 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v21 = WindowMargins::ChangeReasonToString(v3);
          WPP_RECORDER_AND_TRACE_SF_ddddqdddds(
            v35->Logger,
            v5,
            v22,
            gFullLog,
            v31,
            MessageFlags,
            v33,
            (__int64)MessageGuid,
            v12,
            SBYTE4(v12),
            SBYTE2(v12),
            SBYTE6(v12),
            *(_QWORD *)a1,
            v9,
            SBYTE4(v36),
            SBYTE2(v36),
            SBYTE6(v36),
            v21);
        }
        v23 = *(_QWORD *)a1;
        v24 = (void *)UserReferenceDwmApiPort(v20, v17, v18, v19);
        return DwmAsyncNotifyWindowFrameMarginsChange(v24, v23, (__int16 *)&v37);
      }
    }
  }
  return result;
}
