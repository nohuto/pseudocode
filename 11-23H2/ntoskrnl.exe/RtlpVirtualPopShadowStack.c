/*
 * XREFs of RtlpVirtualPopShadowStack
 * Callers:
 *     RtlpUnwindEpilogue
 *     RtlpUnwindPrologue
 *     RtlpxVirtualUnwind
 * Callees:
 *     RtlLocateExtendedFeature2
 */

void __fastcall RtlpVirtualPopShadowStack(__int64 a1, int a2, int a3)
{
  _QWORD *ExtendedFeature2; // rax

  if ( a2 )
  {
    if ( (*(_DWORD *)(a1 + 48) & 0x100040) == 0x100040 )
    {
      ExtendedFeature2 = RtlLocateExtendedFeature2((PCONTEXT_EX)(a1 + 1232), 0xBu, &SharedUserData.XState, 0LL);
      if ( ExtendedFeature2 )
      {
        if ( (*(_BYTE *)ExtendedFeature2 & 1) != 0 )
        {
          ExtendedFeature2[1] += (unsigned int)(8 * a2);
        }
      }
    }
  }
  if ( a3 )
  {
    if ( (*(_DWORD *)(a1 + 48) & 0x100080) == 0x100080 )
    {
      *(_QWORD *)(*(int *)(a1 + 1256) + a1 + 1232) += (unsigned int)(8 * a3);
    }
  }
}
