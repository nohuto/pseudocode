/*
 * XREFs of ImageList_Destroy @ 0x18014AB28
 * Callers:
 *     CreateBitmapFromIcon @ 0x18011A766 (CreateBitmapFromIcon.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18014ACE0 (_GetProcFromComCtl32.c)
 */

BOOL __stdcall ImageList_Destroy(HIMAGELIST himl)
{
  __int64 v1; // r8
  __int64 (__fastcall *v2)(HIMAGELIST); // rax

  v2 = (__int64 (__fastcall *)(HIMAGELIST))qword_180549DB8;
  if ( qword_180549DB8 == -1 )
  {
    GetProcFromComCtl32(&qword_180549DB8, "ImageList_Destroy", v1);
    v2 = (__int64 (__fastcall *)(HIMAGELIST))qword_180549DB8;
  }
  if ( v2 )
    LODWORD(v2) = v2(himl);
  return (int)v2;
}
