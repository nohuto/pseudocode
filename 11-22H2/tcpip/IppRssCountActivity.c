/*
 * XREFs of IppRssCountActivity @ 0x1C00DFCC4
 * Callers:
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C00E06A6 (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppRssCountActivity(char a1, int a2, unsigned int a3)
{
  __int64 result; // rax
  char *v4; // r8

  result = a3;
  v4 = (char *)IpRssActivityBlocks + 1088 * a3;
  if ( a2 == *(_DWORD *)v4 )
  {
    ++*((_QWORD *)v4 + 1);
    result = a1 & 0x7F;
    ++*(_QWORD *)&v4[8 * result + 24];
  }
  else
  {
    ++*((_QWORD *)v4 + 2);
  }
  return result;
}
