/*
 * XREFs of ?SHData_StoreShellArrangeInfo@MOVESIZEDATA@@QEAAXAEBU_WINDOW_ARRANGEMENT_INFO@@@Z
 * Callers:
 *     ?xxxGetArrangeRectFromShell@@YA_NPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4ShellNotificationWindowKind@@PEAUtagRECT@@@Z
 * Callees:
 *     ?SetPreviewInsertAfter@DWM_ARRANGEMENT_DATA@@QEAAXPEAUHWND__@@PEBUMOVESIZEDATA@@@Z
 *     ?SetShrinkWidth@DWM_ARRANGEMENT_DATA@@QEAAXIPEBUMOVESIZEDATA@@@Z
 *     PtInRect
 *     WPP_RECORDER_AND_TRACE_SF_dddddds
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

void __fastcall MOVESIZEDATA::SHData_StoreShellArrangeInfo(
        MOVESIZEDATA *this,
        const struct _WINDOW_ARRANGEMENT_INFO *a2)
{
  DWM_ARRANGEMENT_DATA *v2; // rbx
  __int64 v5; // r9
  HWND v6; // rdx
  bool v7; // zf
  int *v8; // r10
  POINT v9; // rdx
  BOOL v10; // eax
  _DWORD *v11; // r9
  char v12; // dl
  char v13; // r8
  const char *v14; // r10
  int v15; // r8d
  char v16; // dl
  char v17; // r10
  const char *v18; // rax
  int v19; // [rsp+20h] [rbp-78h]
  int v20; // [rsp+28h] [rbp-70h]
  int v21; // [rsp+30h] [rbp-68h]
  int v22; // [rsp+38h] [rbp-60h]

  v2 = (MOVESIZEDATA *)((char *)this + 344);
  *((_DWORD *)this + 80) = *((_DWORD *)a2 + 18);
  DWM_ARRANGEMENT_DATA::SetShrinkWidth((MOVESIZEDATA *)((char *)this + 344), *((_DWORD *)a2 + 14), this);
  v6 = (HWND)*((_QWORD *)a2 + 8);
  if ( v6 )
  {
    DWM_ARRANGEMENT_DATA::SetPreviewInsertAfter(v2, v6, this, v5);
  }
  v7 = (*((_BYTE *)a2 + 36) & 1) == 0;
  v8 = &WPP_RECORDER_INITIALIZED;
  *((_BYTE *)this + 316) = *((_BYTE *)a2 + 36) & 1;
  if ( !v7 )
  {
    v9 = *(POINT *)((char *)this + 268);
    *(_OWORD *)((char *)this + 300) = *(_OWORD *)((char *)a2 + 40);
    v10 = PtInRect((const RECT *)((char *)this + 300), v9);
    *((_BYTE *)this + 317) = v10;
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)v8;
    if ( v12 || *(int **)&WPP_RECORDER_INITIALIZED != v8 )
    {
      v14 = "inside";
      if ( !v10 )
      {
        v14 = "outside";
      }
      WPP_RECORDER_AND_TRACE_SF_dddddds(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        (unsigned int)(*((_DWORD *)this + 78) - *((_DWORD *)this + 76)),
        v19,
        v20,
        v21,
        v22,
        *v11,
        *((_DWORD *)this + 76),
        *((_DWORD *)this + 77),
        *((_DWORD *)this + 78),
        *((_DWORD *)this + 77) - *v11,
        *((_DWORD *)this + 78) - *((_DWORD *)this + 76),
        v14);
      v8 = &WPP_RECORDER_INITIALIZED;
    }
  }
  v15 = *((_DWORD *)a2 + 4);
  *((_DWORD *)this + 74) = v15;
  v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)v8;
  if ( v16 || v17 )
  {
    if ( v15 )
    {
      v18 = "Arrange";
      if ( v15 != 1 )
      {
        v18 = "Cancel";
      }
    }
    else
    {
      v18 = "Default";
    }
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v16,
      v17,
      gFullLog,
      4u,
      1u,
      0xCu,
      (GUID *)&WPP_0bf01d38e7493d5599743f09d218946b_Traceguids,
      v18);
  }
  *((_BYTE *)this + 336) = 1;
}
