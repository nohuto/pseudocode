/*
 * XREFs of HidpWriteReport @ 0x1C0007B30
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0008810 (HidpIrpMajorDeviceControl.c)
 *     HidpIrpMajorWrite @ 0x1C001E9F0 (HidpIrpMajorWrite.c)
 * Callees:
 *     HidpCallDriver @ 0x1C0003950 (HidpCallDriver.c)
 *     WPP_RECORDER_SF_qdqqd @ 0x1C00075C0 (WPP_RECORDER_SF_qdqqd.c)
 *     WPP_RECORDER_SF_qdqqdL @ 0x1C0007880 (WPP_RECORDER_SF_qdqqdL.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C000E760 (WPP_RECORDER_SF_qdqd.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C001C628 (TraceLoggingGetCollectionDescFailed.c)
 *     TraceLoggingGetReportIdentifierFailed @ 0x1C001C7A0 (TraceLoggingGetReportIdentifierFailed.c)
 *     WPP_RECORDER_SF_qdqqdHDd @ 0x1C001D544 (WPP_RECORDER_SF_qdqqdHDd.c)
 *     WPP_RECORDER_SF_qdqqdd @ 0x1C001D6F8 (WPP_RECORDER_SF_qdqqdd.c)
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
  __int64 v7; // rdi
  __int64 v10; // rbx
  __int64 v12; // r13
  unsigned int v13; // edi
  __int64 v14; // rcx
  __int64 v15; // r10
  __int64 v16; // r14
  unsigned int v17; // r11d
  unsigned int v18; // r9d
  __int64 v19; // rdx
  _BYTE *v20; // r9
  unsigned int v21; // r10d
  _BYTE *v22; // rax
  unsigned __int8 v23; // cl
  _BYTE *v24; // r15
  unsigned int v25; // r14d
  unsigned int v26; // r8d
  __int64 v27; // rcx
  unsigned __int8 *v28; // rdx
  int v29; // r9d
  unsigned int v30; // edx
  int v31; // r15d
  unsigned int v32; // r12d
  __int64 Pool2; // rax
  __int64 v34; // rdx
  int v35; // r8d
  int v36; // r9d
  int v37; // r15d
  __int64 v38; // rax
  __int64 v39; // rax
  int v41; // [rsp+30h] [rbp-78h]
  char v42; // [rsp+38h] [rbp-70h]
  _BYTE *v43; // [rsp+70h] [rbp-38h]
  unsigned int v44; // [rsp+C8h] [rbp+20h]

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
        v42 = *(_QWORD *)(a2 + 48);
        v41 = *(_DWORD *)(a2 + 8);
        LOBYTE(a2) = 3;
        WPP_RECORDER_SF_qdqd(
          *(_QWORD *)(a1 + 672),
          a2,
          8,
          95,
          (__int64)&WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids,
          *(_QWORD *)(v14 + 32),
          v41,
          v42,
          97);
      }
      return v13;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 168));
  }
  v15 = *(_QWORD *)(a1 + 160);
  v16 = 0LL;
  v17 = *(_DWORD *)(a2 + 8);
  if ( !v15 )
    goto LABEL_14;
  v18 = *(_DWORD *)(a1 + 168);
  v19 = 0LL;
  if ( !v18 )
    goto LABEL_14;
  while ( *(unsigned __int8 *)(v15 + 40 * v19 + 4) != v17 )
  {
    v19 = (unsigned int)(v19 + 1);
    if ( (unsigned int)v19 >= v18 )
      goto LABEL_14;
  }
  v16 = v15 + 40 * v19;
  if ( !v16 )
LABEL_14:
    TraceLoggingGetCollectionDescFailed(a1, v17);
  if ( !v16 )
    return (unsigned int)-1073741667;
  if ( !*(_WORD *)(v16 + 22) )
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
        (__int64)&WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
        *(_DWORD *)(v10 + 8),
        *(_QWORD *)(v10 + 48),
        16);
    }
    return v13;
  }
  v20 = *(_BYTE **)(a1 + 176);
  v21 = a5 - 1;
  v22 = a4 + 1;
  if ( *v20 )
  {
    v22 = a4;
    v21 = a5;
  }
  v23 = 0;
  v43 = v22;
  v44 = v21;
  if ( *v20 )
    v23 = *a4;
  v24 = 0LL;
  v25 = v23;
  if ( !v20 )
    goto LABEL_30;
  v26 = *(_DWORD *)(a1 + 184);
  v27 = 0LL;
  if ( !v26 )
    goto LABEL_30;
  while ( 1 )
  {
    v28 = &v20[8 * v27];
    if ( *v28 == v25 )
      break;
    v27 = (unsigned int)(v27 + 1);
    if ( (unsigned int)v27 >= v26 )
      goto LABEL_30;
  }
  v24 = &v20[8 * v27];
  if ( !v28 )
  {
LABEL_30:
    TraceLoggingGetReportIdentifierFailed(a1, v25);
    v21 = v44;
  }
  if ( !v24 )
  {
    v13 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v13;
    v29 = 97;
LABEL_34:
    LOBYTE(v28) = 3;
    WPP_RECORDER_SF_qdqqdd(*(_QWORD *)(a1 + 672), (_DWORD)v28, 8, v29);
    return v13;
  }
  if ( v12 && (unsigned __int8)v24[1] != *(_DWORD *)v7 )
  {
    v13 = -1073741808;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v13;
    v29 = 98;
    goto LABEL_34;
  }
  v30 = *((unsigned __int16 *)v24 + 2);
  if ( (_WORD)v30 && (v31 = *((unsigned __int16 *)v24 + 2), v21 >= v30) )
  {
    v32 = 24;
    if ( !a6 )
      v32 = 16;
    Pool2 = ExAllocatePool2(64LL, v32, 1130654024LL);
    if ( Pool2 )
    {
      *(_DWORD *)(Pool2 + 8) = v31;
      v37 = 721507;
      *(_QWORD *)Pool2 = v43;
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
          (__int64)&WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids,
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
      WPP_RECORDER_SF_qdqqdHDd(*(_QWORD *)(a1 + 672), v30, v26, (_DWORD)v20);
  }
  return v13;
}
