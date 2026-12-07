/*
 * XREFs of ImageList_Destroy
 * Callers:
 *     CreateBitmapFromIcon
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_xfg_dispatch_icall_nop
 */

BOOL __stdcall ImageList_Destroy(HIMAGELIST himl)
{
  __int64 (__fastcall *v1)(HIMAGELIST); // rax

  v1 = (__int64 (__fastcall *)(HIMAGELIST))qword_180549DB8;
  if ( qword_180549DB8 == -1 )
  {
    GetProcFromComCtl32(&qword_180549DB8, "ImageList_Destroy");
    v1 = (__int64 (__fastcall *)(HIMAGELIST))qword_180549DB8;
  }
  if ( v1 )
  {
    LODWORD(v1) = v1(himl);
  }
  return (int)v1;
}
