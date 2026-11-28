/*
 * XREFs of ZippCdeReadEbh @ 0x180309CF0
 * Callers:
 *     ZippCdeFindZip64Ebh @ 0x180309898 (ZippCdeFindZip64Ebh.c)
 *     ZippCdeReadZip64Eb @ 0x180309F2C (ZippCdeReadZip64Eb.c)
 * Callees:
 *     LogErrorFxn @ 0x1803071C0 (LogErrorFxn.c)
 */

__int64 __fastcall ZippCdeReadEbh(__int64 a1, unsigned __int16 a2, unsigned __int16 a3, _WORD *a4)
{
  unsigned int v4; // r10d
  __int64 v5; // r11
  int v6; // edx

  v4 = 0;
  v5 = a1;
  if ( !a1 || !a2 || !a4 )
  {
    v6 = -2147024809;
    goto LABEL_9;
  }
  a1 = 65526LL;
  if ( (unsigned __int16)(a2 - 4) > 0xFFF6u || (a1 = (unsigned int)a2 - 4, a3 > (int)a1) )
  {
    v6 = -2147483637;
LABEL_9:
    LogErrorFxn(a1, v6);
    return v4;
  }
  *a4 = *(_WORD *)(a3 + v5);
  a4[1] = *(_WORD *)(a3 + v5 + 2);
  return v4;
}
