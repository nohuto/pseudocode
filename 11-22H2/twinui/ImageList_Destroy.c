/*
 * XREFs of ImageList_Destroy @ 0x18014B078
 * Callers:
 *     CreateBitmapFromIcon @ 0x18011ADE6 (CreateBitmapFromIcon.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18014B230 (_GetProcFromComCtl32.c)
 */

BOOL __stdcall ImageList_Destroy(HIMAGELIST himl)
{
  __int64 v1; // r8
  __int64 (__fastcall *v2)(HIMAGELIST); // rax

  v2 = (__int64 (__fastcall *)(HIMAGELIST))qword_18054ADC8;
  if ( qword_18054ADC8 == -1 )
  {
    GetProcFromComCtl32(&qword_18054ADC8, "ImageList_Destroy", v1);
    v2 = (__int64 (__fastcall *)(HIMAGELIST))qword_18054ADC8;
  }
  if ( v2 )
    LODWORD(v2) = v2(himl);
  return (int)v2;
}
