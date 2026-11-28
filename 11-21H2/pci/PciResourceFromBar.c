/*
 * XREFs of PciResourceFromBar @ 0x1C0002744
 * Callers:
 *     PciType0_GetResources @ 0x1C00038B0 (PciType0_GetResources.c)
 *     PciType1_GetResources @ 0x1C000BFA0 (PciType1_GetResources.c)
 *     PciType2_GetResources @ 0x1C0029BE0 (PciType2_GetResources.c)
 *     PciPreScanAddChildRequirementsToBridgeRequirements @ 0x1C0050600 (PciPreScanAddChildRequirementsToBridgeRequirements.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciResourceFromBar(int a1, int a2, __int64 a3, __int64 a4)
{
  char v4; // r10
  int v5; // eax
  unsigned int v6; // ecx

  v4 = *(_BYTE *)(a3 + 1);
  *(_BYTE *)a4 = v4;
  if ( *(_BYTE *)(a3 + 1) )
  {
    *(_WORD *)(a4 + 2) = *(_WORD *)(a3 + 4);
    *(_BYTE *)(a4 + 1) = *(_BYTE *)(a3 + 2);
    v5 = *(_DWORD *)(a3 + 8);
    *(_QWORD *)(a4 + 4) = 0LL;
    *(_DWORD *)(a4 + 12) = v5;
    if ( v4 == 1 )
    {
      v6 = a1 & 0xFFFFFFFC;
    }
    else
    {
      if ( ((v4 - 3) & 0xFB) != 0 )
      {
LABEL_8:
        *(_BYTE *)a4 &= -(*(_QWORD *)(a4 + 4) != 0LL);
        return 0LL;
      }
      if ( (a1 & 6) == 4 )
        *(_DWORD *)(a4 + 8) = a2;
      v6 = a1 & 0xFFFFFFF0;
    }
    *(_DWORD *)(a4 + 4) = v6;
    goto LABEL_8;
  }
  return 0LL;
}
