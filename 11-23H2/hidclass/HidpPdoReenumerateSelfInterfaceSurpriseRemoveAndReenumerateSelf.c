/*
 * XREFs of HidpPdoReenumerateSelfInterfaceSurpriseRemoveAndReenumerateSelf @ 0x1C0033E40
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qdq @ 0x1C000E520 (WPP_RECORDER_SF_qdq.c)
 */

void __fastcall HidpPdoReenumerateSelfInterfaceSurpriseRemoveAndReenumerateSelf(__int64 a1)
{
  __int64 v2; // rbx

  if ( a1 && *(_BYTE *)(a1 + 24) == 1 )
  {
    v2 = *(_QWORD *)(a1 + 96);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qdq(
        *(_QWORD *)(v2 + 704),
        3,
        2,
        10,
        (__int64)&WPP_15c9e22b41b136b74da9fe0f3a565e27_Traceguids,
        *(_QWORD *)(v2 + 32),
        *(_DWORD *)(a1 + 40),
        *(_QWORD *)(a1 + 80));
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 2008));
    *(_BYTE *)(a1 + 104) = 1;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 2008));
    IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)a1, BusRelations);
  }
}
