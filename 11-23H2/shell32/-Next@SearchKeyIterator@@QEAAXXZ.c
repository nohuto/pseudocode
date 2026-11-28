/*
 * XREFs of ?Next@SearchKeyIterator@@QEAAXXZ @ 0x180638A74
 * Callers:
 *     ?IsCompletedWithEditDistance@CSearchHistoryString@@QEBA_NPEBGAEBV1@PEAH@Z @ 0x180638918 (-IsCompletedWithEditDistance@CSearchHistoryString@@QEBA_NPEBGAEBV1@PEAH@Z.c)
 *     ?MeasureEditDistanceHelper@@YAHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z @ 0x1806958A0 (-MeasureEditDistanceHelper@@YAHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SearchKeyIterator::Next(SearchKeyIterator *this)
{
  __int64 v1; // r8
  char v2; // r8
  int v3; // eax

  v1 = (unsigned int)(*((_DWORD *)this + 1) + *(_DWORD *)this);
  *(_DWORD *)this = v1;
  if ( (unsigned int)v1 < *((_DWORD *)this + 4) )
  {
    v2 = *(_BYTE *)(v1 + *((_QWORD *)this + 1));
    v3 = 0;
    if ( v2 )
    {
      if ( (unsigned __int8)(v2 + 87) <= 6u
        || (v3 = 2, (*((_BYTE *)this + 20) & 2) != 0) && (unsigned __int8)(v2 + 64) <= 0x2Fu
        || (*((_BYTE *)this + 20) & 4) != 0 )
      {
        v3 = 3;
      }
    }
    *((_DWORD *)this + 1) = v3;
  }
}
