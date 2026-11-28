/*
 * XREFs of USBPORT_Xdpc_InitDpc @ 0x1C0027564
 * Callers:
 *     USBPORT_XdpcInitialize @ 0x1C0027370 (USBPORT_XdpcInitialize.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C0010468 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_TxAcquireLock @ 0x1C0010CF0 (USBPORT_TxAcquireLock.c)
 */

void __fastcall USBPORT_Xdpc_InitDpc(__int64 a1, int **a2, KDEFERRED_ROUTINE *a3, int *a4)
{
  int *v4; // rdi
  KIRQL v9; // al
  KIRQL v10; // r15
  int *v11; // rdi
  int **v12; // rax

  v4 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v4, *v4, 0x4F444648u);
  v9 = USBPORT_TxAcquireLock(a1, (__int64)a2);
  *((_DWORD *)a2 + 74) = 0;
  *((_DWORD *)a2 + 79) = 7;
  v10 = v9;
  KeInitializeDpc((PRKDPC)(a2 + 3), a3, a2);
  KeInitializeThreadedDpc((PRKDPC)(a2 + 11), a3, a2);
  a2[30] = 0LL;
  v11 = v4 + 1094;
  a2[31] = 0LL;
  v12 = (int **)*((_QWORD *)v11 + 1);
  if ( *v12 != v11 )
    __fastfail(3u);
  *a2 = v11;
  a2[1] = (int *)v12;
  *v12 = (int *)a2;
  *((_QWORD *)v11 + 1) = a2;
  *((_DWORD *)a2 + 74) = 0;
  a2[38] = a4;
  *((_DWORD *)a2 + 4) = 1668310104;
  a2[27] = (int *)a1;
  *((_DWORD *)a2 + 78) = 1000;
  USBPORT_ReleaseEpListLock(a1, v10);
}
