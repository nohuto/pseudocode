/*
 * XREFs of ?UnescapeIdentifierString@CAudioIdentifier@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 * Callers:
 *     ?Initialize@CAppAudioSessionId@@QEAAJPEBG@Z
 *     ?Initialize@CAudioSessionInstanceId@@QEAAJPEBG0@Z
 *     ?Initialize@CAudioSessionInstanceId@@QEAAJPEBG@Z
 *     ?ParseStreamSwitchId@CAudioSession@@SAJPEBG0AEAVCAudioSessionInstanceId@@PEAK2PEA_N@Z
 * Callees:
 *     ??A?$CSimpleStringT@G$0A@@ATL@@QEBAGH@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?Delete@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAHHH@Z
 *     ?GetBuffer@?$CSimpleStringT@G$0A@@ATL@@QEAAPEAGXZ
 *     ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 */

char *__fastcall CAudioIdentifier::UnescapeIdentifierString(const void **a1)
{
  char *result; // rax
  int v2; // ebx
  int v4; // esi
  __int64 v5; // rbp
  int v6; // r14d

  result = (char *)*a1;
  v2 = 0;
  v4 = *((_DWORD *)*a1 - 4);
  if ( v4 > 0 )
  {
    v5 = 0LL;
    do
    {
      if ( v2 < 0 || (result = (char *)*a1, v2 > *((_DWORD *)*a1 - 4)) )
      {
LABEL_14:
        ATL::AtlThrowImpl(-2147024809);
      }
      if ( *(_WORD *)&result[v5] == 37 )
      {
        if ( (unsigned __int16)ATL::CSimpleStringT<unsigned short,0>::operator[]((__int64 *)a1, v2 + 1) == 37 )
        {
          result = (char *)ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Delete(
                             a1,
                             v2);
LABEL_12:
          --v4;
          goto LABEL_6;
        }
        result = (char *)ATL::CSimpleStringT<unsigned short,0>::operator[]((__int64 *)a1, v2 + 1);
        if ( (_WORD)result == 98 )
        {
          ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Delete(
            a1,
            v2);
          v6 = *((_DWORD *)*a1 - 4);
          if ( v2 >= v6 )
          {
            goto LABEL_14;
          }
          *(_WORD *)((char *)ATL::CSimpleStringT<unsigned short,0>::GetBuffer(a1) + v5) = 124;
          result = (char *)ATL::CSimpleStringT<unsigned short,0>::SetLength((__int64 *)a1, v6);
          goto LABEL_12;
        }
      }
LABEL_6:
      ++v2;
      v5 += 2LL;
    }
    while ( v2 < v4 );
  }
  return result;
}
