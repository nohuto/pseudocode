/*
 * XREFs of HidpFdoNotifyPdoClientInputSuppressionWithLock @ 0x1C0013534
 * Callers:
 *     HidpFdoNotifyPdoClientInputSuppression @ 0x1C0013498 (HidpFdoNotifyPdoClientInputSuppression.c)
 *     HidpFdoUpdateOpenCounts @ 0x1C00137A0 (HidpFdoUpdateOpenCounts.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqdLLll @ 0x1C0013CC4 (WPP_RECORDER_SF_qdqdLLll.c)
 */

bool __fastcall HidpFdoNotifyPdoClientInputSuppressionWithLock(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 a4)
{
  bool v4; // bl
  int v5; // eax
  bool v6; // zf
  int v7; // eax

  v4 = 0;
  if ( a4 != _InterlockedExchange((volatile __int32 *)(a3 + 148), a4) )
  {
    v5 = *(_DWORD *)(a2 + 268);
    if ( a4 )
    {
      *(_DWORD *)(a2 + 268) = v5 - 1;
      v6 = (*(_DWORD *)(a1 + 1772))-- == 1;
      v4 = v6;
    }
    else
    {
      *(_DWORD *)(a2 + 268) = v5 + 1;
      v7 = *(_DWORD *)(a1 + 1772) + 1;
      *(_DWORD *)(a1 + 1772) = v7;
      v4 = v7 == 1;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qdqdLLll(*(_QWORD *)(a1 + 672), *(_QWORD *)(a2 + 64), a3, a4);
  return v4;
}
