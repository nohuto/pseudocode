/*
 * XREFs of AllocateIdleIrp @ 0x1C0009BD0
 * Callers:
 *     USBC_AddDevice @ 0x1C0025680 (USBC_AddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00048E0 (WPP_RECORDER_SF_d.c)
 */

__int64 __fastcall AllocateIdleIrp(__int64 a1)
{
  unsigned int v2; // edi
  PIRP Irp; // rax
  int v4; // edx

  v2 = 0;
  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 40) + 76LL), 0);
  if ( Irp )
  {
    _InterlockedExchange64((volatile __int64 *)(a1 + 656), (__int64)Irp);
  }
  else
  {
    v2 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v4,
        8,
        66,
        (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
        154);
    }
  }
  return v2;
}
