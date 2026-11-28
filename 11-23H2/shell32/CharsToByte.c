/*
 * XREFs of CharsToByte @ 0x18010B6B0
 * Callers:
 *     ?TextToBlob2@@YAJPEBGIPEAUtagBLOB@@@Z @ 0x18029D050 (-TextToBlob2@@YAJPEBGIPEAUtagBLOB@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CharsToByte(__int16 a1, __int16 a2)
{
  char v2; // r8
  char v3; // al

  v2 = a1;
  if ( (unsigned __int16)(a1 - 48) > 9u )
    v2 = a1 - 55;
  if ( (unsigned __int16)(a2 - 48) > 9u )
    v3 = (a2 - 7) & 0xF;
  else
    v3 = a2 - 48;
  return (16 * v2) | v3;
}
