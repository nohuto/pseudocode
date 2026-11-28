/*
 * XREFs of USBPORT_Core_CheckTimeout @ 0x1C0018B04
 * Callers:
 *     USBPORT_Core_TimeoutAllTransfers @ 0x1C0001160 (USBPORT_Core_TimeoutAllTransfers.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 */

char __fastcall USBPORT_Core_CheckTimeout(__int64 a1, ULONG_PTR a2)
{
  char v4; // si
  __int64 v5; // rax
  __int64 v6; // r8
  __int64 v7; // rdx

  v4 = 0;
  USBPORT_AssertSig(a2, *(_DWORD *)a2, 0x6F6D7455u);
  v5 = MEMORY[0xFFFFF78000000320];
  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v7 + 8) = SHIDWORD(v5);
    *(_QWORD *)(v7 + 16) = (unsigned int)v5;
    *(_DWORD *)v7 = 1265593716;
    *(_QWORD *)(v7 + 24) = a2;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0xFFFFFFFD) != 0 && v5 > *(_QWORD *)(a2 + 40) )
  {
    v4 = 1;
    *(_DWORD *)(a2 + 16) = 2;
  }
  return v4;
}
