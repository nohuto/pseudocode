/*
 * XREFs of PciFpbInitializeResourceDescriptor
 * Callers:
 *     PciFpbArbiterInitialize
 *     PciFpbpClearBusNumberDecodeUpstream
 *     PciFpbPdoInitializeNode
 *     PciFpbpRemoveBusNumbers
 *     PciFpbReleaseBusNumberRange
 * Callees:
 *     <none>
 */

void __fastcall PciFpbInitializeResourceDescriptor(int a1, __int64 a2)
{
  int v2; // ecx
  RTL_BITMAP *v3; // rbx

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
    v3 = (RTL_BITMAP *)(a2 + 8);
    RtlInitializeBitMap((PRTL_BITMAP)(a2 + 8), (PULONG)(a2 + 24), 0x100u);
    RtlSetAllBits(v3);
  }
}
