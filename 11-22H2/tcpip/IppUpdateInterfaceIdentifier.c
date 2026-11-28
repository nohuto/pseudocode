/*
 * XREFs of IppUpdateInterfaceIdentifier @ 0x1C017FA58
 * Callers:
 *     IppUpdateInterface @ 0x1C0092DB0 (IppUpdateInterface.c)
 * Callees:
 *     IppRandomizeIdentifier @ 0x1C008E968 (IppRandomizeIdentifier.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C017EF1C (IppRegenerateLinkLayerSuffixAddresses.c)
 */

void __fastcall IppUpdateInterfaceIdentifier(__int64 a1, char a2)
{
  __int64 v2; // r8
  __int64 v4; // rax

  v2 = *(_QWORD *)(a1 + 48);
  if ( !a2 )
  {
    v4 = *(_QWORD *)(v2 + 72);
    if ( *(_QWORD *)(a1 + 536) == v4 )
      return;
    *(_QWORD *)(a1 + 536) = v4;
    goto LABEL_7;
  }
  if ( *(_QWORD *)(a1 + 536) == *(_QWORD *)(v2 + 72) && IppRandomizeIdentifier(a1) )
LABEL_7:
    IppRegenerateLinkLayerSuffixAddresses(a1);
}
