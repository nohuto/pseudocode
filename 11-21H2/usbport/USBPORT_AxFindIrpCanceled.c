/*
 * XREFs of USBPORT_AxFindIrpCanceled @ 0x1C0032CB4
 * Callers:
 *     USBPORT_AxCsqCompleteCanceledIrp @ 0x1C00323A0 (USBPORT_AxCsqCompleteCanceledIrp.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 */

_QWORD *__fastcall USBPORT_AxFindIrpCanceled(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rsi
  _QWORD *v5; // rbx
  __int64 v6; // r8
  __int64 v7; // rcx
  _QWORD **v8; // rsi
  _QWORD *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  v5 = 0LL;
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  v6 = *(_QWORD *)(*(_QWORD *)(v2 + 16) + 64LL);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = 0LL;
    *(_DWORD *)v7 = 1044609089;
    *(_QWORD *)(v7 + 8) = a2;
  }
  v8 = (_QWORD **)(v2 + 4552);
  v9 = *v8;
  while ( v9 != v8 )
  {
    v5 = v9 - 6;
    USBPORT_AssertSig((ULONG_PTR)(v9 - 6), *((_DWORD *)v9 + 4), 0x58726261u);
    v10 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v10 + 40) )
    {
      v11 = *(_QWORD *)(v10 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
      *(_DWORD *)v11 = 591624257;
      *(_QWORD *)(v11 + 8) = a2;
      *(_QWORD *)(v11 + 16) = v5;
      *(_QWORD *)(v11 + 24) = v5[10];
    }
    if ( v5[10] == a2 )
      break;
    v9 = (_QWORD *)*v9;
    v5 = 0LL;
  }
  return v5;
}
