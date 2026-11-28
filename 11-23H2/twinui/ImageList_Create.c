/*
 * XREFs of ImageList_Create @ 0x1800FF8F4
 * Callers:
 *     CreateBitmapFromIcon @ 0x18011A766 (CreateBitmapFromIcon.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     _GetProcFromComCtl32 @ 0x18014ACE0 (_GetProcFromComCtl32.c)
 */

HIMAGELIST __stdcall ImageList_Create(int cx, int cy, UINT flags, int cInitial, int cGrow)
{
  HIMAGELIST result; // rax

  result = (HIMAGELIST)qword_180549DC0;
  if ( qword_180549DC0 == -1 )
  {
    GetProcFromComCtl32(&qword_180549DC0, "ImageList_Create", flags, cInitial);
    result = (HIMAGELIST)qword_180549DC0;
  }
  if ( result )
    return (HIMAGELIST)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))result)(
                         (unsigned int)cx,
                         (unsigned int)cy,
                         33LL);
  return result;
}
