/*
 * XREFs of ?EnsureDpiMoveSizeDataIsOnCurrentWindowDpiContext@@YAXPEAUMOVESIZEDATA@@@Z
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 * Callees:
 *     ?xxxGetMinMaxTrackInfo@@YAXPEAUMOVESIZEDATA@@H@Z
 *     _lambda_dcff6b42735babe5bbfdec74d1bb422f_::operator()
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_qdd
 */

void __fastcall EnsureDpiMoveSizeDataIsOnCurrentWindowDpiContext(struct MOVESIZEDATA *a1)
{
  __int64 v2; // r8
  unsigned int v3; // r9d
  char v4; // r10
  __int64 v5; // rcx
  char v6; // dl
  int v7; // r8d
  int v8; // r9d
  char v9; // dl
  __int64 v10; // [rsp+40h] [rbp-19h]
  __int64 v11; // [rsp+48h] [rbp-11h]
  __int64 v12; // [rsp+50h] [rbp-9h]
  unsigned int *v13[8]; // [rsp+70h] [rbp+17h] BYREF
  unsigned int v14; // [rsp+C0h] [rbp+67h] BYREF
  unsigned int v15; // [rsp+C8h] [rbp+6Fh] BYREF
  __int64 v16; // [rsp+D0h] [rbp+77h] BYREF

  v2 = *((_QWORD *)a1 + 2);
  v14 = *((_DWORD *)a1 + 72);
  v3 = *(_DWORD *)(*(_QWORD *)(v2 + 40) + 288LL);
  v15 = v3;
  if ( v14 != v3 && (*(_BYTE *)(*(_QWORD *)(v2 + 40) + 288LL) & 0xF) == 3 )
  {
    *((_DWORD *)a1 + 72) = v3;
    v16 = ValidateHmonitorNoRip(*(_QWORD *)(*(_QWORD *)(v2 + 40) + 256LL));
    v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    if ( v4 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qdd(
        WPP_GLOBAL_Control->Logger,
        v4,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        gFullLog,
        4u,
        1u,
        0x58u,
        (GUID *)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
        **((_QWORD **)a1 + 2),
        (v15 >> 8) & 0x1FF,
        (v14 >> 8) & 0x1FF);
    }
    v5 = *((_QWORD *)a1 + 2);
    *(_OWORD *)((char *)a1 + 120) = *(_OWORD *)(*(_QWORD *)(v5 + 40) + 88LL);
    *(_OWORD *)((char *)a1 + 24) = *(_OWORD *)(*(_QWORD *)(v5 + 40) + 88LL);
    *(_OWORD *)((char *)a1 + 56) = *(_OWORD *)(*(_QWORD *)(v5 + 40) + 88LL);
    xxxGetMinMaxTrackInfo(a1);
    v13[0] = &v14;
    v13[1] = (unsigned int *)&v16;
    v13[2] = &v15;
    LogicalToPhysicalDPIRect((__int64)a1 + 136, (__int64)a1 + 136, v14, (__int64)&v16);
    PhysicalToLogicalDPIRect((__int64)a1 + 136, (__int64)a1 + 136, v15, (__int64)&v16);
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    if ( v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v12) = *((_DWORD *)a1 + 36);
      LODWORD(v11) = *((_DWORD *)a1 + 35);
      LODWORD(v10) = *((_DWORD *)a1 + 34);
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v6,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        gFullLog,
        4u,
        1u,
        0x59u,
        (GUID *)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
        v10,
        v11,
        v12,
        *((_DWORD *)a1 + 37),
        v12 - v10,
        *((_DWORD *)a1 + 37) - v11);
    }
    lambda_dcff6b42735babe5bbfdec74d1bb422f_::operator()(v13, (__int64)a1 + 260);
    lambda_dcff6b42735babe5bbfdec74d1bb422f_::operator()(v13, (__int64)a1 + 188);
    if ( *((_DWORD *)a1 + 44) == 9 )
    {
      v7 = *((_DWORD *)a1 + 30) - *((_DWORD *)a1 + 65);
      v8 = *((_DWORD *)a1 + 31) - *((_DWORD *)a1 + 66);
      *((_DWORD *)a1 + 43) = v8;
      *((_DWORD *)a1 + 42) = v7;
      v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 4u;
      if ( v9 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v11) = v8;
        LODWORD(v10) = v7;
        WPP_RECORDER_AND_TRACE_SF_dd(
          WPP_GLOBAL_Control->Logger,
          v9,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          gFullLog,
          4u,
          1u,
          0x5Au,
          (GUID *)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
          v10,
          v11);
      }
    }
  }
}
