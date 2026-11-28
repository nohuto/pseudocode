/*
 * XREFs of USBPORT_HcReconnectRootHubPorts @ 0x1C003738C
 * Callers:
 *     USBPORT_HcReset @ 0x1C0028E14 (USBPORT_HcReset.c)
 * Callees:
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1C00084A0 (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     __security_check_cookie @ 0x1C00190C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019280 (_guard_dispatch_icall_nop.c)
 */

void __fastcall USBPORT_HcReconnectRootHubPorts(__int64 a1)
{
  ULONG_PTR v1; // rbx
  unsigned int v3; // edi
  KIRQL v4; // al
  unsigned __int16 v5; // dx
  __int128 v6; // [rsp+20h] [rbp-38h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v6 = 0LL;
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)(v1 + 1096) + 304LL))(*(_QWORD *)(v1 + 1088), &v6);
  v3 = v6;
  if ( (unsigned int)v6 > 0x10 )
    v3 = 16;
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4704));
  v5 = 0;
  if ( *(_BYTE *)(v1 + 6004) )
  {
    *(_BYTE *)(v1 + 6004) = 0;
    if ( v3 )
    {
      do
      {
        if ( v5 < 0x10u )
          *(_DWORD *)(v1 + 4LL * v5 + 6008) = 0x10000;
        ++v5;
      }
      while ( v5 < v3 );
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4704), v4);
    USBPORT_Ev_Rh_IntrEp_Invalidate(a1);
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4704), v4);
  }
}
