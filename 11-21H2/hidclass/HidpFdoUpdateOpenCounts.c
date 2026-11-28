/*
 * XREFs of HidpFdoUpdateOpenCounts @ 0x1C00131F0
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001110 (HidpIrpMajorClose.c)
 *     HidpIrpMajorCreate @ 0x1C0001F70 (HidpIrpMajorCreate.c)
 *     HidpFdoRemoveDevice @ 0x1C0032D40 (HidpFdoRemoveDevice.c)
 * Callees:
 *     HidFdoRunTimePolicyEngine @ 0x1C0008430 (HidFdoRunTimePolicyEngine.c)
 *     WPP_RECORDER_SF_qsL @ 0x1C0008E50 (WPP_RECORDER_SF_qsL.c)
 *     WPP_RECORDER_SF_qdqsLLLL @ 0x1C0013888 (WPP_RECORDER_SF_qdqsLLLL.c)
 */

__int64 __fastcall HidpFdoUpdateOpenCounts(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  KSPIN_LOCK *v5; // r15
  char v8; // bp
  KIRQL v11; // al
  int v12; // r8d
  int v13; // r9d
  int v14; // edx
  unsigned int v15; // esi
  KIRQL NewIrql; // [rsp+A0h] [rbp+8h] BYREF

  v5 = (KSPIN_LOCK *)(a1 + 1792);
  v8 = 0;
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1792));
  LOBYTE(v14) = a5;
  NewIrql = v11;
  if ( a5 )
  {
    if ( a2 )
      ++*(_DWORD *)(a2 + 352);
    if ( a3 )
    {
      ++*(_DWORD *)(a3 + 136);
      ++*(_DWORD *)(a3 + 268);
      if ( ++*(_DWORD *)(a1 + 1772) == 1 )
        v8 = 1;
    }
    v15 = *(_DWORD *)(a1 + 248) + 1;
    *(_DWORD *)(a1 + 248) = v15;
    if ( v15 == 2 )
      v8 = 1;
    goto LABEL_17;
  }
  v12 = -1;
  if ( a2 )
    --*(_DWORD *)(a2 + 352);
  if ( a3 )
  {
    --*(_DWORD *)(a3 + 136);
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a4 + 148), 0, 0) )
    {
      --*(_DWORD *)(a3 + 268);
      if ( (*(_DWORD *)(a1 + 1772))-- == 1 )
        v8 = 1;
    }
  }
  v15 = *(_DWORD *)(a1 + 248) - 1;
  *(_DWORD *)(a1 + 248) = v15;
  if ( v15 != 1 )
  {
LABEL_17:
    if ( !v8 )
      goto LABEL_24;
  }
  if ( a3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qdqsLLLL(*(_QWORD *)(a1 + 672), *(_QWORD *)(*(_QWORD *)(a3 + 64) + 32LL), v12, v13);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qsL(*(_QWORD *)(a1 + 672), v14, v12, v13);
  }
  HidFdoRunTimePolicyEngine(a1, &NewIrql);
LABEL_24:
  KeReleaseSpinLock(v5, NewIrql);
  return v15;
}
