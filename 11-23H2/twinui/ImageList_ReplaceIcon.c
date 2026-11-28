/*
 * XREFs of ImageList_ReplaceIcon @ 0x18014AB84
 * Callers:
 *     CreateBitmapFromIcon @ 0x18011A766 (CreateBitmapFromIcon.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     _GetProcFromComCtl32 @ 0x18014ACE0 (_GetProcFromComCtl32.c)
 */

int __stdcall ImageList_ReplaceIcon(HIMAGELIST himl, int i, HICON hicon)
{
  __int64 (__fastcall *v3)(HIMAGELIST, __int64, HICON); // rax

  v3 = (__int64 (__fastcall *)(HIMAGELIST, __int64, HICON))qword_180549DB0;
  if ( qword_180549DB0 == -1 )
  {
    GetProcFromComCtl32(&qword_180549DB0, "ImageList_ReplaceIcon", hicon);
    v3 = (__int64 (__fastcall *)(HIMAGELIST, __int64, HICON))qword_180549DB0;
  }
  if ( v3 )
    return v3(himl, 0xFFFFFFFFLL, hicon);
  else
    return -1;
}
