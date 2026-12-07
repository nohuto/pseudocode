/*
 * XREFs of ImageList_ReplaceIcon
 * Callers:
 *     CreateBitmapFromIcon
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_xfg_dispatch_icall_nop
 */

int __stdcall ImageList_ReplaceIcon(HIMAGELIST himl, int i, HICON hicon)
{
  __int64 (__fastcall *v3)(HIMAGELIST, __int64, HICON); // rax

  v3 = (__int64 (__fastcall *)(HIMAGELIST, __int64, HICON))qword_180549DB0;
  if ( qword_180549DB0 == -1 )
  {
    GetProcFromComCtl32(&qword_180549DB0, "ImageList_ReplaceIcon");
    v3 = (__int64 (__fastcall *)(HIMAGELIST, __int64, HICON))qword_180549DB0;
  }
  if ( v3 )
  {
    return v3(himl, 0xFFFFFFFFLL, hicon);
  }
  else
  {
    return -1;
  }
}
