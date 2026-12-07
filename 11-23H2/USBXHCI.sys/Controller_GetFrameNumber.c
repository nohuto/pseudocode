/*
 * XREFs of Controller_GetFrameNumber
 * Callers:
 *     Controller_DetectFrameMicroframeBoundary
 *     Controller_TranslateFrameNumberToQpcValue
 *     Interrupter_WdfEvtInterruptIsr
 *     Isoch_ProcessTransferRingEmptyEvent
 *     Isoch_TransferUrb_MarkLatePackets
 * Callees:
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall Controller_GetFrameNumber(__int64 a1, int a2, unsigned int *a3, int *a4)
{
  signed __int64 v7; // rdx
  unsigned int v8; // r8d
  unsigned int v9; // r8d
  unsigned __int64 v10; // rax
  unsigned int v11; // ebx
  unsigned int v12; // eax
  unsigned int v13; // r8d
  unsigned int v14; // eax

  v7 = (signed __int64)(SharedUserData.TickCountQuad * *(unsigned int *)(a1 + 444)) / 10000;
  v8 = a2 + **(_DWORD **)(*(_QWORD *)(a1 + 88) + 40LL);
  if ( a4 )
  {
    *a4 = v8 & 7;
  }
  v9 = (v8 >> 3) & 0x7FF;
  if ( a3 )
  {
    *a3 = v9;
  }
  _m_prefetchw((const void *)(a1 + 432));
  v10 = _InterlockedOr64((volatile signed __int64 *)(a1 + 432), 0LL);
  LODWORD(v10) = v7 + ((_DWORD)v10 << 11) - (v10 >> 21);
  v11 = v9 | v10 & 0xFFFFF800;
  v12 = v10 & 0x7FF;
  if ( v12 >= v9 )
  {
    if ( v12 - v9 > 0x400 )
    {
      v11 += 2048;
    }
  }
  else
  {
    v13 = v9 - v12;
    v14 = v11 - 2048;
    if ( v13 <= 0x400 )
    {
      v14 = v11;
    }
    v11 = v14;
  }
  _InterlockedExchange64((volatile __int64 *)(a1 + 432), ((unsigned __int64)v11 >> 11) | ((v7 - (v11 & 0x7FF)) << 21));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_D(*(PVOID *)(a1 + 72), 5u, 4u, 0xB1u, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids, v11);
  }
  return v11;
}
