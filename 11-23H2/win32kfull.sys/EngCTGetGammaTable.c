/*
 * XREFs of EngCTGetGammaTable
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall EngCTGetGammaTable(ULONG ulGamma, const BYTE **pGammaTable, const BYTE **pInverseGammaTable)
{
  const BYTE *v3; // rax
  const BYTE *v4; // rcx

  if ( ulGamma < 0x44C )
  {
    v3 = (const BYTE *)&unk_1C0313930;
    v4 = (const BYTE *)&unk_1C0313930;
  }
  else if ( ulGamma < 0x4B0 )
  {
    v3 = (const BYTE *)&unk_1C0313B30;
    v4 = (const BYTE *)&unk_1C0313A30;
  }
  else if ( ulGamma < 0x514 )
  {
    v3 = (const BYTE *)&unk_1C0313830;
    v4 = (const BYTE *)&unk_1C0313730;
  }
  else if ( ulGamma < 0x578 )
  {
    v3 = (const BYTE *)&unk_1C0313D30;
    v4 = (const BYTE *)&unk_1C0313C30;
  }
  else if ( ulGamma < 0x5DC )
  {
    v3 = (const BYTE *)&unk_1C0313F30;
    v4 = (const BYTE *)&unk_1C0313E30;
  }
  else if ( ulGamma < 0x640 )
  {
    v3 = (const BYTE *)&unk_1C0314130;
    v4 = (const BYTE *)&unk_1C0314030;
  }
  else if ( ulGamma < 0x6A4 )
  {
    v3 = (const BYTE *)&unk_1C0314330;
    v4 = (const BYTE *)&unk_1C0314230;
  }
  else if ( ulGamma < 0x708 )
  {
    v3 = (const BYTE *)&unk_1C0314530;
    v4 = (const BYTE *)&unk_1C0314430;
  }
  else if ( ulGamma < 0x76C )
  {
    v3 = (const BYTE *)&unk_1C0314730;
    v4 = (const BYTE *)&unk_1C0314630;
  }
  else if ( ulGamma < 0x7D0 )
  {
    v3 = (const BYTE *)&unk_1C0314930;
    v4 = (const BYTE *)&unk_1C0314830;
  }
  else if ( ulGamma < 0x834 )
  {
    v3 = (const BYTE *)&unk_1C0314B30;
    v4 = (const BYTE *)&unk_1C0314A30;
  }
  else if ( ulGamma < 0x898 )
  {
    v3 = (const BYTE *)&unk_1C0314D30;
    v4 = (const BYTE *)&unk_1C0314C30;
  }
  else
  {
    v3 = (const BYTE *)&unk_1C0314F30;
    v4 = (const BYTE *)&unk_1C0314E30;
  }
  *pGammaTable = v4;
  *pInverseGammaTable = v3;
}
