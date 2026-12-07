/*
 * XREFs of RIMFixUpCompleteFrame
 * Callers:
 *     rimFindOtherQueuedFrames
 *     RIMFixUpCompleteFrames
 * Callees:
 *     traceFrame
 *     WPP_RECORDER_AND_TRACE_SF_
 */

int __fastcall RIMFixUpCompleteFrame(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, int a5)
{
  int v5; // ebp
  int v9; // esi
  __int64 v10; // r14
  char v11; // dl
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  _QWORD *v16; // rsi
  unsigned int i; // ebp
  __int64 v18; // rax
  __int64 v19; // rax
  _QWORD *v20; // rbp
  __int64 j; // rsi
  _QWORD *v22; // rcx
  char v23; // dl
  _UNKNOWN **v24; // rax

  v5 = 0;
  if ( a5 || *(_DWORD *)(a1 + 848) != 1 )
  {
    v9 = 0;
    v10 = 0LL;
  }
  else
  {
    v9 = 1;
    v10 = 1LL;
  }
  v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v11,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x3Au,
      (GUID *)&WPP_fa356a5d835a35169fe137386a876b0b_Traceguids);
  }
  if ( v9 )
  {
    ProbeForWrite((volatile void *)a3, *(unsigned int *)a4, 8u);
  }
  v12 = *(_QWORD *)(a2 + 344);
  if ( v12 )
  {
    *(_QWORD *)(a3 + 32) = v12;
    v5 = 1;
  }
  v13 = a4[27];
  if ( v13 )
  {
    *(_QWORD *)(a3 + 216) = a3 + v13 - (_QWORD)a4;
  }
  v14 = a4[29];
  if ( v14 )
  {
    v15 = v14 - (_QWORD)a4;
    v16 = (_QWORD *)(v15 + a3);
    *(_QWORD *)(a3 + 232) = v15 + a3;
    if ( v5 )
    {
      for ( i = 0; i < *(_DWORD *)(a3 + 24); v16 += 24 )
      {
        if ( v10 )
        {
          ProbeForWrite(v16, 0xC0uLL, 8u);
        }
        ++i;
        v16[4] = *(_QWORD *)(a2 + 344);
      }
    }
    traceFrame(a3);
  }
  v18 = a4[28];
  if ( v18 )
  {
    v19 = v18 - (_QWORD)a4;
    v20 = (_QWORD *)(v19 + a3);
    *(_QWORD *)(a3 + 224) = v19 + a3;
    for ( j = a4[28]; j; j = *(_QWORD *)(j + 16) )
    {
      if ( *(_QWORD *)(j + 8) )
      {
        if ( v10 )
        {
          ProbeForWrite(v20, 0x18uLL, 8u);
        }
        v20[1] = *(_QWORD *)(j + 8) + a3 - (_QWORD)a4;
      }
      if ( *(_QWORD *)(j + 16) )
      {
        if ( v10 )
        {
          ProbeForWrite(v20, 0x18uLL, 8u);
        }
        v22 = (_QWORD *)(a3 + *(_QWORD *)(j + 16) - (_QWORD)a4);
        v20[2] = v22;
        v20 = v22;
      }
    }
  }
  v23 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v24 = &WPP_RECORDER_INITIALIZED;
  if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v24) = WPP_RECORDER_AND_TRACE_SF_(
                     WPP_GLOBAL_Control->Logger,
                     v23,
                     WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                     gRimLog,
                     4u,
                     1u,
                     0x3Bu,
                     (GUID *)&WPP_fa356a5d835a35169fe137386a876b0b_Traceguids);
  }
  return (int)v24;
}
