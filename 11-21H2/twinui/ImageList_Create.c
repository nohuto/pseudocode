/*
 * XREFs of ImageList_Create @ 0x18011D308
 * Callers:
 *     CreateBitmapFromIcon @ 0x1800EFD9C (CreateBitmapFromIcon.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     _GetProcFromComCtl32 @ 0x18011D530 (_GetProcFromComCtl32.c)
 */

HIMAGELIST __stdcall ImageList_Create(int cx, int cy, UINT flags, int cInitial, int cGrow)
{
  HIMAGELIST result; // rax

  result = (HIMAGELIST)qword_18054EE40;
  if ( qword_18054EE40 == -1 )
  {
    GetProcFromComCtl32(&qword_18054EE40, "ImageList_Create");
    result = (HIMAGELIST)qword_18054EE40;
  }
  if ( result )
    return (HIMAGELIST)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))result)(
                         (unsigned int)cx,
                         (unsigned int)cy,
                         33LL);
  return result;
}
