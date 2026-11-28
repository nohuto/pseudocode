/*
 * XREFs of IPSecArbitrateBestMatch @ 0x1C0266210
 * Callers:
 *     IPSecSALarvalLookupComparisonCallbackV4 @ 0x1C026F668 (IPSecSALarvalLookupComparisonCallbackV4.c)
 *     IPSecSATrafficLookupComparisonCallbackV4 @ 0x1C026F738 (IPSecSATrafficLookupComparisonCallbackV4.c)
 *     IPSecSALarvalLookupComparisonCallbackV6 @ 0x1C026FA64 (IPSecSALarvalLookupComparisonCallbackV6.c)
 *     IPSecSATrafficLookupComparisonCallbackV6 @ 0x1C026FB6C (IPSecSATrafficLookupComparisonCallbackV6.c)
 * Callees:
 *     IPSecGetSAFromTrafficHashEntry @ 0x1C025642C (IPSecGetSAFromTrafficHashEntry.c)
 *     IPSecScoreMatch @ 0x1C0266F98 (IPSecScoreMatch.c)
 */

__int64 __fastcall IPSecArbitrateBestMatch(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        __int64 *a5,
        unsigned int *a6)
{
  int v7; // r15d
  __int64 v11; // rdi
  __int64 SAFromTrafficHashEntry; // rbx
  unsigned int v13; // eax
  int v14; // ecx
  unsigned int v15; // edx
  __int64 result; // rax

  v7 = *(_DWORD *)(a1 + 188);
  v11 = *a5;
  if ( (v7 & 0x10) != 0 )
    SAFromTrafficHashEntry = (v11 - 64) & -(__int64)(v11 != 0);
  else
    SAFromTrafficHashEntry = IPSecGetSAFromTrafficHashEntry(a1, *a5);
  v13 = IPSecScoreMatch(a1, a2, SAFromTrafficHashEntry);
  v14 = 0;
  v15 = v13;
  if ( !v11 )
  {
LABEL_11:
    *a5 = a3;
    *a6 = v13;
    goto LABEL_12;
  }
  if ( (v7 & 8) == 0 || !SAFromTrafficHashEntry )
  {
    if ( v13 <= *a6 )
      goto LABEL_12;
    goto LABEL_11;
  }
  if ( v13 >= *a6 && *(_QWORD *)(a2 + 944) > *(_QWORD *)(SAFromTrafficHashEntry + 944) )
  {
    *a5 = a3;
    *a6 = v13;
  }
LABEL_12:
  result = *(unsigned int *)(a1 + 188);
  if ( (result & 8) == 0 )
    LOBYTE(v14) = v15 == 5;
  *a4 = v14;
  return result;
}
