/*
 * XREFs of SpiMax311SetBaud
 * Callers:
 *     SpiMax311InitializePort
 * Callees:
 *     SpiSend16
 */

char __fastcall SpiMax311SetBaud(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned __int16 v5; // ax
  char result; // al

  if ( a1 && *(_QWORD *)a1 )
  {
    if ( a2 > 0x3840 )
    {
      switch ( a2 )
      {
        case 0x4B00u:
          v5 = -16374;
          goto LABEL_35;
        case 0x7080u:
          v5 = -16381;
          goto LABEL_35;
        case 0x9600u:
          v5 = -16375;
          goto LABEL_35;
        case 0xE100u:
          v5 = -16382;
          goto LABEL_35;
        case 0x12C00u:
          v5 = -16376;
          goto LABEL_35;
        case 0x38400u:
          v5 = -16384;
          goto LABEL_35;
      }
    }
    else
    {
      switch ( a2 )
      {
        case 0x3840u:
          v5 = -16380;
          goto LABEL_35;
        case 0x258u:
          v5 = -16369;
          goto LABEL_35;
        case 0x4B0u:
          v5 = -16370;
          goto LABEL_35;
        case 0x708u:
          v5 = -16377;
          goto LABEL_35;
        case 0x960u:
          v5 = -16371;
          goto LABEL_35;
        case 0xE10u:
          v5 = -16378;
          goto LABEL_35;
        case 0x12C0u:
          v5 = -16372;
          goto LABEL_35;
        case 0x1C20u:
          v5 = -16379;
          goto LABEL_35;
        case 0x2580u:
          v5 = -16373;
LABEL_35:
          SpiSend16((__int64 *)a1, v5, a3);
          result = 1;
          *(_DWORD *)(a1 + 8) = a2;
          return result;
      }
    }
    v5 = -16383;
    goto LABEL_35;
  }
  return 0;
}
