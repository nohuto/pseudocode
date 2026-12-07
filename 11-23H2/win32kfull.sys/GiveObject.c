/*
 * XREFs of ?GiveObject@@YAHIPEAXK@Z
 * Callers:
 *     ?AddPublicObject@@YAHIPEAXK@Z
 *     ?RemovePublicObject@@YAHIPEAX@Z
 *     ?xxxAdviseData@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxCopyAckIn@@YAKPEAKPEA_JPEAUtagDDECONV@@PEAPEAUtagINTDDEINFO@@@Z
 *     ?xxxPoke@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxRequestAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall GiveObject(int a1, __int64 a2, unsigned int a3)
{
  int v3; // ecx
  int v4; // ecx

  v3 = a1 - 2;
  if ( !v3 )
  {
LABEL_6:
    GreSetBitmapOwner(a2, a3);
    return 1LL;
  }
  v4 = v3 - 7;
  if ( v4 )
  {
    if ( v4 != 121 )
    {
      return 0LL;
    }
    goto LABEL_6;
  }
  GreSetPaletteOwner(a2, a3);
  return 1LL;
}
