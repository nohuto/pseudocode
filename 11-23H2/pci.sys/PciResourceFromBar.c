/*
 * XREFs of PciResourceFromBar
 * Callers:
 *     PciPreScanAddChildRequirementsToBridgeRequirements
 *     PciType0_GetResources
 *     PciType1_GetResources
 *     PciType2_GetResources
 * Callees:
 *     <none>
 */

__int64 __fastcall PciResourceFromBar(int a1, int a2, _IO_RESOURCE_DESCRIPTOR *a3, _CM_PARTIAL_RESOURCE_DESCRIPTOR *a4)
{
  unsigned __int8 Type; // r10
  unsigned int Length; // eax
  unsigned int v6; // ecx

  Type = a3->Type;
  a4->Type = Type;
  if ( a3->Type )
  {
    a4->Flags = a3->Flags;
    a4->ShareDisposition = a3->ShareDisposition;
    Length = a3->u.Port.Length;
    a4->u.Generic.Start.QuadPart = 0LL;
    a4->u.Generic.Length = Length;
    if ( Type == 1 )
    {
      v6 = a1 & 0xFFFFFFFC;
    }
    else
    {
      if ( ((Type - 3) & 0xFB) != 0 )
      {
LABEL_8:
        a4->Type &= -(a4->u.Generic.Start.QuadPart != 0);
        return 0LL;
      }
      if ( (a1 & 6) == 4 )
      {
        a4->u.Generic.Start.HighPart = a2;
      }
      v6 = a1 & 0xFFFFFFF0;
    }
    a4->u.Generic.Start.LowPart = v6;
    goto LABEL_8;
  }
  return 0LL;
}
