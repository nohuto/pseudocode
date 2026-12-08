/*
 * XREFs of ?xxxGetArrangeRectFromShell@@YA_NPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4ShellNotificationWindowKind@@PEAUtagRECT@@@Z
 * Callers:
 *     ?xxxGetArrangeRectFromHitTarget@@YA_NPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4ShellNotificationWindowKind@@W4THRESHOLD_MARGIN_DIRECTION@@PEAUtagRECT@@@Z
 * Callees:
 *     ?ArrangementStyleFromOverlap@@YA?AW4ArrStyleFromOverlap@@W4FrameBoundsOverlapInfo@@@Z
 *     ?GetFrameBoundsOverlapInfo@@YA?AW4FrameBoundsOverlapInfo@@AEBUtagRECT@@0_N@Z
 *     ?SendShrinkWidthToDwm@DWM_ARRANGEMENT_DATA@@QEAAXPEBUMOVESIZEDATA@@@Z
 *     ?SetPreviewInsertAfter@DWM_ARRANGEMENT_DATA@@QEAAXPEAUHWND__@@PEBUMOVESIZEDATA@@@Z
 *     ?SetShrinkWidth@DWM_ARRANGEMENT_DATA@@QEAAXIPEBUMOVESIZEDATA@@@Z
 *     ?SHData_StoreShellArrangeInfo@MOVESIZEDATA@@QEAAXAEBU_WINDOW_ARRANGEMENT_INFO@@@Z
 *     ?TransformShellProvidedRectangle@@YAXPEBUtagWND@@AEBUtagPOINT@@1PEAUtagMONITOR@@W4FrameBoundsOverlapInfo@@PEAUtagRECT@@@Z
 *     ?xxxArrangementInfoHandler@CallShell@@YA_NPEBUMOVESIZEDATA@@W4ShellNotificationWindowKind@@PEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z
 *     __security_check_cookie
 *     IntersectRect
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_ddddddss
 */

bool __fastcall xxxGetArrangeRectFromShell(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v7; // r9
  char v8; // dl
  int v9; // r8d
  int v10; // ecx
  int v11; // ecx
  char v12; // dl
  char v13; // dl
  __int64 v14; // rbx
  __int64 v15; // r9
  __int64 v16; // rdx
  int FrameBoundsOverlapInfo; // eax
  int v18; // r10d
  int v19; // r12d
  WPP_TRACE_CONTROL_BLOCK *v20; // rcx
  char v21; // dl
  char v22; // r8
  USHORT v23; // ax
  int v24; // r12d
  char v25; // dl
  int v26; // ebx
  const char *v27; // r10
  const char *v28; // r9
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // r9
  int v33; // [rsp+20h] [rbp-138h]
  int v34; // [rsp+30h] [rbp-128h]
  int MessageGuid; // [rsp+38h] [rbp-120h]
  tagRECT rcDst; // [rsp+90h] [rbp-C8h] BYREF
  __int64 v38[2]; // [rsp+A0h] [rbp-B8h] BYREF
  _BYTE v39[16]; // [rsp+B0h] [rbp-A8h] BYREF
  _DWORD v40[20]; // [rsp+C0h] [rbp-98h]

  memset_0(v38, 0, 0x68uLL);
  if ( !CallShell::xxxArrangementInfoHandler(a1, a3, v38) )
  {
    v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    if ( v8 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        v7,
        4u,
        1u,
        0x15u,
        (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
    }
    goto LABEL_64;
  }
  v9 = v40[0];
  v10 = v40[0];
  *(_OWORD *)a4 = *(_OWORD *)&v40[1];
  if ( !v10 )
  {
LABEL_54:
    MOVESIZEDATA::SHData_StoreShellArrangeInfo((MOVESIZEDATA *)a1, (const struct _WINDOW_ARRANGEMENT_INFO *)v39);
    return v40[0] == 1;
  }
  v11 = v10 - 1;
  if ( v11 )
  {
    if ( v11 != 1 )
    {
      v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      if ( v12 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v12,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          gFullLog,
          3u,
          1u,
          0x1Au,
          (GUID *)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
          v9);
      }
      goto LABEL_64;
    }
    goto LABEL_54;
  }
  v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v13 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v13,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      4u,
      1u,
      0x16u,
      (GUID *)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
  }
  rcDst = 0LL;
  v14 = *(_QWORD *)(a2 + 40);
  if ( !IntersectRect(&rcDst, (const RECT *)a4, (const RECT *)(v14 + 44)) )
  {
    goto LABEL_55;
  }
  v16 = *(_QWORD *)&rcDst.left - *(_QWORD *)a4;
  if ( *(_QWORD *)&rcDst.left == *(_QWORD *)a4 )
  {
    v16 = *(_QWORD *)&rcDst.right - *(_QWORD *)(a4 + 8);
  }
  if ( v16 )
  {
LABEL_55:
    v20 = WPP_GLOBAL_Control;
    v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v21 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_64;
    }
    v23 = 23;
  }
  else
  {
    FrameBoundsOverlapInfo = GetFrameBoundsOverlapInfo((struct tagRECT *)(v14 + 44), (struct tagRECT *)a4, 1);
    v19 = ArrangementStyleFromOverlap(FrameBoundsOverlapInfo);
    if ( v19 )
    {
      v33 = v18;
      TransformShellProvidedRectangle(*(_QWORD *)(a1 + 16), (int *)(a1 + 112), (int *)(a1 + 104), a2);
      v24 = *(_DWORD *)(a1 + 200) ^ (*(_DWORD *)(a1 + 200) ^ (v19 << 8)) & 0x300;
      *(_DWORD *)(a1 + 200) = v24;
      v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      if ( v25 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v26 = *(_DWORD *)(a4 + 12);
        v27 = "right";
        v28 = "left";
        if ( (v24 & 0x200) == 0 )
        {
          v27 = " ";
        }
        if ( (v24 & 0x100) == 0 )
        {
          v28 = " ";
        }
        WPP_RECORDER_AND_TRACE_SF_ddddddss(
          WPP_GLOBAL_Control->Logger,
          v25,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          (__int64)v28,
          v33,
          a4,
          v34,
          MessageGuid,
          *(_DWORD *)a4,
          *(_DWORD *)(a4 + 4),
          *(_DWORD *)(a4 + 8),
          v26,
          *(_DWORD *)(a4 + 8) - *(_DWORD *)a4,
          v26 - *(_DWORD *)(a4 + 4),
          v28,
          v27);
      }
      goto LABEL_54;
    }
    v20 = WPP_GLOBAL_Control;
    v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v21 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_64;
    }
    v23 = 24;
  }
  WPP_RECORDER_AND_TRACE_SF_(
    v20->Logger,
    v21,
    v22,
    v15,
    3u,
    1u,
    v23,
    (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
LABEL_64:
  DWM_ARRANGEMENT_DATA::SetShrinkWidth((DWM_ARRANGEMENT_DATA *)(a1 + 344), 0, (const struct MOVESIZEDATA *)a1);
  DWM_ARRANGEMENT_DATA::SendShrinkWidthToDwm(
    (DWM_ARRANGEMENT_DATA *)(a1 + 344),
    (const struct MOVESIZEDATA *)a1,
    v30,
    v31);
  DWM_ARRANGEMENT_DATA::SetPreviewInsertAfter(
    (DWM_ARRANGEMENT_DATA *)(a1 + 344),
    0LL,
    (const struct MOVESIZEDATA *)a1,
    v32);
  return 0;
}
