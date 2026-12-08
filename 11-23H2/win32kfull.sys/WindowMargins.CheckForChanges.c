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

__int64 __fastcall WindowMargins::CheckForChanges(struct tagWND *a1, int a2)
{
  __int64 result; // rax
  char v5; // r12
  __int64 v6; // rcx
  char v7; // dl
  char v8; // r8
  __int64 v9; // rbp
  __int64 v10; // rdi
  char v11; // dl
  char v12; // r8
  unsigned __int64 v13; // rbx
  __int64 v14; // rcx
  int v15; // edx
  unsigned __int16 v16; // ax
  unsigned int v17; // r9d
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  WPP_TRACE_CONTROL_BLOCK *v21; // rcx
  const char *v22; // rax
  char v23; // r8
  __int64 v24; // rbx
  void *v25; // rax
  __int64 v26; // rax
  const char *v27; // rax
  __int64 v28; // r10
  char v29; // dl
  char v30; // r8
  GUID *v31; // r9
  __int64 v32; // [rsp+20h] [rbp-B8h]
  __int64 MessageFlags; // [rsp+28h] [rbp-B0h]
  __int64 v34; // [rsp+30h] [rbp-A8h]
  LPGUID MessageGuid; // [rsp+38h] [rbp-A0h]
  WPP_TRACE_CONTROL_BLOCK *v36; // [rsp+90h] [rbp-48h]
  __int64 v37; // [rsp+F0h] [rbp+18h]
  unsigned __int64 v38; // [rsp+F8h] [rbp+20h] BYREF

  result = (unsigned int)(a2 - 3);
  v5 = 1;
  if ( (unsigned int)result <= 1
    || (v6 = *((_QWORD *)a1 + 13)) != 0
    && (result = *((_QWORD *)a1 + 3)) != 0
    && (result = *(_QWORD *)(result + 8)) != 0
    && v6 == *(_QWORD *)(result + 24) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x14u)
      || (v7 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v7 = 0;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v8 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v8 = 0;
    }
    if ( v7 || v8 )
    {
      v27 = WindowMargins::ChangeReasonToString(a2);
      WPP_RECORDER_AND_TRACE_SF_qs(*(_QWORD *)(v28 + 24), v29, v30, gFullLog, 5u, 0x15u, 0x16u, v31, *(_QWORD *)a1, v27);
    }
    result = (__int64)WindowMargins::CWindowMarginProp::GetOrCreate(a1);
    v9 = result;
    if ( result )
    {
      v37 = 0LL;
      LOWORD(v10) = 0;
      if ( a2 )
      {
        v10 = *(_QWORD *)(result + 44);
        v37 = v10;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x14u)
          || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v11 = 0;
        }
        if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v12 = 0;
        }
        if ( v11 || v12 )
        {
          WPP_RECORDER_AND_TRACE_SF_dddd(
            WPP_GLOBAL_Control->Logger,
            v11,
            v12,
            SWORD2(v10),
            5u,
            0x15u,
            0x17u,
            (LPGUID)&WPP_96908661ae193f2a313f40ac3be36134_Traceguids,
            v10,
            SBYTE4(v10),
            SBYTE2(v10));
        }
      }
      v13 = 0LL;
      v38 = 0LL;
      if ( a2 == 4 )
      {
        CWindowProp::RemoveAndDeleteProp((CWindowProp *)v9);
      }
      else
      {
        v14 = *((_QWORD *)a1 + 5);
        v15 = *(_DWORD *)(v14 + 288) & 0xF;
        if ( v15 == 3 )
        {
          v17 = (*(_DWORD *)(v14 + 288) >> 8) & 0x1FF;
        }
        else if ( (*(_DWORD *)(v14 + 232) & 0x400) != 0 )
        {
          v16 = *(_WORD *)(v14 + 286);
          if ( !v16 )
          {
            v16 = *(_WORD *)(v14 + 284);
          }
          v17 = v16;
        }
        else if ( !v15
               && (v26 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL)) != 0
               && (*(_DWORD *)(**(_QWORD **)(v26 + 8) + 64LL) & 1) != 0 )
        {
          v17 = 96;
        }
        else
        {
          v17 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL) + 284LL);
        }
        v13 = *(_QWORD *)WindowMargins::CWindowMarginProp::CalculateWindowMargins(v9, (__int16 *)&v38, a1, v17, 1);
        v38 = v13;
        *(_QWORD *)(v9 + 44) = v13;
      }
      if ( (_WORD)v10 != (_WORD)v13
        || *(_DWORD *)((char *)&v37 + 2) != *(_DWORD *)((char *)&v13 + 2)
        || (result = HIWORD(v13), HIWORD(v37) != HIWORD(v13)) )
      {
        v21 = WPP_GLOBAL_Control;
        v36 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v5 = 0;
        }
        LOBYTE(v19) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v5 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v22 = WindowMargins::ChangeReasonToString(a2);
          WPP_RECORDER_AND_TRACE_SF_ddddqdddds(
            v36->Logger,
            v5,
            v23,
            gFullLog,
            v32,
            MessageFlags,
            v34,
            (__int64)MessageGuid,
            v13,
            SBYTE4(v13),
            SBYTE2(v13),
            SBYTE6(v13),
            *(_QWORD *)a1,
            v10,
            SBYTE4(v37),
            SBYTE2(v37),
            SBYTE6(v37),
            v22);
        }
        v24 = *(_QWORD *)a1;
        v25 = (void *)UserReferenceDwmApiPort(v21, v18, v19, v20);
        return DwmAsyncNotifyWindowFrameMarginsChange(v25, v24, (__int16 *)&v38);
      }
    }
  }
  return result;
}
