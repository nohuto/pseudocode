/*
 * XREFs of ?SHData_NeedsArrangementCallout@MOVESIZEDATA@@QEBA_NW4THRESHOLD_MARGIN_DIRECTION@@AEBUtagPOINT@@@Z
 * Callers:
 *     ?xxxSizeOrMoveRect@@YA_NPEAUMOVESIZEDATA@@UtagPOINT@@PEAUtagRECT@@PEAI@Z
 * Callees:
 *     PtInRect
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_ddsdddddd
 */

char __fastcall MOVESIZEDATA::SHData_NeedsArrangementCallout(__int64 a1, int a2, POINT *a3)
{
  int v3; // r10d
  __int64 v4; // r9
  int v5; // ebp
  char v6; // dl
  char v7; // dl
  int v9; // [rsp+20h] [rbp-88h]
  ULONG MessageFlags; // [rsp+28h] [rbp-80h]
  int v11; // [rsp+30h] [rbp-78h]
  int MessageGuid; // [rsp+38h] [rbp-70h]

  v3 = a2;
  v4 = a1;
  if ( *(_BYTE *)(a1 + 316) )
  {
    v5 = *(unsigned __int8 *)(a1 + 317);
    if ( v5 != PtInRect((const RECT *)(a1 + 300), *a3) )
    {
      v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 4u;
      if ( v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_ddsdddddd(
          WPP_GLOBAL_Control->Logger,
          v6,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          (unsigned int)(*(_DWORD *)(v4 + 312) - *(_DWORD *)(v4 + 304)),
          v9,
          MessageFlags,
          v11,
          MessageGuid);
      }
      return 1;
    }
  }
  if ( v3 == 4 && *(_BYTE *)(v4 + 337) )
  {
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    if ( v7 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v7,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        14LL,
        4u,
        1u,
        0xEu,
        (LPGUID)&WPP_0bf01d38e7493d5599743f09d218946b_Traceguids);
    }
    return 1;
  }
  return 0;
}
