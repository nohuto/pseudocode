/*
 * XREFs of PciFpbInitializeResourceDescriptor @ 0x1C0073394
 * Callers:
 *     PciFpbPdoInitializeNode @ 0x1C00727CC (PciFpbPdoInitializeNode.c)
 *     PciFpbArbiterInitialize @ 0x1C0072C80 (PciFpbArbiterInitialize.c)
 *     PciFpbReleaseBusNumberRange @ 0x1C00733F8 (PciFpbReleaseBusNumberRange.c)
 *     PciFpbpClearBusNumberDecodeUpstream @ 0x1C0073AB0 (PciFpbpClearBusNumberDecodeUpstream.c)
 *     PciFpbpRemoveBusNumbers @ 0x1C0073EF8 (PciFpbpRemoveBusNumbers.c)
 * Callees:
 *     <none>
 */

void __fastcall PciFpbInitializeResourceDescriptor(int a1, __int64 a2)
{
  int v2; // ecx
  _RTL_BITMAP *v3; // rbx

  *(_DWORD *)a2 = a1;
  v2 = a1 - 1;
  if ( v2 )
  {
    if ( (unsigned int)(v2 - 1) <= 1 )
    {
      *(_QWORD *)(a2 + 16) = 0LL;
      *(_QWORD *)(a2 + 16) = a2 + 8;
      *(_QWORD *)(a2 + 8) = a2 + 8;
    }
  }
  else
  {
    v3 = (_RTL_BITMAP *)(a2 + 8);
    RtlInitializeBitMap((PRTL_BITMAP)(a2 + 8), (PULONG)(a2 + 24), 0x100u);
    RtlSetAllBits(v3);
  }
}
