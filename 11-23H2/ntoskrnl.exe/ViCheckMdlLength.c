/*
 * XREFs of ViCheckMdlLength
 * Callers:
 *     VfBuildScatterGatherList
 *     VfBuildScatterGatherListEx
 *     VfGetScatterGatherList
 *     VfGetScatterGatherListEx
 *     VfMapTransfer
 *     VfMapTransferEx
 * Callees:
 *     <none>
 */

__int64 __fastcall ViCheckMdlLength(PMDL a1, unsigned __int64 a2, unsigned int a3)
{
  unsigned __int64 ByteCount; // rax
  ULONG v5; // eax
  unsigned int v6; // eax

  if ( !a3 )
  {
    return 0LL;
  }
  while ( a1 )
  {
    ByteCount = a1->ByteCount;
    if ( a2 <= ByteCount )
    {
      do
      {
        if ( !a3 )
        {
          break;
        }
        v5 = a1->ByteCount;
        a1 = a1->Next;
        v6 = v5 - a2;
        if ( v6 >= a3 )
        {
          v6 = a3;
        }
        LODWORD(a2) = 0;
        a3 -= v6;
      }
      while ( a1 );
      return a3;
    }
    a1 = a1->Next;
    a2 -= ByteCount;
  }
  return a3;
}
