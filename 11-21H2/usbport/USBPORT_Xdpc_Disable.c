/*
 * XREFs of USBPORT_Xdpc_Disable @ 0x1C0027428
 * Callers:
 *     USBPORT_StopDevice @ 0x1C002A480 (USBPORT_StopDevice.c)
 * Callees:
 *     USBPORT_Xdpc_iSetState @ 0x1C0004520 (USBPORT_Xdpc_iSetState.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C0010468 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_TxAcquireLock @ 0x1C0010CF0 (USBPORT_TxAcquireLock.c)
 */

void __fastcall USBPORT_Xdpc_Disable(__int64 a1, int *a2)
{
  KIRQL v4; // al
  int v5; // edx
  KIRQL v6; // si
  int v7; // r9d

  USBPORT_AssertSig((ULONG_PTR)a2, a2[4], 0x63706458u);
  v4 = USBPORT_TxAcquireLock(a1, (__int64)a2);
  v5 = a2[79];
  v6 = v4;
  if ( !v5 )
    goto LABEL_11;
  v7 = 7;
  if ( v5 == 1 )
  {
LABEL_10:
    USBPORT_Xdpc_iSetState(a1, (__int64)a2, 2, v7);
    goto LABEL_11;
  }
  if ( v5 == 2 )
  {
    v7 = 6;
    goto LABEL_10;
  }
  if ( v5 <= 2 )
    goto LABEL_11;
  if ( v5 <= 4 )
  {
    v7 = 5;
    goto LABEL_10;
  }
  if ( v5 == 7 )
    goto LABEL_10;
LABEL_11:
  a2[74] = 0;
  USBPORT_ReleaseEpListLock(a1, v6);
}
