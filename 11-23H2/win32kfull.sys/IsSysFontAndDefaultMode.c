/*
 * XREFs of IsSysFontAndDefaultMode
 * Callers:
 *     ?DT_InitDrawTextInfo@@YAHPEAUHDC__@@PEAUtagRECT@@IPEAUDRAWTEXTDATA@@PEAUtagDRAWTEXTPARAMS@@@Z
 * Callees:
 *     GetDPIServerInfo
 *     GreGetHFONT
 *     GreGetMapMode
 */

__int64 __fastcall IsSysFontAndDefaultMode(__int64 a1)
{
  __int64 v2; // rbx
  int MapMode; // eax
  unsigned int v4; // ecx

  v2 = *(_QWORD *)(GetDPIServerInfo() + 24);
  if ( GreGetHFONT(a1) != v2 )
  {
    return 0;
  }
  MapMode = GreGetMapMode(a1);
  v4 = 1;
  if ( MapMode != 1 )
  {
    return 0;
  }
  return v4;
}
