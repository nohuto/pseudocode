/*
 * XREFs of HidpWriteReport @ 0x1C0005E40
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C00065F0 (HidpIrpMajorDeviceControl.c)
 *     HidpIrpMajorWrite @ 0x1C001E274 (HidpIrpMajorWrite.c)
 * Callees:
 *     HidpCallDriver @ 0x1C0002D90 (HidpCallDriver.c)
 *     WPP_RECORDER_SF_qdqqdL @ 0x1C0006340 (WPP_RECORDER_SF_qdqqdL.c)
 *     WPP_RECORDER_SF_qdqqd @ 0x1C000A110 (WPP_RECORDER_SF_qdqqd.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C000E790 (WPP_RECORDER_SF_qdqd.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C001BDB8 (TraceLoggingGetCollectionDescFailed.c)
 *     TraceLoggingGetReportIdentifierFailed @ 0x1C001BF30 (TraceLoggingGetReportIdentifierFailed.c)
 *     WPP_RECORDER_SF_qdqqdHDd @ 0x1C001CDC0 (WPP_RECORDER_SF_qdqqdHDd.c)
 *     WPP_RECORDER_SF_qdqqdd @ 0x1C001CF74 (WPP_RECORDER_SF_qdqqdd.c)
 */

__int64 __fastcall HidpWriteReport(
        __int64 a1,
        __int64 a2,
        ULONG_PTR a3,
        _BYTE *a4,
        unsigned int a5,
        char a6,
        _BYTE *a7)
{
  __int64 v7; // r14
  __int64 v10; // rdi
  __int64 v12; // r13
  unsigned int v13; // ebx
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // r10
  unsigned int v17; // r8d
  unsigned int v18; // r9d
  __int64 v19; // rdx
  __int64 v20; // rbx
  _BYTE *v21; // r8
  unsigned int v22; // r9d
  _BYTE *v23; // rax
  unsigned __int8 v24; // cl
  unsigned int v25; // ebp
  unsigned int v26; // edx
  __int64 v27; // rcx
  unsigned __int8 *v28; // rbx
  int v29; // r9d
  unsigned int v30; // edx
  int v31; // ebx
  unsigned int v32; // r12d
  __int64 Pool2; // rax
  __int64 v34; // rdx
  int v35; // r8d
  int v36; // r9d
  int v37; // ebx
  __int64 v38; // rax
  __int64 v39; // rax
  char v41; // [rsp+38h] [rbp-70h]
  _BYTE *v42; // [rsp+70h] [rbp-38h]

  v7 = 0LL;
  v10 = a2;
  *a7 = 0;
  if ( !a4 || !a5 )
    return (unsigned int)-1073741592;
  v12 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 48LL);
  if ( v12 )
  {
    v7 = *(_QWORD *)(v12 + 24);
    if ( !v7 )
    {
      v13 = -1073741727;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v14 = *(_QWORD *)(a2 + 64);
        v41 = *(_QWORD *)(a2 + 48);
        v15 = *(_DWORD *)(a2 + 8);
        LOBYTE(a2) = 3;
        WPP_RECORDER_SF_qdqd(
          *(_QWORD *)(a1 + 672),
          a2,
          8,
          95,
          (__int64)&WPP_33212a2010d935d8acb04538133ca1fc_Traceguids,
          *(_QWORD *)(v14 + 32),
          v15,
          v41,
          97);
      }
      return v13;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 168));
  }
  v16 = *(_QWORD *)(a1 + 160);
  v17 = *(_DWORD *)(a2 + 8);
  if ( !v16 )
    goto LABEL_12;
  v18 = *(_DWORD *)(a1 + 168);
  v19 = 0LL;
  if ( !v18 )
    goto LABEL_12;
  while ( 1 )
  {
    v20 = v16 + 40 * v19;
    if ( *(unsigned __int8 *)(v20 + 4) == v17 )
      break;
    v19 = (unsigned int)(v19 + 1);
    if ( (unsigned int)v19 >= v18 )
      goto LABEL_12;
  }
  if ( !v20 )
  {
LABEL_12:
    TraceLoggingGetCollectionDescFailed(a1, v17);
    return (unsigned int)-1073741667;
  }
  if ( !*(_WORD *)(v20 + 22) )
  {
    v13 = -1073741808;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v19) = 3;
      WPP_RECORDER_SF_qdqd(
        *(_QWORD *)(a1 + 672),
        v19,
        8,
        96,
        (__int64)&WPP_33212a2010d935d8acb04538133ca1fc_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
        *(_DWORD *)(v10 + 8),
        *(_QWORD *)(v10 + 48),
        16);
    }
    return v13;
  }
  v21 = *(_BYTE **)(a1 + 176);
  v22 = a5 - 1;
  v23 = a4 + 1;
  if ( *v21 )
  {
    v23 = a4;
    v22 = a5;
  }
  v24 = 0;
  v42 = v23;
  if ( *v21 )
    v24 = *a4;
  v25 = v24;
  if ( !v21 )
    goto LABEL_28;
  v26 = *(_DWORD *)(a1 + 184);
  v27 = 0LL;
  if ( !v26 )
    goto LABEL_28;
  while ( 1 )
  {
    v28 = &v21[8 * v27];
    if ( *v28 == v25 )
      break;
    v27 = (unsigned int)(v27 + 1);
    if ( (unsigned int)v27 >= v26 )
      goto LABEL_28;
  }
  if ( !v28 )
  {
LABEL_28:
    TraceLoggingGetReportIdentifierFailed(a1, v25);
    v13 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v13;
    v29 = 97;
LABEL_30:
    LOBYTE(v26) = 3;
    WPP_RECORDER_SF_qdqqdd(*(_QWORD *)(a1 + 672), v26, 8, v29);
    return v13;
  }
  if ( v12 && v28[1] != *(_DWORD *)v7 )
  {
    v13 = -1073741808;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v13;
    v29 = 98;
    goto LABEL_30;
  }
  v30 = *((unsigned __int16 *)v28 + 2);
  if ( (_WORD)v30 && (v31 = *((unsigned __int16 *)v28 + 2), v22 >= v30) )
  {
    v32 = 24;
    if ( !a6 )
      v32 = 16;
    Pool2 = ExAllocatePool2(64LL, v32, 1130654024LL);
    if ( Pool2 )
    {
      *(_DWORD *)(Pool2 + 8) = v31;
      v37 = 721507;
      *(_QWORD *)Pool2 = v42;
      *(_BYTE *)(Pool2 + 12) = v25;
      if ( !a6 )
        v37 = 720911;
      *(_QWORD *)(a3 + 112) = Pool2;
      if ( a6 )
      {
        *(_DWORD *)(Pool2 + 16) |= 1u;
        *(_DWORD *)(Pool2 + 20) = 0;
      }
      v38 = *(_QWORD *)(a3 + 184);
      *(_BYTE *)(v38 - 72) = 15;
      *(_DWORD *)(v38 - 48) = v37;
      *(_DWORD *)(v38 - 56) = v32;
      v39 = *(_QWORD *)(a3 + 184);
      *(_QWORD *)(v39 - 16) = HidpInterruptWriteComplete;
      *(_QWORD *)(v39 - 8) = v10;
      *(_BYTE *)(v39 - 69) = -32;
      if ( v12 )
      {
        v34 = *(_QWORD *)(v7 + 136);
        if ( v34 )
        {
          IoIncrementKeepAliveCount(*(_QWORD *)(v7 + 96));
          _InterlockedIncrement((volatile signed __int32 *)(v7 + 144));
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qdqqdL(*(_QWORD *)(a1 + 672), v34, v35, v36);
      v13 = HidpCallDriver(*(_QWORD *)a1, a3);
      *a7 = 1;
    }
    else
    {
      v13 = -1073741670;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v34) = 2;
        WPP_RECORDER_SF_qdqqd(
          *(_QWORD *)(a1 + 672),
          v34,
          8,
          100,
          (__int64)&WPP_33212a2010d935d8acb04538133ca1fc_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
          *(_DWORD *)(v10 + 8),
          *(_QWORD *)(v10 + 48),
          a3,
          154);
      }
    }
  }
  else
  {
    v13 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qdqqdHDd(*(_QWORD *)(a1 + 672), v30, (_DWORD)v21, v22);
  }
  return v13;
}
