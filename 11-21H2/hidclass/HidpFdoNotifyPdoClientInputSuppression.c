/*
 * XREFs of HidpFdoNotifyPdoClientInputSuppression @ 0x1C0012F28
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C00065F0 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     HidFdoRunTimePolicyEngine @ 0x1C0008430 (HidFdoRunTimePolicyEngine.c)
 *     WPP_RECORDER_SF_qdqdLLll @ 0x1C00136E4 (WPP_RECORDER_SF_qdqdLLll.c)
 */

void __fastcall HidpFdoNotifyPdoClientInputSuppression(__int64 a1, __int64 a2, char a3)
{
  KSPIN_LOCK *v3; // r14
  int v7; // r9d
  KIRQL v8; // si
  int v9; // eax
  int v10; // r8d
  bool v11; // bp
  KIRQL v12; // [rsp+A0h] [rbp+18h] BYREF

  v3 = (KSPIN_LOCK *)(a1 + 1792);
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1792));
  v8 = v12;
  v9 = *(_DWORD *)(a2 + 268);
  if ( a3 )
  {
    *(_DWORD *)(a2 + 268) = v9 - 1;
    v10 = *(_DWORD *)(a1 + 1772) - 1;
    *(_DWORD *)(a1 + 1772) = v10;
    v11 = v10 == 0;
  }
  else
  {
    *(_DWORD *)(a2 + 268) = v9 + 1;
    v10 = *(_DWORD *)(a1 + 1772) + 1;
    *(_DWORD *)(a1 + 1772) = v10;
    v11 = v10 == 1;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qdqdLLll(*(_QWORD *)(a1 + 672), *(_QWORD *)(a2 + 64), v10, v7);
  if ( v11 )
  {
    HidFdoRunTimePolicyEngine(a1, &v12);
    v8 = v12;
  }
  KeReleaseSpinLock(v3, v8);
}
