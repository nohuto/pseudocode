/*
 * XREFs of ImageList_Create
 * Callers:
 *     CreateBitmapFromIcon
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_xfg_dispatch_icall_nop
 */

HIMAGELIST __stdcall ImageList_Create(int cx, int cy, UINT flags, int cInitial, int cGrow)
{
  HIMAGELIST result; // rax

  result = (HIMAGELIST)qword_180549DC0;
  if ( qword_180549DC0 == -1 )
  {
    GetProcFromComCtl32(&qword_180549DC0, "ImageList_Create");
    result = (HIMAGELIST)qword_180549DC0;
  }
  if ( result )
  {
    return (HIMAGELIST)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))result)(
                         (unsigned int)cx,
                         (unsigned int)cy,
                         33LL);
  }
  return result;
}
