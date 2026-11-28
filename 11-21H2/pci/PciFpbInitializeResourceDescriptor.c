/*
 * XREFs of PciFpbInitializeResourceDescriptor @ 0x1C006F77C
 * Callers:
 *     PciFpbPdoInitializeNode @ 0x1C006ED6C (PciFpbPdoInitializeNode.c)
 *     PciFpbArbiterInitialize @ 0x1C006F1FC (PciFpbArbiterInitialize.c)
 *     PciFpbReleaseBusNumberRange @ 0x1C006F7DC (PciFpbReleaseBusNumberRange.c)
 *     PciFpbpClearBusNumberDecodeUpstream @ 0x1C006FE8C (PciFpbpClearBusNumberDecodeUpstream.c)
 *     PciFpbpRemoveBusNumbers @ 0x1C00702C0 (PciFpbpRemoveBusNumbers.c)
 * Callees:
 *     <none>
 */

void __fastcall PciFpbInitializeResourceDescriptor(int a1, __int64 a2)
{
  _RTL_BITMAP *v2; // rbx

  *(_DWORD *)a2 = a1;
  if ( a1 == 1 )
  {
    v2 = (_RTL_BITMAP *)(a2 + 8);
    RtlInitializeBitMap((PRTL_BITMAP)(a2 + 8), (PULONG)(a2 + 24), 0x100u);
    RtlSetAllBits(v2);
  }
  else if ( (unsigned int)(a1 - 2) <= 1 )
  {
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 16) = a2 + 8;
    *(_QWORD *)(a2 + 8) = a2 + 8;
  }
}
