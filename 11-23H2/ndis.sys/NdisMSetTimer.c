/*
 * XREFs of NdisMSetTimer
 * Callers:
 *     ?ndisMTimerDpc@@YAXPEAU_KDPC@@PEAX11@Z
 *     NdisSetPeriodicTimer
 *     NdisSetTimer
 *     NdisSetTimerEx
 * Callees:
 *     WPP_RECORDER_SF_qql
 */

BOOLEAN __fastcall NdisMSetTimer(__int64 a1, __int64 a2)
{
  int v3; // esi
  __int64 v4; // rcx
  __int64 v5; // rbx
  KIRQL v6; // al
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rcx
  char v11[4]; // [rsp+38h] [rbp-10h]

  v3 = a2;
  v4 = *(_QWORD *)(a1 + 144);
  v5 = -10000LL * (int)a2;
  if ( (*(_BYTE *)(*(_QWORD *)(v4 + 3760) + 26LL) & 2) != 0 )
  {
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 1880));
    v7 = *(_QWORD *)(a1 + 144);
    v8 = *(_QWORD *)(v7 + 560);
    v9 = v8;
    if ( v8 )
    {
      while ( v9 != a1 )
      {
        v9 = *(_QWORD *)(v9 + 152);
        if ( !v9 )
        {
          goto LABEL_5;
        }
      }
    }
    else
    {
LABEL_5:
      *(_QWORD *)(a1 + 152) = v8;
      *(_QWORD *)(v7 + 560) = a1;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 144) + 1880LL), v6);
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v11 = v3;
    WPP_RECORDER_SF_qql(
      WPP_GLOBAL_Control->AutoLogContext,
      a2,
      0xCu,
      0xAu,
      (LPGUID)&WPP_a2b6dbcfb567359ff6487843a1f14dac_Traceguids,
      *(_QWORD *)(a1 + 144),
      a1,
      *(_DWORD *)v11);
  }
  return KeSetTimer((PKTIMER)a1, (LARGE_INTEGER)v5, (PKDPC)(a1 + 64));
}
