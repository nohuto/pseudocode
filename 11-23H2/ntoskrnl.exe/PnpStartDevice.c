/*
 * XREFs of PnpStartDevice
 * Callers:
 *     PnpStartDeviceNode
 * Callees:
 *     memset
 *     PnpSendIrp
 *     PoFxPrepareDevice
 */

__int64 __fastcall PnpStartDevice(_QWORD *a1, IO_COMPLETION_ROUTINE *a2, _QWORD *a3)
{
  __int64 v6; // rdi
  __int64 v7; // r8
  __int128 v9[5]; // [rsp+30h] [rbp-58h] BYREF

  if ( a1 )
  {
    v6 = *(_QWORD *)(a1[39] + 40LL);
  }
  else
  {
    v6 = 0LL;
  }
  PoFxPrepareDevice(v6, 1);
  *(_DWORD *)(v6 + 156) = 1;
  memset(v9, 0, 0x48uLL);
  *((_QWORD *)&v9[0] + 1) = *(_QWORD *)(v6 + 416);
  *(_QWORD *)&v9[1] = *(_QWORD *)(v6 + 424);
  LOWORD(v9[0]) = 27;
  return PnpSendIrp(a1, v9, v7, a2, a3);
}
