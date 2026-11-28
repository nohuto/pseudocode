/*
 * XREFs of ImageList_Create @ 0x1800FFF74
 * Callers:
 *     CreateBitmapFromIcon @ 0x18011ADE6 (CreateBitmapFromIcon.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     _GetProcFromComCtl32 @ 0x18014B230 (_GetProcFromComCtl32.c)
 */

HIMAGELIST __stdcall ImageList_Create(int cx, int cy, UINT flags, int cInitial, int cGrow)
{
  HIMAGELIST result; // rax

  result = (HIMAGELIST)qword_18054ADD0;
  if ( qword_18054ADD0 == -1 )
  {
    GetProcFromComCtl32(&qword_18054ADD0, "ImageList_Create", flags, cInitial);
    result = (HIMAGELIST)qword_18054ADD0;
  }
  if ( result )
    return (HIMAGELIST)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))result)(
                         (unsigned int)cx,
                         (unsigned int)cy,
                         33LL);
  return result;
}
