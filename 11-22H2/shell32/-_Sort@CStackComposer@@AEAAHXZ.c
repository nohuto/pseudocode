/*
 * XREFs of ?_Sort@CStackComposer@@AEAAHXZ @ 0x180640618
 * Callers:
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x18063F9D0 (-GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?GetSortedItemBitmap@CStackComposer@@UEAAJKPEAPEAUHBITMAP__@@@Z @ 0x18063FD80 (-GetSortedItemBitmap@CStackComposer@@UEAAJKPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     qsort @ 0x1800F026C (qsort.c)
 */

__int64 __fastcall CStackComposer::_Sort(CStackComposer *this)
{
  int v1; // ebx
  _QWORD *v2; // rax
  __int64 i; // rdx

  v1 = 2;
  v2 = (_QWORD *)((char *)this + 56);
  for ( i = 2LL; i >= 0; --i )
  {
    if ( *v2 )
      break;
    --v1;
    v2 -= 3;
  }
  if ( !*((_DWORD *)this + 27) && v1 >= 0 )
  {
    qsort((char *)this + 8, v1 + 1, 0x18uLL, s_CompareBitmapData);
    *((_DWORD *)this + 27) = 1;
  }
  return (unsigned int)v1;
}
