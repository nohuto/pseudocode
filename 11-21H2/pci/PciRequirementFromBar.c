/*
 * XREFs of PciRequirementFromBar @ 0x1C0002D74
 * Callers:
 *     PciType1_GetRequirements @ 0x1C000BCB0 (PciType1_GetRequirements.c)
 *     PciGetRequirementsForVfs @ 0x1C000CDE4 (PciGetRequirementsForVfs.c)
 *     PciType2_GetRequirements @ 0x1C0029930 (PciType2_GetRequirements.c)
 *     PciPreScanAddChildRequirementsToBridgeRequirements @ 0x1C0050600 (PciPreScanAddChildRequirementsToBridgeRequirements.c)
 * Callees:
 *     PciGetLengthFromBar @ 0x1C0003DF4 (PciGetLengthFromBar.c)
 */

__int64 __fastcall PciRequirementFromBar(unsigned int a1, unsigned int a2, __int64 a3, char *a4)
{
  __int64 v4; // rbp
  char v7; // si
  UCHAR v9; // di
  __int64 v10; // rcx
  ULONGLONG LengthFromBar; // rax
  struct _IO_RESOURCE_DESCRIPTOR *v12; // r10
  __int64 v13; // r11
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int16 v16; // ax

  v4 = a2;
  v7 = 0;
  if ( a4 )
    *a4 = 0;
  if ( (a1 & 0xFFFFFFFE) == 0 )
  {
    *(_WORD *)a3 = 0;
    *(_WORD *)(a3 + 4) = 0;
    return 0LL;
  }
  if ( (a1 & 1) != 0 )
  {
    *(_BYTE *)(a3 + 1) = 1;
    v16 = 305;
    v9 = 1;
LABEL_18:
    *(_WORD *)(a3 + 4) = v16;
    goto LABEL_8;
  }
  *(_BYTE *)(a3 + 1) = 3;
  *(_WORD *)(a3 + 4) = 128;
  v9 = 3;
  if ( (a1 & 8) != 0 )
  {
    v16 = 132;
    goto LABEL_18;
  }
LABEL_8:
  *(_BYTE *)(a3 + 2) = 1;
  if ( v9 != 3 || (v10 = a2, (a1 & 6) != 4) )
    v10 = 0LL;
  LengthFromBar = PciGetLengthFromBar(v10, a1);
  v14 = v13;
  if ( v9 == 3 )
  {
    v15 = v13 & 6;
    if ( v15 == 4 )
    {
      v7 = 1;
      v14 = (v4 << 32) | v13;
    }
    else if ( v15 == 2 )
    {
      v14 = v13 & 0xFFFFF;
    }
  }
  if ( RtlIoEncodeMemIoResource(v12, v9, LengthFromBar, LengthFromBar, 0LL, v14 | (LengthFromBar - 1)) >= 0 )
  {
    if ( a4 )
      *a4 = v7;
    return 0LL;
  }
  return 3221225473LL;
}
