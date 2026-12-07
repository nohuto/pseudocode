/*
 * XREFs of Controller_GetFrameNumber
 * Callers:
 *     Controller_CheckForFrameOverlowEventFromIsr
 *     Controller_DetectFrameMicroframeBoundary
 *     Controller_TranslateFrameNumberToQpcValue
 *     Isoch_ProcessTransferRingEmptyEvent
 * Callees:
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall Controller_GetFrameNumber(__int64 a1, int a2, unsigned int *a3, int *a4)
{
  signed __int64 v7; // rdx
  unsigned int v8; // ebx
  unsigned int v9; // ebx
  unsigned int v10; // r8d
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rtt
  int v13; // eax
  unsigned int v14; // ecx
  unsigned int v15; // ebx
  unsigned int v17; // eax
  char v18[4]; // [rsp+28h] [rbp-10h]

  v7 = (signed __int64)(SharedUserData.TickCountQuad * *(unsigned int *)(a1 + 844)) / 10000;
  v8 = a2 + **(_DWORD **)(*(_QWORD *)(a1 + 88) + 40LL);
  if ( a4 )
  {
    *a4 = v8 & 7;
  }
  v9 = v8 >> 3;
  v10 = v9 & 0x7FF;
  if ( a3 )
  {
    *a3 = v10;
  }
  _m_prefetchw((const void *)(a1 + 832));
  v11 = *(_QWORD *)(a1 + 832);
  do
  {
    v12 = v11;
    v11 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 832), v11, v11);
  }
  while ( v12 != v11 );
  v13 = v7 + ((_DWORD)v11 << 11) - (v11 >> 21);
  v14 = v13 & 0x7FF;
  v15 = v13 ^ ((unsigned __int16)v13 ^ (unsigned __int16)v9) & 0x7FF;
  if ( v14 < v10 )
  {
    v17 = v15 - 2048;
    if ( v10 - v14 <= 0x400 )
    {
      v17 = v15;
    }
    v15 = v17;
  }
  else if ( v14 - v10 > 0x400 )
  {
    v15 += 2048;
  }
  _InterlockedExchange64((volatile __int64 *)(a1 + 832), ((unsigned __int64)v15 >> 11) | ((v7 - (v15 & 0x7FF)) << 21));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    *(_DWORD *)v18 = v15;
    WPP_RECORDER_SF_D(
      *(PVOID *)(a1 + 72),
      5u,
      4u,
      0xD9u,
      (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
      *(_DWORD *)v18);
  }
  return v15;
}
