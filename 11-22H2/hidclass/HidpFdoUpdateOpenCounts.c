/*
 * XREFs of HidpFdoUpdateOpenCounts @ 0x1C00137A0
 * Callers:
 *     HidpIrpMajorCreate @ 0x1C00022E0 (HidpIrpMajorCreate.c)
 *     HidpIrpMajorClose @ 0x1C0003020 (HidpIrpMajorClose.c)
 *     HidpFdoRemoveDevice @ 0x1C0032B00 (HidpFdoRemoveDevice.c)
 * Callees:
 *     HidFdoRunTimePolicyEngine @ 0x1C000A740 (HidFdoRunTimePolicyEngine.c)
 *     WPP_RECORDER_SF_qsL @ 0x1C000B030 (WPP_RECORDER_SF_qsL.c)
 *     HidpFdoNotifyPdoClientInputSuppressionWithLock @ 0x1C0013534 (HidpFdoNotifyPdoClientInputSuppressionWithLock.c)
 *     WPP_RECORDER_SF_qdqsLLLL @ 0x1C0013E68 (WPP_RECORDER_SF_qdqsLLLL.c)
 */

__int64 __fastcall HidpFdoUpdateOpenCounts(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, char a6)
{
  int v10; // edx
  int v11; // r8d
  int v12; // r9d
  KIRQL v13; // r12
  unsigned int *v14; // r14
  int v15; // eax
  bool v16; // di
  int v17; // eax
  unsigned int v18; // ebp
  KIRQL v20; // [rsp+A0h] [rbp+8h] BYREF

  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1792));
  v20 = v13;
  if ( a5 )
  {
    if ( a2 )
      ++*(_DWORD *)(a2 + 352);
    if ( a3 )
      ++*(_DWORD *)(a3 + 136);
    v14 = (unsigned int *)(a1 + 248);
    v15 = *(_DWORD *)(a1 + 248) + 1;
    *(_DWORD *)(a1 + 248) = v15;
    v16 = v15 == 2;
    if ( a4 )
    {
      if ( !a6 )
      {
        v16 = v15 == 2;
        if ( HidpFdoNotifyPdoClientInputSuppressionWithLock(a1, a3, a4, 0) )
          v16 = 1;
      }
    }
  }
  else
  {
    if ( a2 )
      --*(_DWORD *)(a2 + 352);
    if ( a3 )
      --*(_DWORD *)(a3 + 136);
    v14 = (unsigned int *)(a1 + 248);
    v17 = *(_DWORD *)(a1 + 248) - 1;
    *(_DWORD *)(a1 + 248) = v17;
    v16 = v17 == 1;
    if ( a4 && HidpFdoNotifyPdoClientInputSuppressionWithLock(a1, a3, a4, 1u) )
      v16 = 1;
  }
  v18 = *v14;
  if ( v16 )
  {
    if ( a3 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qdqsLLLL(*(_QWORD *)(a1 + 672), *(_QWORD *)(*(_QWORD *)(a3 + 64) + 32LL), v11, v12);
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qsL(*(_QWORD *)(a1 + 672), v10, v11, v12);
    }
    HidFdoRunTimePolicyEngine(a1, &v20);
    v13 = v20;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1792), v13);
  return v18;
}
