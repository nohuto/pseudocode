/*
 * XREFs of IPSecIsValidOffloadStateChange @ 0x1C026D758
 * Callers:
 *     IPSecConfirmAndSetOffloadState @ 0x1C026D124 (IPSecConfirmAndSetOffloadState.c)
 *     IPSecDeleteSaOffload @ 0x1C026D2C4 (IPSecDeleteSaOffload.c)
 *     IPSecPlumbSa @ 0x1C026DA30 (IPSecPlumbSa.c)
 * Callees:
 *     <none>
 */

char __fastcall IPSecIsValidOffloadStateChange(unsigned int a1, int a2)
{
  int v2; // edx
  int v3; // edx
  int v4; // edx

  if ( a2 )
  {
    v2 = a2 - 1;
    if ( v2 )
    {
      v3 = v2 - 1;
      if ( v3 )
      {
        v4 = v3 - 1;
        if ( v4 )
          return v4 == 1 && a1 <= 2;
        return (a1 & 0xFFFFFFFD) == 0;
      }
      else
      {
        return a1 == 1;
      }
    }
    else
    {
      if ( !a1 )
        return 1;
      return a1 == 3;
    }
  }
  if ( a1 - 2 <= 2 )
    return 1;
  return a1 == 1;
}
