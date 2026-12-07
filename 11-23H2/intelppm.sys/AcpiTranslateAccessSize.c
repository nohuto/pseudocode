/*
 * XREFs of AcpiTranslateAccessSize
 * Callers:
 *     AcpiEval_CPC
 *     AcpiEval_CST
 *     AcpiEval_PCT_PTC
 *     AcpiParseLpiObject
 *     DecodeAcpiIdleState
 * Callees:
 *     <none>
 */

void __fastcall AcpiTranslateAccessSize(_BYTE *a1)
{
  unsigned __int8 v2; // r9
  _BYTE *v3; // rax
  char v4; // dl
  char v5; // r10
  unsigned int v6; // ecx
  unsigned __int8 v7; // cl
  unsigned __int8 v8; // dl

  if ( *a1 != 10 )
  {
    v2 = a1[3];
    v3 = &unk_1C00118E9;
    v4 = a1[1];
    v5 = a1[2];
    v6 = 1;
    while ( v2 != *v3 )
    {
      ++v6;
      ++v3;
      if ( v6 >= 5 )
      {
        v7 = 0;
        if ( v2 <= 4u )
        {
          v7 = v2;
        }
        if ( !v7 )
        {
          v8 = v5 + v4;
          if ( v8 > 8u )
          {
            if ( v8 > 0x10u )
            {
              v7 = (v8 > 0x20u) + 3;
            }
            else
            {
              v7 = 2;
            }
          }
          else
          {
            v7 = 1;
          }
        }
        a1[3] = *((_BYTE *)&AcpiGenericAccessSizeTranslation + v7);
        return;
      }
    }
  }
}
