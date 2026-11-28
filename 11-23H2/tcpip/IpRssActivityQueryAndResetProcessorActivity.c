/*
 * XREFs of IpRssActivityQueryAndResetProcessorActivity @ 0x1C0191660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IpRssActivityQueryAndResetProcessorActivity(unsigned int a1, char *a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v4; // r11
  char *v5; // rcx
  __int64 v6; // r10
  __int64 result; // rax

  v4 = 128LL;
  v5 = (char *)IpRssActivityBlocks + 1088 * a1;
  v6 = v5 - a2;
  do
  {
    *(_QWORD *)a2 += *(_QWORD *)&a2[v6 + 24];
    *(_QWORD *)&a2[v6 + 24] = 0LL;
    a2 += 8;
    --v4;
  }
  while ( v4 );
  *a3 += *((_QWORD *)v5 + 1);
  result = *((_QWORD *)v5 + 2);
  *((_QWORD *)v5 + 1) = 0LL;
  *a4 += result;
  *((_QWORD *)v5 + 2) = 0LL;
  return result;
}
