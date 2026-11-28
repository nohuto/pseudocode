/*
 * XREFs of HidpStartAllPingPongs @ 0x1C0009480
 * Callers:
 *     HidpFdoPowerCompletion @ 0x1C0005040 (HidpFdoPowerCompletion.c)
 *     HidpFdoQueryDeviceRelations @ 0x1C0010BE4 (HidpFdoQueryDeviceRelations.c)
 *     HidpFdoStartDevice @ 0x1C0032F54 (HidpFdoStartDevice.c)
 * Callees:
 *     HidpSubmitInterruptRead @ 0x1C0008F40 (HidpSubmitInterruptRead.c)
 *     WPP_RECORDER_SF_qLd @ 0x1C001A030 (WPP_RECORDER_SF_qLd.c)
 *     WPP_RECORDER_SF_qq @ 0x1C001A27C (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qqds @ 0x1C001A3A4 (WPP_RECORDER_SF_qqds.c)
 */

__int64 __fastcall HidpStartAllPingPongs(__int64 a1, int a2, int a3)
{
  unsigned int v3; // edi
  int v5; // r14d
  PVOID v7; // rcx
  unsigned int v8; // eax
  __int64 v9; // r8
  __int64 v10; // r10
  __int64 v11; // rcx
  unsigned int i; // ebp
  __int64 v13; // rsi
  __int64 v14; // rax
  int v15; // edx
  char v16; // r15
  const char *v17; // rcx
  char v18; // [rsp+90h] [rbp+8h] BYREF

  v3 = 0;
  v5 = 0;
  if ( *(_BYTE *)(a1 + 412) )
    return 0LL;
  if ( *(_DWORD *)(a1 + 364) != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qLd(*(_QWORD *)(a1 + 688), a2, a3, a2);
    return 3221225860LL;
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 280), 2, 1) != 1 )
    return 0LL;
  switch ( a2 )
  {
    case 0:
      _InterlockedExchange64((volatile __int64 *)(a1 + 2056), 0LL);
      _InterlockedExchange64((volatile __int64 *)(a1 + 2072), 0LL);
LABEL_13:
      _InterlockedExchange64((volatile __int64 *)(a1 + 2064), 0LL);
      break;
    case 1:
      _InterlockedExchange64((volatile __int64 *)(a1 + 2072), 0LL);
      break;
    case 2:
      goto LABEL_13;
  }
  v7 = *(PVOID *)(a1 + 152);
  if ( v7 )
  {
    if ( v7 != MmBadPointer )
    {
      v8 = *(_DWORD *)(a1 + 168);
      if ( v8 )
      {
        v9 = 0LL;
        v10 = v8;
        while ( 1 )
        {
          v11 = *(_QWORD *)(a1 + 152);
          if ( !a2 )
            break;
          if ( a2 == 1 )
          {
            _InterlockedExchange64((volatile __int64 *)(v9 + v11 + 400), 0LL);
          }
          else if ( a2 == 2 )
          {
            _InterlockedExchange64((volatile __int64 *)(v9 + v11 + 392), 0LL);
LABEL_24:
            _InterlockedExchange64((volatile __int64 *)(v9 + v11 + 408), 0LL);
          }
          v9 += 424LL;
          if ( !--v10 )
            goto LABEL_26;
        }
        _InterlockedExchange64((volatile __int64 *)(v9 + v11 + 384), 0LL);
        _InterlockedExchange64((volatile __int64 *)(v9 + v11 + 392), 0LL);
        _InterlockedExchange64((volatile __int64 *)(v9 + v11 + 400), 0LL);
        goto LABEL_24;
      }
    }
  }
LABEL_26:
  for ( i = 0; i < *(_DWORD *)(a1 + 232); ++i )
  {
    v13 = 224LL * i;
    v14 = *(_QWORD *)(a1 + 240);
    v18 = 0;
    if ( *(_DWORD *)(v13 + v14 + 60) )
    {
      *(_DWORD *)(v13 + v14 + 4) = 2;
      KeResetEvent((PRKEVENT)(v13 + *(_QWORD *)(a1 + 240) + 56LL));
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_qq(
          *(_QWORD *)(a1 + 688),
          5,
          5,
          38,
          (__int64)&WPP_bd61c7f72cc836e51daeaa4d8e68466b_Traceguids,
          *(_QWORD *)a1,
          *(_QWORD *)(v13 + *(_QWORD *)(a1 + 240) + 8));
      v5 = HidpSubmitInterruptRead(a1, v13 + *(_QWORD *)(a1 + 240), &v18);
      if ( v5 < 0 )
      {
        v16 = v18;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v17 = "TRUE";
          if ( !v18 )
            v17 = "FALSE";
          LOBYTE(v15) = 3;
          WPP_RECORDER_SF_qqds(
            *(_QWORD *)(a1 + 688),
            v15,
            5,
            39,
            (__int64)&WPP_bd61c7f72cc836e51daeaa4d8e68466b_Traceguids,
            *(_QWORD *)a1,
            *(_QWORD *)(v13 + *(_QWORD *)(a1 + 240) + 8),
            v5,
            (__int64)v17);
        }
        if ( !v16 )
          break;
        v5 = 0;
      }
    }
  }
  if ( v5 != 259 )
    return (unsigned int)v5;
  return v3;
}
