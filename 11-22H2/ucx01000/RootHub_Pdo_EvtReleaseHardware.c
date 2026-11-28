/*
 * XREFs of RootHub_Pdo_EvtReleaseHardware @ 0x1C00159F0
 * Callers:
 *     <none>
 * Callees:
 *     Etw_UcxRootHubRelease @ 0x1C0021D10 (Etw_UcxRootHubRelease.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RootHub_Pdo_EvtReleaseHardware(__int64 a1)
{
  __int64 v1; // rdi
  KIRQL v2; // al
  __int64 v3; // rsi

  v1 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C002A8E8)
                 + 8);
  Etw_UcxRootHubRelease(0LL, v1);
  if ( *(_QWORD *)(v1 + 400) )
  {
    if ( qword_1C002C1F8 )
      qword_1C002C1F8();
    *(_QWORD *)(v1 + 400) = 0LL;
  }
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 344));
  v3 = *(_QWORD *)(v1 + 384);
  *(_QWORD *)(v1 + 384) = 0LL;
  *(_BYTE *)(v1 + 376) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 344), v2);
  if ( v3 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v3);
  return 0LL;
}
