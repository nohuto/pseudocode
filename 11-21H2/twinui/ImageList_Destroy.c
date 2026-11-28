/*
 * XREFs of ImageList_Destroy @ 0x18011D378
 * Callers:
 *     CreateBitmapFromIcon @ 0x1800EFD9C (CreateBitmapFromIcon.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18011D530 (_GetProcFromComCtl32.c)
 */

BOOL __stdcall ImageList_Destroy(HIMAGELIST himl)
{
  __int64 (__fastcall *v1)(HIMAGELIST); // rax

  v1 = (__int64 (__fastcall *)(HIMAGELIST))qword_18054EE38;
  if ( qword_18054EE38 == -1 )
  {
    GetProcFromComCtl32(&qword_18054EE38, "ImageList_Destroy");
    v1 = (__int64 (__fastcall *)(HIMAGELIST))qword_18054EE38;
  }
  if ( v1 )
    LODWORD(v1) = v1(himl);
  return (int)v1;
}
