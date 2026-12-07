/*
 * XREFs of ??A?$CSimpleStringT@G$0A@@ATL@@QEBAGH@Z
 * Callers:
 *     ?Initialize@CAppAudioSessionId@@QEAAJPEBG@Z
 *     ?UnescapeIdentifierString@CAudioIdentifier@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 */

__int64 __fastcall ATL::CSimpleStringT<unsigned short,0>::operator[](__int64 *a1, int a2)
{
  __int64 v2; // rcx

  if ( a2 < 0 || (v2 = *a1, a2 > *(_DWORD *)(v2 - 16)) )
  {
    ATL::AtlThrowImpl(-2147024809);
  }
  return *(unsigned __int16 *)(v2 + 2LL * a2);
}
