/*
 * XREFs of ?DT_GetExtentMinusPrefixes@@YAHPEAUHDC__@@PEBGHIHPEAUDRAWTEXTDATA@@H@Z
 * Callers:
 *     ?DT_DrawStr@@YAHPEAUHDC__@@HHPEBGHHIPEAUDRAWTEXTDATA@@H@Z
 *     ?NeedsEndEllipsis@@YAHPEAUHDC__@@PEBGPEAHPEAUDRAWTEXTDATA@@I3H@Z
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     CALL_LPK
 *     GetPrefixCount
 *     GreGetTextExtentW
 *     W32GetThreadWin32Thread
 *     xxxClientGetTextExtentPointW
 *     xxxClientLpkDrawTextEx
 */

__int64 __fastcall DT_GetExtentMinusPrefixes(
        Gre::Base *a1,
        __int16 *SourceString,
        unsigned int a3,
        int a4,
        int a5,
        struct DRAWTEXTDATA *a6,
        int a7)
{
  struct tagTHREADINFO *v11; // rbp
  __int64 v12; // r8
  struct tagSIZE v14[2]; // [rsp+50h] [rbp-18h] BYREF

  v14[0] = 0LL;
  W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  v11 = PtiCurrentShared();
  GetPrefixCount(SourceString, a3, 0LL, 0);
  if ( *((_DWORD *)a6 + 15) && (unsigned int)CALL_LPK((__int64)v11) )
  {
    return xxxClientLpkDrawTextEx(a1, 0, 0, (const WCHAR *)SourceString, a3, 0, a4, v12, 1, a7);
  }
  if ( (unsigned int)CALL_LPK((__int64)v11) )
  {
    xxxClientGetTextExtentPointW(a1, (PCWSTR)SourceString, a3, v14);
  }
  else
  {
    GreGetTextExtentW((__int64)a1, (unsigned __int16 *)SourceString, a3, v14);
  }
  return (unsigned int)v14[0].cx;
}
