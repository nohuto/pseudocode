/*
 * XREFs of ?CitpInitialize@@YAJPEBG@Z
 * Callers:
 *     CitProcessCallout
 * Callees:
 *     ?CitpParametersCompute@@YAXPEAU_CIT_PARAMETERS@@@Z
 *     ?CitpParametersLoad@@YAXPEAU_CIT_PARAMETERS@@PEBG@Z
 *     ?CitpStart@@YAJXZ
 */

__int64 __fastcall CitpInitialize(const unsigned __int16 *a1)
{
  PCWSTR v1; // r10
  __int64 v2; // rcx
  __int64 result; // rax

  *(_QWORD *)&qword_1C028BD14 = 1000LL;
  dword_1C028BD1C = 0;
  xmmword_1C028BD04 = 64;
  *(&xmmword_1C028BD04 + 1) = 60000;
  *(&xmmword_1C028BD04 + 3) = 60000;
  *(&xmmword_1C028BD04 + 2) = 1;
  CitpParametersCompute((struct _CIT_PARAMETERS *)&xmmword_1C028BD04);
  *(_OWORD *)&xmmword_1C028BD20 = 0LL;
  xmmword_1C028BD40 = 0LL;
  xmmword_1C028BD30 = 0LL;
  *(_QWORD *)&xmmword_1C028BD40 = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                                 * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
  LOBYTE(g_CompatImpact) = 1;
  *((_DWORD *)&xmmword_1C028BD20 + 2) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  CitpParametersLoad((struct _CIT_PARAMETERS *)&xmmword_1C028BD04, v1);
  if ( !*((_BYTE *)&qword_1C028BD14 + 4) )
  {
    return 0LL;
  }
  result = CitpStart(v2);
  if ( (int)result >= 0 )
  {
    return 0LL;
  }
  return result;
}
